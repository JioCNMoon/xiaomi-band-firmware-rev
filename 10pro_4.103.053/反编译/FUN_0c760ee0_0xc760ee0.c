// FUN_0c760ee0 @ 0xc760ee0  (thumb)

void FUN_0c760ee0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2010df14;
  if (param_1 == 0) {
    return;
  }
  FUN_0c5f57cc();
  iVar2 = *(int *)(iVar1 + 0x44);
  if (0 < iVar2) {
    iVar2 = iVar2 + -1;
    *(int *)(iVar1 + 0x44) = iVar2;
    if (iVar2 == 0) {
      FUN_0c760b6c();
      FUN_0c760cf8();
      uRam2010d8d0 = 0;
      uRam2010d8cc = 0;
      return;
    }
  }
  return;
}


