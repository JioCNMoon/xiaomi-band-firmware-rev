// FUN_0c2dfb78 @ 0xc2dfb78  (thumb)

void FUN_0c2dfb78(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint unaff_r4;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0c2e8050();
  iVar2 = FUN_0c2d5f0c(&UNK_0c3551dd,0x10);
  if ((iVar2 == 0) || (iVar1 < 0)) {
    FUN_0c06b0e8(4,0x2c6e5b7c,0x2c68b4ac,0x2c6e858d);
  }
  else {
    if (unaff_r4 < 0xd) {
      if (unaff_r4 < 2) {
        return;
      }
      *unaff_r7 = 0;
      *(char *)(unaff_r7 + 1) = (char)unaff_r4;
      uVar3 = FUN_0c2d81d0(iVar2 + 2);
      *unaff_r7 = uVar3;
      FUN_0c06b0e8(6,0x2c6e5bac,0x2c68b4ac,0x2c6e82e2);
      uVar4 = 5;
      uVar3 = 6;
    }
    else {
      if (unaff_r4 != 0xd) {
        return;
      }
      *(undefined1 *)unaff_r7 = 0;
      uVar4 = 0xf;
      uVar3 = 0x10;
    }
    FUN_0c2dfad4(uVar3,uVar4);
  }
  return;
}


