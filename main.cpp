#include "llama.h"
#include <iostream>
#include <string>
#include <vector>

int main() {
  // Initialize llama.cpp
  llama_backend_init();

  std::cout << "llama.cpp integration successful!" << std::endl;
  std::cout << "Build info: " << llama_print_system_info() << std::endl;

  // Example: Get model default parameters
  llama_model_params model_params = llama_model_default_params();
  llama_context_params ctx_params = llama_context_default_params();

  std::cout << "Default context size: " << ctx_params.n_ctx << std::endl;
  std::cout << "Default batch size: " << ctx_params.n_batch << std::endl;

  // Clean up
  llama_backend_free();

  return 0;
}