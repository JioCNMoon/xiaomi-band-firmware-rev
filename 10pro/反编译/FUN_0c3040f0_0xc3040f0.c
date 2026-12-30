// FUN_0c3040f0 @ 0xc3040f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3040f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_110 [256];
  
  uRam200c9fda = FUN_0c31afe0(0x2cb57970,7);
  getPages();
  cRam200c9fd8 = FUN_0c31afe0(0x2cb5791c,0);
  uRam200c9fdc = FUN_0c31afe0(0x2cb579c4,0);
  if (cRam200c9fd8 != '\0') {
    iVar1 = getLength();
    if (iVar1 == 0) {
      iVar1 = FUN_0c2fc4bc(uRam200c9fdc);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2ccbbf4c,0x2cb57900);
        dsc_exhale_cb();
      }
    }
    else {
      FUN_0c130d20(3,0x2ccbbf4c,0x2cb578e8);
    }
  }
  iVar1 = FUN_0c31a854(0x2cb579e8,auStack_110,0xff);
  if (iVar1 < 1) {
    FUN_0c130ab8(auStack_110,0x2cb57a0c,0xff);
  }
  iVar1 = FUN_0c30379c(auStack_110);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb57a20);
  }
  cRam200c9fd9 = FUN_0c31afe0(0x2cb57940,0);
  if ((cRam200c9fd9 != '\0') && (iVar1 = FUN_0c3037d0(), iVar1 != 0)) {
    FUN_0c130d20(3,0x2ccbbf4c,0x2cb578d0);
  }
  FUN_0c31af80(0x2cb57a38,0);
  iRam200c9fe8 = FUN_0c31aaac(0x2cb57a38);
  if (-1 < iRam200c9fe8) {
    iRam200c9fec = FUN_0c2f276c(iRam200c9fe8,1,&UNK_0c3c3ea1,0);
    if (iRam200c9fec == 0) {
      FUN_0c130d20(3,0x2ccbbf4c,_FUN_0c304244);
    }
    FUN_0c130d20(1,0x2cb57a94,uRam200c9fda,cRam200c9fd8,uRam200c9fdc,cRam200c9fd9);
    return;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb57a58,*puVar2);
  return;
}


