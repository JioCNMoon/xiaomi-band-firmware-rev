// FUN_0c405c3c @ 0xc405c3c  (thumb)

undefined4 FUN_0c405c3c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_r6;
  
  FUN_0c52af98();
  iVar1 = FUN_0c21bd2c(0x2010d700);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb89634,0x2cb893c8,0x2cd1a15c);
    FUN_0c2239dc(0x2010d700);
  }
  iVar1 = FUN_0c21bd2c(0x2010d700);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb89658,0x2cb893c8,0x2cd1a15c);
    iVar1 = FUN_0c9e0bc4();
    if (iVar1 == 2) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    FUN_0c31b948(0x2d,uVar2,0);
    *unaff_r6 = 3;
    FUN_0c223b84(0x2010d700,&UNK_0c4c53f9,0x6f4,0);
  }
  else {
    FUN_0c130d20(3,0x2cb89680,0x2cb893c8,0x2cd1a15c);
    FUN_0c223d1c(0x2010d700);
  }
  FUN_0c52b020(0);
  uRam2010d4d4 = 1;
  return 0;
}


