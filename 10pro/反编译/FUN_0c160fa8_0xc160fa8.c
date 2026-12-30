// FUN_0c160fa8 @ 0xc160fa8  (thumb)

undefined4 FUN_0c160fa8(void)

{
  int iVar1;
  undefined4 uStack_20;
  undefined1 auStack_1c [16];
  
  if ((bRam200f7628 & 2) == 0) {
    FUN_0c12a25c(0x200f7614,bRam200f7628 & 2);
    iVar1 = FUN_0c160778();
    if (iVar1 != 0) {
      FUN_0c130d20(1,0x2cccbec9,0x2ccd3d26,0x286);
      return 1;
    }
    FUN_0c129854(auStack_1c);
    FUN_0c1298a4(auStack_1c,0x1000);
    uStack_20 = 0xfa;
    FUN_0c1298c8(auStack_1c,&uStack_20);
    iVar1 = FUN_0c129a10(0x200f7604,auStack_1c,&UNK_0c220c49,0);
    if (iVar1 != 0) {
      FUN_0c130d20(1,0x2cccbef2,iVar1);
    }
    FUN_0c129a54(uRam200f7604,0x2cccbf16);
    FUN_0c129880(auStack_1c);
    FUN_0c130d20(1,0x2cccbf2a,0x2ccd3a68,0x1b8);
    bRam200f7628 = bRam200f7628 | 2;
    FUN_0c130d20(1,0x2cccbf48,0x2ccd3d26,0x28b);
  }
  return 0;
}


