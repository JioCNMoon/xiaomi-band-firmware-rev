//  @ 0xc427d94  (thumb)

void FUN_0c427d94(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_r3;
  uint uVar6;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 != 6) {
      if (in_r3 == 4) {
        iVar1 = FUN_0c4220b4(unaff_r7 + 0xd,1);
        iVar2 = FUN_0c4220b4(unaff_r7 + 0xe);
        iVar4 = FUN_0c4220b4(unaff_r7 + 0xf,1);
        uVar3 = (iVar1 * 0x11 & 0xffU) << 0x10 | (iVar2 * 0x11 & 0xffU) << 8 | iVar4 * 0x11 & 0xffU;
        iVar1 = FUN_0c4220b4(unaff_r7 + 0x10,1);
        iVar1 = iVar1 * 0x11;
      }
      else {
        if (in_r3 != 8) goto LAB_0c427d72;
        uVar3 = FUN_0c4220b4(unaff_r7 + 0xd,2);
        uVar6 = FUN_0c4220b4(unaff_r7 + 0xf);
        uVar5 = FUN_0c4220b4(unaff_r7 + 0x11,2);
        uVar3 = (uVar3 & 0xff) << 0x10 | (uVar6 & 0xff) << 8 | uVar5 & 0xff;
        iVar1 = FUN_0c4220b4(unaff_r7 + 0x13,2);
      }
      unaff_r4 = uVar3 | iVar1 << 0x18;
      goto LAB_0c427d72;
    }
    uVar3 = FUN_0c4220b4(unaff_r7 + 0xd,2);
    uVar6 = FUN_0c4220b4(unaff_r7 + 0xf);
    uVar6 = unaff_r4 & 0xff0000ff | (uVar3 & 0xff) << 0x10 | (uVar6 & 0xff) << 8;
    uVar3 = FUN_0c4220b4(unaff_r7 + 0x11,2);
  }
  else {
    iVar1 = FUN_0c4220b4(unaff_r7 + 0xd,1);
    iVar2 = FUN_0c4220b4(unaff_r7 + 0xe);
    uVar6 = unaff_r4 & 0xff0000ff | (iVar1 * 0x11 & 0xffU) << 0x10 | (iVar2 * 0x11 & 0xffU) << 8;
    iVar1 = FUN_0c4220b4(unaff_r7 + 0xf,1);
    uVar3 = iVar1 * 0x11;
  }
  unaff_r4 = uVar6 & 0xffffff00 | uVar3 & 0xff;
LAB_0c427d72:
  func_0x0c0761d8(unaff_r7 + 0xc);
  *(uint *)(unaff_r5 + 4) = unaff_r4;
  return;
}


