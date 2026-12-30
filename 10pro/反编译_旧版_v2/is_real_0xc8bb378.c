// is_real @ 0xc8bb378  (FUN_0c3a2658)

void is_real(int param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c8d18c8();
  iVar1 = func_0x0c8b344c(param_1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x50) != 0x100) || (*(int *)(iVar1 + 0x54) != 0x100)) {
        *(undefined4 *)(iVar1 + 0x50) = 0x100;
        *(undefined4 *)(iVar1 + 0x54) = 0x100;
        func_0x0c4c8f70(iVar1);
        func_0x0c4c7ab8(*(undefined4 *)(param_1 + 0x14));
        iVar1 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
        if (iVar1 == 0) {
          return;
        }
      }
      func_0x0c4c88c8(iVar1,0xc9720e1);
      func_0x0c4c7bf0(iVar1,0);
      return;
    }
  }
  else {
    iVar1 = func_0x0c8b2d3c(param_1,0xb1);
    iVar2 = func_0x0c8b2d3c(param_1,0x46);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      func_0x0c8b2bac(param_1,*(undefined1 *)(param_1 + 0x299));
      return;
    }
    func_0x0c8b2bac(param_1,0);
  }
  return;
}


