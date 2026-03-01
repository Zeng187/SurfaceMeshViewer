# Framework for surface mesh processing

The program is used to load meshes and render using OpenGL, developed from the surface-mesh-framework form https://github.com/USTC-GCL-F/Surface-Mesh-Framework.

## External Libraries

* [Eigen](http://eigen.tuxfamily.org/)
* [OpenMesh](https://www.openmesh.org/), Recommended version: the latest 11.0
* [Qt](https://www.qt.io/), Recommended version: 5.13.0

## Usage

```
git clone https://github.com/Zeng187/SurfaceMeshViewer.git
cd SurfaceMeshViewer
mkdir build && cd build

cmake .. `
    -DEIGEN_PATH="C:/Libraries/eigen-3.4.0" `
    -DOPENMESH_INCLUDE_PATH="C:/Libraries/OpenMesh-11.0/include" `
    -DOPENMESH_LIB_PATH="C:/Libraries/OpenMesh 11.0/lib" `
    -DCMAKE_PREFIX_PATH="C:\Libraries\Qt\5.15.2\msvc2019_64"

```

Open **SurfaceFramework.sln**, select **SrufaceFramework** as launch project, and run.


## Supported File Formats

.obj .off .ply .stl