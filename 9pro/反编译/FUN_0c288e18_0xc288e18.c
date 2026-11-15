//  @ 0xc288e18  (thumb)

void FUN_0c288e18(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(byte *)(iRam200ce63c + 0x14) = *(byte *)(iRam200ce63c + 0x14) | 1;
  if (bRam200ce638 < 6) {
    return;
  }
  FUN_0c28250c();
  FUN_0c282624();
  iVar1 = func_0x0c3b7cb0(0x200ce720);
  if (iVar1 == 0) {
LAB_0c288ec4:
    puStack_24 = (undefined *)0x0;
    uStack_20 = 0;
    uStack_1c = 0;
    iVar1 = func_0x0c3b7b30();
    if (iVar1 < 1) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 5;
    }
    puStack_24 = (undefined *)CONCAT31(puStack_24._1_3_,uVar4);
    func_0x0c3ddc68(&puStack_24);
    func_0x0c1bbaba(uRam200ce6a0,1);
    uVar3 = uRam200ce6a0;
    uRam200ce6a4 = 0x2c6c2ba2;
    uVar2 = func_0x0c0645e0();
    func_0x0c1e3e08(uVar3,uVar2);
    func_0x0c1e44d8(uRam200ce6a0,3);
    iVar1 = func_0x0c3b7b30();
    if (0 < iVar1) {
      FUN_0c288c94();
    }
  }
  else {
    if ((cRam200c9ab4 != '\0') && (cRam200c9ab5 != '\0')) {
      iVar1 = func_0x0c3b7cb0(0x200ce720);
      if (iVar1 == 0) goto LAB_0c288ec4;
      cRam200c9ab5 = '\0';
      uRam200c9ab6 = 0;
      func_0x0c3b466c(0x11,0x200c9ab5);
      if (cRam200c9ab5 == '\0') {
        uVar3 = 0x2c6c2bd8;
      }
      else {
        uVar3 = 0x2c6c2bb5;
      }
      func_0x0c06b0e8(6,uVar3,0x2c6c299a,0x2c6c36e9,0x2c6c29ce);
    }
    uRam200ce16c = 1;
    func_0x0c1c2f4a(uRam200ce70c,0);
    uStack_20 = 0;
    uStack_1c = 0;
    puStack_30 = &UNK_0c43b1dd;
    uStack_2c = 0;
    puStack_28 = &UNK_0c301e1b;
    puStack_24 = &UNK_0c436481;
    func_0x0c3c8e04(uRam200ce70c,&puStack_24,&puStack_30);
  }
  uRam200ce720 = 0;
  bRam200ce638 = 0;
  return;
}


