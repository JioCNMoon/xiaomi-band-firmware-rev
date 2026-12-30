// FUN_0c19c9b8 @ 0xc19c9b8  (thumb)

int FUN_0c19c9b8(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  uint *puVar5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  
  if ((param_1 != 0) || (unaff_r4 = FUN_0c19b65c(), unaff_r4 != 0)) goto LAB_0c19c978;
  iVar1 = FUN_0c1947d0(*(undefined1 *)(unaff_r5 + 0xa8));
  if (iVar1 == 0) {
    unaff_r4 = -0x4080;
    goto LAB_0c19c978;
  }
  puVar5 = (uint *)(unaff_r7 + 0x10);
  unaff_r4 = FUN_0c194b38(iVar1,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x478),
                          puVar5);
  if (unaff_r4 != 0) goto LAB_0c19c978;
  pbVar2 = (byte *)(unaff_r7 + 0x51 + unaff_r6);
  uVar4 = (uint)*unaff_r9;
  if (unaff_r6 - 1 < 4) {
    uVar3 = 0;
    pbVar7 = pbVar2;
LAB_0c19cb62:
    uVar4 = uVar4 | *(byte *)((int)puVar5 + uVar3) ^ *pbVar7;
    if (uVar3 + 1 < unaff_r6) {
      uVar4 = uVar4 | *(byte *)((int)puVar5 + uVar3 + 1) ^ pbVar7[1];
      if (uVar3 + 2 < unaff_r6) {
        uVar4 = uVar4 | *(byte *)((int)puVar5 + uVar3 + 2) ^ pbVar7[2];
        if (uVar3 + 3 < unaff_r6) {
          uVar4 = uVar4 | *(byte *)((int)puVar5 + uVar3 + 3) ^ pbVar7[3];
        }
      }
    }
  }
  else {
    uVar6 = *(uint *)(unaff_r9 + unaff_r10) ^ *puVar5;
    uVar3 = unaff_r6 >> 2;
    if (uVar3 == 1) {
      uVar3 = 4;
      uVar4 = uVar4 | uVar6 & 0xff | (uVar6 << 0x10) >> 0x18 | (uVar6 << 8) >> 0x18 | uVar6 >> 0x18;
      pbVar7 = pbVar2 + 4;
      goto LAB_0c19cb62;
    }
    uVar6 = *(uint *)(unaff_r11 + 4) ^ *(uint *)(unaff_r7 + 0x14) | uVar6;
    if (((((uVar3 != 2) &&
          (uVar6 = *(uint *)(unaff_r11 + 8) ^ *(uint *)(unaff_r7 + 0x18) | uVar6, uVar3 != 3)) &&
         (uVar6 = *(uint *)(unaff_r11 + 0xc) ^ *(uint *)(unaff_r7 + 0x1c) | uVar6, uVar3 != 4)) &&
        ((((uVar6 = *(uint *)(unaff_r11 + 0x10) ^ *(uint *)(unaff_r7 + 0x20) | uVar6, uVar3 != 5 &&
           (uVar6 = *(uint *)(unaff_r11 + 0x14) ^ *(uint *)(unaff_r7 + 0x24) | uVar6, uVar3 != 6))
          && ((uVar6 = *(uint *)(unaff_r11 + 0x18) ^ *(uint *)(unaff_r7 + 0x28) | uVar6, uVar3 != 7
              && ((uVar6 = *(uint *)(unaff_r11 + 0x1c) ^ *(uint *)(unaff_r7 + 0x2c) | uVar6,
                  uVar3 != 8 &&
                  (uVar6 = *(uint *)(unaff_r11 + 0x20) ^ *(uint *)(unaff_r7 + 0x30) | uVar6,
                  uVar3 != 9)))))) &&
         (uVar6 = *(uint *)(unaff_r11 + 0x24) ^ *(uint *)(unaff_r7 + 0x34) | uVar6, uVar3 != 10))))
       && ((((uVar6 = *(uint *)(unaff_r11 + 0x28) ^ *(uint *)(unaff_r7 + 0x38) | uVar6, uVar3 != 0xb
             && (uVar6 = *(uint *)(unaff_r11 + 0x2c) ^ *(uint *)(unaff_r7 + 0x3c) | uVar6,
                uVar3 != 0xc)) &&
            (uVar6 = *(uint *)(unaff_r11 + 0x30) ^ *(uint *)(unaff_r7 + 0x40) | uVar6, uVar3 != 0xd)
            ) && ((uVar6 = *(uint *)(unaff_r11 + 0x34) ^ *(uint *)(unaff_r7 + 0x44) | uVar6,
                  uVar3 != 0xe &&
                  (uVar6 = *(uint *)(unaff_r11 + 0x38) ^ *(uint *)(unaff_r7 + 0x48) | uVar6,
                  uVar3 != 0xf)))))) {
      uVar6 = *(uint *)(unaff_r11 + 0x3c) ^ *(uint *)(unaff_r7 + 0x4c) | uVar6;
    }
    uVar4 = uVar4 | (uVar6 << 0x10) >> 0x18 | uVar6 & 0xff | (uVar6 << 8) >> 0x18 | uVar6 >> 0x18;
    if ((unaff_r6 & 3) != 0) {
      uVar3 = unaff_r6 & 0xfffffffc;
      pbVar7 = pbVar2 + uVar3;
      goto LAB_0c19cb62;
    }
  }
  pbVar2 = pbVar2 + unaff_r6;
  iVar1 = unaff_r8 - (*(int *)(unaff_r7 + 8) + -2);
  if (iVar1 != 2) {
    uVar3 = 0;
    iVar8 = 0;
    pbVar7 = pbVar2 + -1;
    do {
      pbVar7 = pbVar7 + 1;
      uVar3 = uVar3 | *pbVar7;
      iVar8 = iVar8 + (((-uVar3 | uVar3) << 0x18) >> 0x1f ^ 1);
    } while (pbVar7 != pbVar2 + iVar1 + -3);
    pbVar2 = pbVar2 + iVar8;
  }
  if (*pbVar2 == 1 && uVar4 == 0) {
    uVar4 = unaff_r8 - (int)(pbVar2 + (1 - (int)unaff_r9));
    if (*(uint *)(unaff_r7 + 0x488) < uVar4) {
      unaff_r4 = -0x4400;
    }
    else {
      **(uint **)(unaff_r7 + 0x47c) = uVar4;
      if (uVar4 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x484));
      }
    }
  }
  else {
    unaff_r4 = -0x4100;
  }
LAB_0c19c978:
  FUN_0c1996f0();
  FUN_0c1996f0(unaff_r7 + 0x10,0x40);
  return unaff_r4;
}


