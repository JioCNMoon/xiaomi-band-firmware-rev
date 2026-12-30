// FUN_0c1faaac @ 0xc1faaac  (thumb)

void FUN_0c1faaac(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = iVar1;
  FUN_0c06b0e8(4,0x2c68efb4,0x2c68a8b2,0x2c690c29,iVar1);
  if (iVar1 != 1) {
    if (iRam200c9d2c == 0) {
      FUN_0c06b0e8(3,0x2c68efe0,0x2c68a8b2,0x2c690c29,iVar2);
    }
    else {
      if (iRam200c9e6c != 0) {
        FUN_0c1c2784();
        iRam200c9e6c = 0;
      }
      FUN_0c1fa9e8(iRam200c9d2c,0);
    }
  }
  return;
}


