// FUN_0c5f0e58 @ 0xc5f0e58  (thumb)

uint FUN_0c5f0e58(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x9c);
  if (iVar2 < 0x21) {
    if (iVar2 < 0x11) {
      uVar1 = 1600000;
      if (iVar2 != 10) {
        if (iVar2 != 0xc) {
          uVar1 = 0;
        }
        return uVar1;
      }
    }
    else {
      uVar1 = 1 << (iVar2 - 0x11U & 0xff);
      if ((uVar1 & 0xc20b) != 0) {
        return 400000;
      }
      if ((uVar1 & 0x404) == 0) {
        uVar1 = 100000;
        if (iVar2 != 0x19) {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = *(uint *)(param_1 + 4);
        if (uVar1 != 0) {
          return 10000000 / uVar1;
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


