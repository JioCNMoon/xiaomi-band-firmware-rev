// FUN_0c15f04e @ 0xc15f04e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15f04e(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r7;
  int unaff_r10;
  
  iVar3 = FUN_0c165cd0();
  if (iVar3 != 0) {
    FUN_0c175ce8(4,0x2cbdb4c0,0x11f,0x2cd818f4);
    FUN_0c164b08(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1648c8(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd818f4);
    FUN_0c164bd4(unaff_r7 + 0x3c);
    FUN_0c164b08();
    FUN_0c164bd4();
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd818f4);
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd818f4);
    FUN_0c164c40(0);
    FUN_0c164c40(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd818f4);
  }
  iVar3 = func_0x0c19617c(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x18),
                          *(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x3c);
  if (iVar3 != 0) {
    FUN_0c175ce8(3,0x2cbdb4c0,0x11f,0x2cd818f4);
    FUN_0c164264(iVar3);
    FUN_0c164b08(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1648c8(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd818f4);
    FUN_0c164bd4(unaff_r7 + 0x3c);
    FUN_0c164b08();
    FUN_0c164bd4();
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd818f4);
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd818f4);
    FUN_0c164c40(0);
    FUN_0c164c40(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd818f4);
  }
  if (*(int *)(unaff_r4 + 0x58) != 0) {
    FUN_0c165b78(0);
  }
  FUN_0c1635cc(*(undefined4 *)(unaff_r10 + 0x24));
  if (*(char *)(unaff_r4 + 0x115) != '\0') {
    iVar3 = FUN_0c161620(*(undefined4 *)(unaff_r7 + 0x24));
    iVar1 = FUN_0c163e64();
    if (iVar1 == 0) {
      FUN_0c175ce8(3,0x2cbdb958,0xdd,0x2cd818e8);
    }
    else {
      FUN_0c1616e8(iVar1,*(undefined1 *)(iVar3 + 0x10));
      uVar2 = FUN_0c161620(iVar1);
      if (*(char *)(unaff_r4 + 0x110) == '\0') {
        iVar1 = unaff_r10 + 0x40;
        iVar3 = (int)((uint)*(byte *)(unaff_r4 + 0x114) *
                     ((uint)((int)(short)(ushort)*(byte *)(unaff_r4 + 0x115) *
                             (int)(short)*(undefined4 *)(unaff_r7 + 0x20) * 0x8081) >> 0x17)) >> 8;
        uVar7 = iVar3 << 0x18 | iVar3 * (uint)*(byte *)(unaff_r4 + 0x113) * 0x8081 >> 0x17 |
                (iVar3 * (uint)*(byte *)(unaff_r4 + 0x111) * 0x8081 >> 0x17) << 0x10 |
                (iVar3 * (uint)*(byte *)(unaff_r4 + 0x112) * 0x8081 >> 0x17) << 8;
        iVar3 = FUN_0c165cd0();
        if (iVar3 != 0) {
          FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd8190c);
          FUN_0c164b08(iVar1);
          FUN_0c1648c8(uVar2);
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c);
          FUN_0c164bd4(unaff_r7 + 0x3c);
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c);
          FUN_0c164c40(uVar7);
        }
        iVar3 = func_0x0c19640c(iVar1,uVar2,0x1901,unaff_r7 + 0x3c);
        if (iVar3 != 0) {
          FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd8190c);
          FUN_0c164264(iVar3);
          FUN_0c164b08(iVar1);
          FUN_0c1648c8(uVar2);
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c);
          FUN_0c164bd4(unaff_r7 + 0x3c);
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c);
          FUN_0c164c40(uVar7);
        }
      }
      else if (*(char *)(unaff_r4 + 0x110) == '\x02') {
        *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x14c) = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x158) = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r7 + 0x15c) = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0x164) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x168) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x16c) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0x170) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x174) = *(undefined4 *)(unaff_r7 + 0x68);
        uVar4 = *(undefined4 *)(unaff_r4 + 0x1ac);
        uVar5 = *(undefined4 *)(unaff_r4 + 0x1b0);
        uVar6 = *(undefined4 *)(unaff_r4 + 0x1b4);
        *(undefined4 *)(unaff_r7 + 0x1b8) = *(undefined4 *)(unaff_r4 + 0x1a8);
        *(undefined4 *)(unaff_r7 + 0x1bc) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x1c0) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x1c4) = uVar6;
        uVar4 = *(undefined4 *)(unaff_r4 + 0x1bc);
        uVar5 = *(undefined4 *)(unaff_r4 + 0x1c0);
        uVar6 = *(undefined4 *)(unaff_r4 + 0x1c4);
        *(undefined4 *)(unaff_r7 + 0x1c8) = *(undefined4 *)(unaff_r4 + 0x1b8);
        *(undefined4 *)(unaff_r7 + 0x1cc) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x1d0) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x1d4) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)(unaff_r4 + 0x1c8);
        FUN_0c165654(unaff_r7 + 0x148,unaff_r7 + 0x1b8);
        FUN_0c160b2c(*(undefined4 *)(unaff_r10 + 0x28),unaff_r10 + 0x40,uVar2,unaff_r4 + 0x134);
      }
      else {
        FUN_0c175ce8(2,0x2cbdb958,0x123,0x2cd818e8);
      }
      FUN_0c163f40();
    }
  }
  FUN_0c161594();
  FUN_0c165a54();
  return;
}


