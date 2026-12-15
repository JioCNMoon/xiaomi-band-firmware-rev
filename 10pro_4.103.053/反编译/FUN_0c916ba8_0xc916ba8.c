// FUN_0c916ba8 @ 0xc916ba8  (thumb)

void FUN_0c916ba8(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdad88,0x2ce07dc4);
  }
  else {
    iVar1 = param_1;
    do {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != param_1 + 0x1e0);
    if (*(int *)(param_1 + 0x1e0) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0x1e0) = 0;
    }
  }
  return;
}


