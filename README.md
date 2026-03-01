# Framework for surface mesh processing

The program is used to load meshes and render using OpenGL.

## External Libraries

* [Eigen](http://eigen.tuxfamily.org/)
* [OpenMesh](https://www.openmesh.org/), Recommended version: the latest 8.1(at Oct. 2020)
* [Qt](https://www.qt.io/), Recommended version: 5.13.0

## Usage

```
git clone https://github.com/USTC-GCL-F/Surface-Mesh-Framework
cd SurfaceFramework
```

set EIGEN_PATH (e.g. C:\Libraries\eigen-3.4.0)
set OPENMESH_INCLUDE_PATH (e.g. C:\Libraries\OpenMesh 11.0\include)
set OPENMESH_LIB_PATH (e.g. C:\Libraries\OpenMesh 11.0\lib)
set OPENMESH_LIB_PATH (e.g. C:\Libraries\OpenMesh 11.0\lib)
set QT5_DIR (e.g. C:\Libraries\Qt\5.15.2\msvc2019_64\lib\cmake\Qt5)

Edit lines 7-9 of CmakeLists.txt to set the values of **EIGEN_PATH**,**OPENMESH_PATH** and **OPENMESH_LIB_PATH**
```
mkdir build && cd build
cmake -A x64 ..
```

Open **SurfaceFramework.sln**, select **SrufaceFramework** as launch project, and run.


## Supported File Formats

.obj .off .ply .stl