# CommonLibF4OG

An MIT-licensed CommonLibF4 development template for Fallout 4 runtime 1.10.163.

## Requirements

- Visual Studio 2022 with Desktop development with C++
- CMake 3.21 or later
- vcpkg
- F4SE for Fallout 4 1.10.163
- Address Library for F4SE Plugins

Set `VCPKG_INSTALLATION_ROOT` to the vcpkg installation directory, then configure and build with:

```text
cmake --preset vs2022-windows-vcpkg
cmake --build build --config Release
```

`ExampleProject` provides a minimal F4SE plugin with runtime validation and file logging.

CommonLibF4OG is based on the MIT-licensed [CommonLibF4](https://github.com/Ryan-rsm-McKenzie/CommonLibF4) project.
