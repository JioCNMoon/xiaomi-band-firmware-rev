// FUN_0c80ca48 @ 0xc80ca48  (thumb)

void FUN_0c80ca48(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  uint uVar8;
  undefined4 *unaff_r5;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_r7;
  undefined4 *puVar11;
  uint unaff_r9;
  
  iVar2 = FUN_0c80b670();
  if (iVar2 < 0) {
    puVar7 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar4 = puVar7[1];
    uVar6 = puVar7[2];
    *unaff_r5 = *puVar7;
    unaff_r5[1] = uVar4;
    unaff_r5[2] = uVar6;
    uVar4 = unaff_r4[1];
    uVar6 = unaff_r4[2];
    *puVar7 = *unaff_r4;
    puVar7[1] = uVar4;
    puVar7[2] = uVar6;
    uVar4 = unaff_r5[1];
    uVar6 = unaff_r5[2];
    *unaff_r4 = *unaff_r5;
    unaff_r4[1] = uVar4;
    unaff_r4[2] = uVar6;
  }
  iVar2 = *(int *)(unaff_r7 + 0x2c);
  if ((unaff_r9 & 1) == 0) {
    iVar3 = iVar2 + 0x25;
    uVar9 = (uint)(*(byte *)(iVar2 + 0x24) >> 1);
  }
  else {
    uVar9 = *(uint *)(iVar2 + 0x28);
    iVar3 = *(int *)(iVar2 + 0x2c);
  }
  iVar2 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar2 + -0xc) << 0x1f) < 0) {
    uVar8 = *(uint *)(iVar2 + -8);
    iVar2 = *(int *)(iVar2 + -4);
  }
  else {
    uVar8 = (uint)(*(byte *)(iVar2 + -0xc) >> 1);
    iVar2 = iVar2 + -0xb;
  }
  uVar5 = uVar9;
  if (uVar8 <= uVar9) {
    uVar5 = uVar8;
  }
  iVar2 = FUN_0c130b48(iVar2,iVar3,uVar5);
  if (iVar2 == 0) {
    if (uVar9 <= uVar8) {
      return;
    }
  }
  else if (-1 < iVar2) {
    return;
  }
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  puVar7 = (undefined4 *)(unaff_r7 + 0x3c);
  puVar11 = (undefined4 *)(iVar3 + 0x24);
  uVar4 = *(undefined4 *)(iVar3 + 0x28);
  uVar6 = *(undefined4 *)(iVar3 + 0x2c);
  *puVar7 = *puVar11;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
  iVar2 = *(int *)(unaff_r7 + 0x28);
  uVar4 = *(undefined4 *)(iVar2 + -8);
  uVar6 = *(undefined4 *)(iVar2 + -4);
  *puVar11 = *(undefined4 *)(iVar2 + -0xc);
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  *(undefined4 *)(iVar3 + 0x2c) = uVar6;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar2 + -0xc) = *puVar7;
  *(undefined4 *)(iVar2 + -8) = uVar4;
  *(undefined4 *)(iVar2 + -4) = uVar6;
  if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
    uVar9 = *(uint *)(iVar3 + 0x1c);
    iVar2 = *(int *)(iVar3 + 0x20);
  }
  else {
    uVar9 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
    iVar2 = iVar3 + 0x19;
  }
  if ((int)((uint)*(byte *)(iVar3 + 0x24) << 0x1f) < 0) {
    uVar8 = *(uint *)(iVar3 + 0x28);
    iVar1 = *(int *)(iVar3 + 0x2c);
  }
  else {
    uVar8 = (uint)(*(byte *)(iVar3 + 0x24) >> 1);
    iVar1 = iVar3 + 0x25;
  }
  uVar5 = uVar9;
  if (uVar8 <= uVar9) {
    uVar5 = uVar8;
  }
  iVar2 = FUN_0c130b48(iVar1,iVar2,uVar5);
  if (iVar2 == 0) {
    if (uVar9 <= uVar8) {
      return;
    }
  }
  else if (-1 < iVar2) {
    return;
  }
  iVar2 = *(int *)(unaff_r7 + 0x2c);
  puVar10 = (undefined4 *)(iVar2 + 0x18);
  uVar4 = *(undefined4 *)(iVar2 + 0x1c);
  uVar6 = *(undefined4 *)(iVar2 + 0x20);
  *puVar7 = *puVar10;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
  uVar4 = *(undefined4 *)(iVar3 + 0x28);
  uVar6 = *(undefined4 *)(iVar3 + 0x2c);
  *puVar10 = *puVar11;
  *(undefined4 *)(iVar2 + 0x1c) = uVar4;
  *(undefined4 *)(iVar2 + 0x20) = uVar6;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar11 = *puVar7;
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  *(undefined4 *)(iVar3 + 0x2c) = uVar6;
  if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
    uVar9 = *(uint *)(iVar2 + 0x10);
    iVar3 = *(int *)(iVar2 + 0x14);
  }
  else {
    iVar3 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    uVar9 = (uint)(*(byte *)(iVar2 + 0xc) >> 1);
  }
  iVar3 = FUN_0c80b670(puVar10,iVar3,uVar9);
  if (iVar3 < 0) {
    uVar4 = unaff_r4[1];
    uVar6 = unaff_r4[2];
    *puVar7 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
    uVar4 = *(undefined4 *)(iVar2 + 0x1c);
    uVar6 = *(undefined4 *)(iVar2 + 0x20);
    *unaff_r4 = *puVar10;
    unaff_r4[1] = uVar4;
    unaff_r4[2] = uVar6;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar10 = *puVar7;
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    *(undefined4 *)(iVar2 + 0x20) = uVar6;
    iVar2 = FUN_0c80b670();
    if (iVar2 < 0) {
      puVar11 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar4 = puVar11[1];
      uVar6 = puVar11[2];
      *puVar7 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
      uVar4 = unaff_r4[1];
      uVar6 = unaff_r4[2];
      *puVar11 = *unaff_r4;
      puVar11[1] = uVar4;
      puVar11[2] = uVar6;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
      *unaff_r4 = *puVar7;
      unaff_r4[1] = uVar4;
      unaff_r4[2] = uVar6;
    }
  }
  return;
}


