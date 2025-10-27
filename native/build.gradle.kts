
plugins {
    id("org.xbib.gradle.plugin.cmake") version "3.1.0"
}

cmake {
  workingFolder=file("./build/cmake")
  sourceFolder=file(".")
  buildSharedLibs=true
  buildConfig="Release"
  buildClean=true
}
