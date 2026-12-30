// FUN_0c19c9a8 @ 0xc19c9a8  (thumb)

int FUN_0c19c9a8(void)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  uint *puVar6;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  
  iVar1 = FUN_0c19b65c(unaff_r7 + 0x51);
  if ((iVar1 != 0) || (iVar1 = FUN_0c19b65c(), iVar1 != 0)) goto LAB_0c19c978;
  iVar1 = FUN_0c1947d0(*(undefined1 *)(unaff_r5 + 0xa8));
  if (iVar1 == 0) {
    iVar1 = -0x4080;
    goto LAB_0c19c978;
  }
  puVar6 = (uint *)(unaff_r7 + 0x10);
  iVar1 = FUN_0c194b38(iVar1,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x478),
                       puVar6);
  if (iVar1 != 0) goto LAB_0c19c978;
  pbVar2 = (byte *)(unaff_r7 + 0x51 + unaff_r6);
  uVar5 = (uint)*unaff_r9;
  if (unaff_r6 - 1 < 4) {
    uVar4 = 0;
    pbVar8 = pbVar2;
LAB_0c19cb62:
    uVar5 = uVar5 | *(byte *)((int)puVar6 + uVar4) ^ *pbVar8;
    if (uVar4 + 1 < unaff_r6) {
      uVar5 = uVar5 | *(byte *)((int)puVar6 + uVar4 + 1) ^ pbVar8[1];
      if (uVar4 + 2 < unaff_r6) {
        uVar5 = uVar5 | *(byte *)((int)puVar6 + uVar4 + 2) ^ pbVar8[2];
        if (uVar4 + 3 < unaff_r6) {
          uVar5 = uVar5 | *(byte *)((int)puVar6 + uVar4 + 3) ^ pbVar8[3];
        }
      }
    }
  }
  else {
    uVar7 = *(uint *)(unaff_r9 + unaff_r10) ^ *puVar6;
    uVar4 = unaff_r6 >> 2;
    if (uVar4 == 1) {
      uVar4 = 4;
      uVar5 = uVar5 | uVar7 & 0xff | (uVar7 << 0x10) >> 0x18 | (uVar7 << 8) >> 0x18 | uVar7 >> 0x18;
      pbVar8 = pbVar2 + 4;
      goto LAB_0c19cb62;
    }
    uVar7 = *(uint *)(unaff_r11 + 4) ^ *(uint *)(unaff_r7 + 0x14) | uVar7;
    if (((((uVar4 != 2) &&
          (uVar7 = *(uint *)(unaff_r11 + 8) ^ *(uint *)(unaff_r7 + 0x18) | uVar7, uVar4 != 3)) &&
         (uVar7 = *(uint *)(unaff_r11 + 0xc) ^ *(uint *)(unaff_r7 + 0x1c) | uVar7, uVar4 != 4)) &&
        ((((uVar7 = *(uint *)(unaff_r11 + 0x10) ^ *(uint *)(unaff_r7 + 0x20) | uVar7, uVar4 != 5 &&
           (uVar7 = *(uint *)(unaff_r11 + 0x14) ^ *(uint *)(unaff_r7 + 0x24) | uVar7, uVar4 != 6))
          && ((uVar7 = *(uint *)(unaff_r11 + 0x18) ^ *(uint *)(unaff_r7 + 0x28) | uVar7, uVar4 != 7
              && ((uVar7 = *(uint *)(unaff_r11 + 0x1c) ^ *(uint *)(unaff_r7 + 0x2c) | uVar7,
                  uVar4 != 8 &&
                  (uVar7 = *(uint *)(unaff_r11 + 0x20) ^ *(uint *)(unaff_r7 + 0x30) | uVar7,
                  uVar4 != 9)))))) &&
         (uVar7 = *(uint *)(unaff_r11 + 0x24) ^ *(uint *)(unaff_r7 + 0x34) | uVar7, uVar4 != 10))))
       && ((((uVar7 = *(uint *)(unaff_r11 + 0x28) ^ *(uint *)(unaff_r7 + 0x38) | uVar7, uVar4 != 0xb
             && (uVar7 = *(uint *)(unaff_r11 + 0x2c) ^ *(uint *)(unaff_r7 + 0x3c) | uVar7,
                uVar4 != 0xc)) &&
            (uVar7 = *(uint *)(unaff_r11 + 0x30) ^ *(uint *)(unaff_r7 + 0x40) | uVar7, uVar4 != 0xd)
            ) && ((uVar7 = *(uint *)(unaff_r11 + 0x34) ^ *(uint *)(unaff_r7 + 0x44) | uVar7,
                  uVar4 != 0xe &&
                  (uVar7 = *(uint *)(unaff_r11 + 0x38) ^ *(uint *)(unaff_r7 + 0x48) | uVar7,
                  uVar4 != 0xf)))))) {
      uVar7 = *(uint *)(unaff_r11 + 0x3c) ^ *(uint *)(unaff_r7 + 0x4c) | uVar7;
    }
    uVar5 = uVar5 | (uVar7 << 0x10) >> 0x18 | uVar7 & 0xff | (uVar7 << 8) >> 0x18 | uVar7 >> 0x18;
    if ((unaff_r6 & 3) != 0) {
      uVar4 = unaff_r6 & 0xfffffffc;
      pbVar8 = pbVar2 + uVar4;
      goto LAB_0c19cb62;
    }
  }
  pbVar2 = pbVar2 + unaff_r6;
  iVar3 = unaff_r8 - (*(int *)(unaff_r7 + 8) + -2);
  if (iVar3 != 2) {
    uVar4 = 0;
    iVar9 = 0;
    pbVar8 = pbVar2 + -1;
    do {
      pbVar8 = pbVar8 + 1;
      uVar4 = uVar4 | *pbVar8;
      iVar9 = iVar9 + (((-uVar4 | uVar4) << 0x18) >> 0x1f ^ 1);
    } while (pbVar8 != pbVar2 + iVar3 + -3);
    pbVar2 = pbVar2 + iVar9;
  }
  if (*pbVar2 == 1 && uVar5 == 0) {
    uVar5 = unaff_r8 - (int)(pbVar2 + (1 - (int)unaff_r9));
    if (*(uint *)(unaff_r7 + 0x488) < uVar5) {
      iVar1 = -0x4400;
    }
    else {
      **(uint **)(unaff_r7 + 0x47c) = uVar5;
      if (uVar5 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x484));
      }
    }
  }
  else {
    iVar1 = -0x4100;
  }
LAB_0c19c978:
  FUN_0c1996f0();
  FUN_0c1996f0(unaff_r7 + 0x10,0x40);
  return iVar1;
}


