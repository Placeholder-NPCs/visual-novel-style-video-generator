#include "core/CLIArguments.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
  VisualNovelGenerator::CLIArguments cliArgs(argc, argv);

  if (cliArgs.isHelpRequested()) {
    cliArgs.printHelp(argv[0]);
    return 0;
  }

  std::cout << "[INFO] Starting Visual Novel Generator..." << std::endl;
  if (cliArgs.isVerbose()) {
    std::cout << "[INFO] Output Video File:  " << cliArgs.getOutputFile()
              << std::endl;
  }

  std::cout << "Hello, World!" << std::endl;
  return 0;
}