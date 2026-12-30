// FUN_0c80c8dc @ 0xc80c8dc  (thumb)

void FUN_0c80c8dc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint unaff_r4;
  undefined4 *puVar6;
  uint unaff_r5;
  undefined4 *puVar7;
  int unaff_r6;
  uint uVar8;
  int unaff_r7;
  uint unaff_r8;
  char in_NG;
  char in_ZR;
  char in_OV;
  
  if (in_ZR == '\0') {
    if (in_NG != in_OV) goto LAB_0c80c3d8;
  }
  else if (unaff_r5 < unaff_r4) {
LAB_0c80c3d8:
    puVar4 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar1 = puVar4[1];
    uVar3 = puVar4[2];
    *(undefined4 *)(unaff_r7 + 0x3c) = *puVar4;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
    iVar2 = *(int *)(unaff_r7 + 0x28);
    uVar1 = *(undefined4 *)(iVar2 + -8);
    uVar3 = *(undefined4 *)(iVar2 + -4);
    *puVar4 = *(undefined4 *)(iVar2 + -0xc);
    puVar4[1] = uVar1;
    puVar4[2] = uVar3;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar2 + -8) = uVar1;
    *(undefined4 *)(iVar2 + -4) = uVar3;
    return;
  }
  puVar4 = *(undefined4 **)(unaff_r7 + 0x2c);
  puVar7 = (undefined4 *)(unaff_r7 + 0x3c);
  uVar1 = puVar4[1];
  uVar3 = puVar4[2];
  *puVar7 = *puVar4;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
  puVar6 = puVar4 + 3;
  *puVar4 = *puVar6;
  puVar4[1] = puVar4[4];
  puVar4[2] = puVar4[5];
  uVar1 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar6 = *puVar7;
  puVar4[4] = uVar1;
  puVar4[5] = uVar3;
  if (unaff_r6 == 0) {
    iVar2 = (int)puVar4 + 0xd;
  }
  else {
    iVar2 = puVar4[5];
  }
  iVar5 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
    uVar8 = *(uint *)(iVar5 + -8);
    iVar5 = *(int *)(iVar5 + -4);
  }
  else {
    uVar8 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
    iVar5 = iVar5 + -0xb;
  }
  iVar2 = FUN_0c130b48(iVar5,iVar2);
  if (iVar2 == 0) {
    if (unaff_r8 <= uVar8) {
      return;
    }
  }
  else if (-1 < iVar2) {
    return;
  }
  uVar1 = puVar4[4];
  uVar3 = puVar4[5];
  *puVar7 = *puVar6;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
  iVar2 = *(int *)(unaff_r7 + 0x28);
  uVar1 = *(undefined4 *)(iVar2 + -8);
  uVar3 = *(undefined4 *)(iVar2 + -4);
  *puVar6 = *(undefined4 *)(iVar2 + -0xc);
  puVar4[4] = uVar1;
  puVar4[5] = uVar3;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar2 + -0xc) = *puVar7;
  *(undefined4 *)(iVar2 + -8) = uVar1;
  *(undefined4 *)(iVar2 + -4) = uVar3;
  return;
}


