// FUN_0c3cd6a8 @ 0xc3cd6a8  (thumb)

void FUN_0c3cd6a8(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  int iStack_38;
  
  iVar1 = param_1;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 4), iVar1 == 0)) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    FUN_0c3c6afc(iVar1,auStack_3c);
    iVar1 = iStack_38;
  }
  FUN_0c3cd684(iVar1);
  return;
}


