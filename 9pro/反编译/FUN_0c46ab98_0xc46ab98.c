// FUN_0c46ab98 @ 0xc46ab98  (thumb)

void FUN_0c46ab98(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (param_1 == iRam200d1280) {
      iVar1 = 0;
    }
    else if (param_1 == iRam200d12e8) {
      iVar1 = 1;
    }
    else {
      if (param_1 != iRam200d1350) {
        return;
      }
      iVar1 = 2;
    }
    FUN_0c1c1c88();
    *(byte *)(iVar1 * 0x68 + 0x200d1284) = *(byte *)(iVar1 * 0x68 + 0x200d1284) & 0xfe;
  }
  return;
}


