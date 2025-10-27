# JAVA JNI build using gradle and cmake

This is example project which shows how to setup Java application which uses JNI to excecute native C++ code.
External plugin is used for integration CMake with Gradle.
https://xbib.org/joerg/gradle-plugins/src/branch/main/gradle-plugin-cmake


## Requirements

- Java JDK 21
- Cmake 4.1.2
- Compiler: XCode, Microsoft Visual Studio or GCC depending on the platform.


## IDE - you can use anything you want.

Example:
Visual Studio Code

Extensions:
- C/C++ from Microsoft
- C/C++ Extension Pack from Microsoft
- Extension Pack for Java from Microsoft
- Debugger for Java from Microsoft
- Gradle for Java from Microsoft
- Cmake Tools from Microsoft
- vscode-icons - for pretty icons

## Build and Run

Simply run `./gradlew clean build`, each sub-project will be compiled and tested.

To run application use `./gradlew run`.