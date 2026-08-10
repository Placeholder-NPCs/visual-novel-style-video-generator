# visual-novel-style-video-generator

C++ Project to generate visual novel style videos for an audio-based podcast.

## 🛠️ Building the Visual Novel Generator

### Prerequisites

Across all platforms, ensure you have the following installed:
* **CMake** (v3.20 or higher)
* **Vulkan SDK** (1.3+)
* **C++20 Capable Compiler**
  * **Windows:** MSVC (Visual Studio 2022 v17.0+)
  * **Linux:** GCC 11+ or Clang 13+
  * **macOS:** Xcode 14+ (Apple Clang) / MoltenVK (included with Vulkan SDK)
* **vcpkg** (Recommended for cross-platform dependency management)

---

### 1. Install Dependencies via `vcpkg`

Set up `vcpkg` if you haven't already:

```bash
git clone [https://github.com/microsoft/vcpkg.git](https://github.com/microsoft/vcpkg.git)
cd vcpkg
./bootstrap-vcpkg.sh # On Windows, run: .\bootstrap-vcpkg.bat
```

Install the required packages (ffmpeg and nlohmann-json):

#### Linux/macOS

```bash
./vcpkg install ffmpeg[x264,mp3lame] nlohmann-json
```

#### Windows (PowerShell / Command Prompt)

```dos
.\vcpkg.exe install ffmpeg[x264,mp3lame]:x64-windows nlohmann-json:x64-windows
```

### 2. Platform-Specific Build Instructions

#### 🐧 Linux (Ubuntu / Fedora / Arch)

Ensure Vulkan driver headers and build tools are installed:

```bash
# Ubuntu / Debian
sudo apt update
sudo apt install build-essential cmake vulkan-tools libvulkan-dev vulkan-validationlayers-dev

# Build the Project
mkdir build && cd build
cmake .. -DCMAKE_TOOLCHAIN_FILE=/path/to/vcpkg/scripts/buildsystems/vcpkg.cmake
make -j$(nproc)

# Run
./VisualNodelGenerator
```

#### 🪟 Windows (Windows 10 & Windows 11)

Using Developer PowerShell for Visual Studio:

```powershell
# Create build directory
mkdir build
cd build

# Generate Visual Studio 2022 solution with vcpkg integration
cmake .. -G "Visual Studio 17 2022" -A x64 `
  -DCMAKE_TOOLCHAIN_FILE="C:/path/to/vcpkg/scripts/buildsystems/vcpkg.cmake"

# Build executable (Release configuration)
cmake --build . --config Release

# Run
.\Release\VisualNodelGenerator.exe
```

Note on Windows Vulkan: Ensure your GPU drivers (NVIDIA, AMD, or Intel) are up-to-date, as they ship with the runtime Vulkan ICD.

#### 🍎 macOS (Apple Silicon & Intel)
Vulkan on macOS is supported through MoltenVK (which translates Vulkan calls to Apple's Metal API).

1. Download and install the Vulkan SDK for macOS from LunarG.
2. Set environment variables (or let the installer add them to ~/.zshrc):
    ```bash
    export VULKAN_SDK=~/VulkanSDK/1.x.x.x/macOS
    export PATH=$VULKAN_SDK/bin:$PATH
    export DYLD_LIBRARY_PATH=$VULKAN_SDK/lib:$DYLD_LIBRARY_PATH
    export VK_ICD_FILENAMES=$VULKAN_SDK/share/vulkan/icd.d/MoltenVK_icd.json
    ```
3. Build with CMake:
    ```bash
    mkdir build && cd build
    cmake .. -DCMAKE_TOOLCHAIN_FILE=/path/to/vcpkg/scripts/buildsystems/vcpkg.cmake
    make -j$(sysctl -n hw.ncpu)

    # Run
    ./VisualNodelGenerator
    ```

### 3. 3. Quick Verification Test
When built successfully, executing ./VisualNodelGenerator output should resemble:

```plain
[INFO] Starting Visual Novel Generator...
Hello World
```