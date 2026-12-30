// FUN_0c33a5a0 @ 0xc33a5a0  (thumb)

void FUN_0c33a5a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c339260(0x11);
  func_0x0c4349f0(iVar1 + 0x1c,param_1,2);
  if (*(char *)(param_1 + 1) != '\0') {
    iVar2 = FUN_0c071170();
    *(int *)(iVar1 + 0x20) = iVar2;
    if (iVar2 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return;
      }
      FUN_0c06b0e8(3,0x2c6f8adf);
      return;
    }
    func_0x0c4349f0(iVar2,param_1 + 2,*(undefined1 *)(param_1 + 1));
  }
  FUN_0c339b6c(iVar1);
  return;
}


