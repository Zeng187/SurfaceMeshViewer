
#pragma once

#include <string>
#include <fstream>
#include <iostream>
#include <nlohmann/json.hpp>

class Config {
public:
    static Config& instance() {
        static Config inst;
        return inst;
    }

    bool load(const std::string& config_file = "cfg.json") {
        std::ifstream f(config_file);
        if (!f.is_open()) {
            std::cerr << "Warning: Could not open config file: " << config_file << std::endl;
            std::cerr << "Using default paths." << std::endl;
            return false;
        }

        try {
            nlohmann::json j = nlohmann::json::parse(f);

            if (j.contains("data_path")) {
                data_path = j["data_path"].get<std::string>();
            }
            if (j.contains("output_path")) {
                output_path = j["output_path"].get<std::string>();
            }
            if (j.contains("tool_path")) {
                tool_path = j["tool_path"].get<std::string>();
            }
            std::cout << "Config loaded successfully:" << std::endl;
            std::cout << "  data_path: " << data_path << std::endl;
            std::cout << "  output_path: " << output_path << std::endl;
            std::cout << "  tool_path: " << tool_path << std::endl;

            return true;
        }
        catch (const std::exception& e) {
            std::cerr << "Error parsing config file: " << e.what() << std::endl;
            return false;
        }
    }

    const std::string& getDataPath() const { return data_path; }
    const std::string& getOutputPath() const { return output_path; }
    const std::string& getToolPath() const { return tool_path; }

    // Helper methods for common subdirectories
    std::string getDataFile(const std::string& filename) const {
        return data_path + "/" + filename;
    }

    std::string getOutputFile(const std::string& filename) const {
        return output_path + "/" + filename;
    }

    std::string getToolFile(const std::string& filename) const {
        return tool_path + "/" + filename;
    }

private:
    Config() = default;
    Config(const Config&) = delete;
    Config& operator=(const Config&) = delete;

    std::string data_path = "./data";
    std::string output_path = "./outputs";
    std::string tool_path = "./tools";
};
