//  @ 0xc28918c  (thumb)

void FUN_0c28918c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam200ce70c == 0) {
    iVar1 = func_0x0c3c8ffc();
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6bf70e,0x2c624167,0x2c6c3ce8);
    }
    else {
      func_0x0c1c2f4a(iVar1,0,0);
      iRam200ce70c = func_0x0c3c8ca8(iVar1);
      func_0x0c1c1158(iRam200ce70c,&UNK_0c308291,0x23,0);
      iVar1 = iRam200ce70c;
      uRam200ce75c = func_0x0c42d984(1,0x2a);
      if (cRam200c9ab5 != '\0') {
        uRam200c9ab6 = 1;
        func_0x0c06b0e8(6,0x2c6c2c66,0x2c6c299a,0x2c6c375f);
      }
      if (param_1 != 0) {
        func_0x0c432dc0();
      }
      iVar2 = func_0x0c3b7b30();
      if (0 < iVar2) {
        FUN_0c288c94();
      }
      uRam200ce658 = 0;
      uRam200ce7ac = func_0x0c3b4534(0x10,&UNK_0c308fa1,0,iVar1);
      func_0x0c06b0e8(6,0x2c6c2c80,0x2c6d53ef,0x2c6c395c,0x2c6c29be);
      uRam200ce718 = 0x401;
      uRam200ce71c = 0;
      func_0x0c258600(0x2c6c29ce);
      iVar1 = iRam200ce70c;
      *(undefined **)(iRam200ce70c + 0x58) = &UNK_0c309129;
      *(undefined **)(iVar1 + 0x54) = &UNK_0c301e25;
      *(undefined **)(iVar1 + 0x50) = &UNK_0c309011;
      *(byte *)(iVar1 + 0x4c) = *(byte *)(iVar1 + 0x4c) | 1;
      func_0x0c3c8ab4();
      puStack_24 = &UNK_0c436481;
      uStack_20 = 0;
      uStack_1c = 0;
      func_0x0c3c8cd4(iRam200ce70c,&puStack_24,0);
      uRam200ce16c = 0;
    }
  }
  else if (param_1 == 0) {
    iVar1 = func_0x0c3b7b30();
    if (0 < iVar1) {
      FUN_0c288c94();
    }
  }
  else {
    func_0x0c432dc0();
  }
  return;
}


