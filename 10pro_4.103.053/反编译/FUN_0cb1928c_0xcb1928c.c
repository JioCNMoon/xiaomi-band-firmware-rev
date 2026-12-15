// FUN_0cb1928c @ 0xcb1928c  (thumb)

int FUN_0cb1928c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = 0;
  do {
    if (3 < uVar3) {
      return iVar1;
    }
    uVar2 = (uint)*(byte *)(param_1 + uVar3);
    if ((uVar2 - 0x30 & 0xff) < 10) {
      iVar1 = iVar1 + uVar2 + -0x30;
    }
    else if ((uVar2 - 0x41 & 0xff) < 6) {
      iVar1 = uVar2 + iVar1 + -0x37;
    }
    else {
      if (5 < (uVar2 - 0x61 & 0xff)) {
        return 0;
      }
      iVar1 = uVar2 + iVar1 + -0x57;
    }
    if (uVar3 < 3) {
      iVar1 = iVar1 << 4;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


