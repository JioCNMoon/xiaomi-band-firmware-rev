// FUN_0c045f10 @ 0xc045f10  (FUN_0c3a2658)

void FUN_0c045f10(int param_1)

{
  func_0x0c04ccfc();
  if (param_1 == 0) {
    while (param_1 = func_0x0c04cc4c(param_1), param_1 != 0) {
      while (*(int *)(param_1 + 0x2fc) != 0) {
        func_0x0c0456c0();
        param_1 = func_0x0c04cc4c(param_1);
        if (param_1 == 0) {
          return;
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x2fc) != 0) {
    func_0x0c0456c0();
  }
  return;
}


