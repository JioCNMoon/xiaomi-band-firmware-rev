// FUN_0c916b50 @ 0xc916b50  (thumb)

void FUN_0c916b50(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdad88,0x2ce07de4);
  }
  else {
    iVar1 = param_1;
    do {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != param_1 + 0x70);
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  return;
}


