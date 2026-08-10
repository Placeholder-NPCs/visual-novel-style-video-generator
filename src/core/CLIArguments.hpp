#pragma once

#include <iostream>
#include <optional>
#include <string>
#include <unordered_map>
#include <vector>

namespace VisualNovelGenerator {

class CLIArguments {
public:
  CLIArguments(int argc, char *argv[]) { Parse(argc, argv); }

  [[nodiscard]] const bool &isHelpRequested() const {
    return this->helpRequested;
  }

  [[nodiscard]] const bool &isVerbose() const { return this->verbose; }

  [[nodiscard]] const std::string &getOutputFile() const {
    return this->outputFile;
  }

  void printHelp(const char *programName) const {
    std::cout << "Usage: " << programName << " [options]\n\n"
              << "Options:" << std::endl
              << "  -o, --output <path>      Path for the exported MP4 video "
                 "(default: output.mp4)"
              << std::endl
              << "  -v, --verbose            Enable detailed logging output"
              << std::endl
              << "  --help                   Display this help message"
              << std::endl;
  }

private:
  bool helpRequested = false;
  bool verbose = false;
  std::string outputFile = "output.mp4";

  void Parse(int argc, char *argv[]) {
    std::vector<std::string> args(argv + 1, argv + argc);

    for (size_t i = 0; i < args.size(); ++i) {
      const std::string &arg = args[i];

      if (arg == "--help") {
        this->helpRequested = true;
        return;
      }

      if (arg == "-o" || arg == "--ouput") {
        this->verbose = true;
        continue;
      }

      if ((arg == "-o" || arg == "--ouput") && i + 1 < args.size()) {
        this->outputFile = args[++i];
        continue;
      }
    }
  }
};

} // namespace VisualNovelGenerator