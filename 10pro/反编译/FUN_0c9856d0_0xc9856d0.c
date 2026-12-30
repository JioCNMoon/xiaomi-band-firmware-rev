// FUN_0c9856d0 @ 0xc9856d0  (thumb)

void FUN_0c9856d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      iVar1 = 0;
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        func_0x0ca00940(*param_1 + iVar1);
        iVar1 = iVar1 + 0x58;
      } while (uVar2 < (uint)param_1[1]);
    }
    if (*param_1 != 0) {
      func_0x0ca008d0();
    }
    param_1[1] = 0;
    func_0x0ca008d0(param_1);
    return;
  }
  return;
}


