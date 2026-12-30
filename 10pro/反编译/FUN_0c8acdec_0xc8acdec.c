// FUN_0c8acdec @ 0xc8acdec  (thumb)

void FUN_0c8acdec(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c4c9518(param_2,0x2cb57fb0);
  if ((iVar1 == 0) || (iVar1 = func_0x0c4c9518(param_2,0x2cb96cf4), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0x25a) = 1;
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x14),0x10);
    func_0x0c4c8490(*(undefined4 *)(param_1 + 0x14),0);
    iVar1 = *(int *)(param_1 + 0x3c);
    if (param_1 + 0x38 != iVar1) {
      do {
        FUN_0c8f8d68(*(int *)(iVar1 + 8) + 0x228,0x3e,0);
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != param_1 + 0x38);
      return;
    }
  }
  else {
    iVar1 = func_0x0c4c9518(param_2,0x2cb99c94);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x25a) = 0;
      func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x14),0x10);
      func_0x0c4c8490(*(undefined4 *)(param_1 + 0x14),1,0);
      for (iVar1 = *(int *)(param_1 + 0x3c); iVar1 != param_1 + 0x38; iVar1 = *(int *)(iVar1 + 4)) {
        FUN_0c8f8d68(*(int *)(iVar1 + 8) + 0x228,0x3e,1,0);
      }
    }
    FUN_0c8c7684(param_1,param_2);
  }
  return;
}


