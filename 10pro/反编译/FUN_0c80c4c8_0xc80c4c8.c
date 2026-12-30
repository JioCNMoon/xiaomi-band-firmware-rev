// FUN_0c80c4c8 @ 0xc80c4c8  (thumb)

void FUN_0c80c4c8(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_r3;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint uVar7;
  undefined4 *puVar8;
  uint unaff_r6;
  undefined4 *puVar9;
  int unaff_r7;
  uint uVar10;
  uint unaff_r10;
  uint uVar11;
  int unaff_r11;
  uint uVar12;
  bool bVar13;
  
  uVar10 = unaff_r5 & 1;
  if (uVar10 == 0) {
    uVar7 = unaff_r5 >> 1;
    in_r3 = in_r3 + 0xd;
  }
  else {
    uVar7 = *(uint *)(unaff_r11 + 0x10);
    in_r3 = *(int *)(unaff_r11 + 0x14);
  }
  *(int *)(unaff_r7 + 0x24) = in_r3;
  *(int *)(unaff_r7 + 0x2c) = unaff_r11;
  iVar2 = FUN_0c130b48(in_r3);
  if (iVar2 == 0) {
    if (unaff_r6 <= uVar7) goto LAB_0c80c4fa;
  }
  else if (-1 < iVar2) {
LAB_0c80c4fa:
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar2 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      iVar2 = iVar2 + 0x19;
    }
    else {
      uVar11 = *(uint *)(iVar2 + 0x1c);
      iVar2 = *(int *)(iVar2 + 0x20);
    }
    uVar12 = uVar7;
    if (uVar11 <= uVar7) {
      uVar12 = uVar11;
    }
    iVar2 = FUN_0c130b48(iVar2,*(undefined4 *)(unaff_r7 + 0x24),uVar12);
    uVar12 = bVar1 & 1;
    if (iVar2 == 0) {
      if (uVar7 <= uVar11) goto LAB_0c80c52c;
    }
    else if (-1 < iVar2) goto LAB_0c80c52c;
    uVar4 = unaff_r4[1];
    uVar6 = unaff_r4[2];
    puVar8 = (undefined4 *)(unaff_r7 + 0x3c);
    *puVar8 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    uVar4 = *(undefined4 *)(iVar2 + 0x1c);
    uVar6 = *(undefined4 *)(iVar2 + 0x20);
    *unaff_r4 = *(undefined4 *)(iVar2 + 0x18);
    unaff_r4[1] = uVar4;
    unaff_r4[2] = uVar6;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
    *(undefined4 *)(iVar2 + 0x18) = *puVar8;
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    *(undefined4 *)(iVar2 + 0x20) = uVar6;
    iVar2 = FUN_0c80b670();
    uVar12 = uVar10;
    if (iVar2 < 0) {
      puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar4 = puVar9[1];
      uVar6 = puVar9[2];
      *puVar8 = *puVar9;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
      uVar4 = unaff_r4[1];
      uVar6 = unaff_r4[2];
      *puVar9 = *unaff_r4;
      puVar9[1] = uVar4;
      puVar9[2] = uVar6;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
      *unaff_r4 = *puVar8;
      unaff_r4[1] = uVar4;
      unaff_r4[2] = uVar6;
    }
    goto LAB_0c80c52c;
  }
  iVar2 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar2 + 0x18);
  uVar12 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar10 = (uint)(bVar1 >> 1);
    iVar2 = iVar2 + 0x19;
  }
  else {
    uVar10 = *(uint *)(iVar2 + 0x1c);
    iVar2 = *(int *)(iVar2 + 0x20);
  }
  uVar11 = uVar7;
  if (uVar10 <= uVar7) {
    uVar11 = uVar10;
  }
  iVar3 = FUN_0c130b48(iVar2,*(undefined4 *)(unaff_r7 + 0x24),uVar11);
  if (iVar3 == 0) {
    if (uVar7 <= uVar10) {
LAB_0c80c852:
      puVar8 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar9 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar4 = puVar8[1];
      uVar6 = puVar8[2];
      *puVar9 = *puVar8;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
      uVar4 = unaff_r4[1];
      uVar6 = unaff_r4[2];
      *puVar8 = *unaff_r4;
      puVar8[1] = uVar4;
      puVar8[2] = uVar6;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
      *unaff_r4 = *puVar9;
      unaff_r4[1] = uVar4;
      unaff_r4[2] = uVar6;
      if (unaff_r10 == 0) {
        iVar3 = (int)puVar8 + 0xd;
      }
      else {
        iVar3 = puVar8[5];
      }
      iVar2 = FUN_0c130b48(iVar2,iVar3);
      if (iVar2 == 0) {
        if (unaff_r6 <= uVar10) goto LAB_0c80c52c;
      }
      else if (-1 < iVar2) goto LAB_0c80c52c;
      uVar4 = unaff_r4[1];
      uVar6 = unaff_r4[2];
      *puVar9 = *unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
      iVar2 = *(int *)(unaff_r7 + 0x2c);
      uVar4 = *(undefined4 *)(iVar2 + 0x1c);
      uVar6 = *(undefined4 *)(iVar2 + 0x20);
      *unaff_r4 = *(undefined4 *)(iVar2 + 0x18);
      unaff_r4[1] = uVar4;
      unaff_r4[2] = uVar6;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(iVar2 + 0x18) = *puVar9;
      *(undefined4 *)(iVar2 + 0x1c) = uVar4;
      *(undefined4 *)(iVar2 + 0x20) = uVar6;
      uVar12 = unaff_r10;
      goto LAB_0c80c52c;
    }
  }
  else if (-1 < iVar3) goto LAB_0c80c852;
  puVar8 = *(undefined4 **)(unaff_r7 + 0x2c);
  uVar4 = puVar8[1];
  uVar6 = puVar8[2];
  *(undefined4 *)(unaff_r7 + 0x3c) = *puVar8;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
  *puVar8 = puVar8[6];
  puVar8[1] = puVar8[7];
  puVar8[2] = puVar8[8];
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
  puVar8[6] = *(undefined4 *)(unaff_r7 + 0x3c);
  puVar8[7] = uVar4;
  puVar8[8] = uVar6;
  uVar12 = unaff_r10;
LAB_0c80c52c:
  iVar2 = *(int *)(unaff_r7 + 0x2c);
  if (uVar12 == 0) {
    iVar3 = iVar2 + 0x19;
    uVar10 = (uint)(*(byte *)(iVar2 + 0x18) >> 1);
  }
  else {
    uVar10 = *(uint *)(iVar2 + 0x1c);
    iVar3 = *(int *)(iVar2 + 0x20);
  }
  iVar2 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar2 + -0xc) << 0x1f) < 0) {
    uVar7 = *(uint *)(iVar2 + -8);
    iVar2 = *(int *)(iVar2 + -4);
  }
  else {
    uVar7 = (uint)(*(byte *)(iVar2 + -0xc) >> 1);
    iVar2 = iVar2 + -0xb;
  }
  uVar11 = uVar10;
  if (uVar7 <= uVar10) {
    uVar11 = uVar7;
  }
  iVar2 = FUN_0c130b48(iVar2,iVar3,uVar11);
  if (iVar2 == 0) {
    if (uVar10 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar2) {
    return;
  }
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  puVar8 = (undefined4 *)(unaff_r7 + 0x3c);
  puVar9 = (undefined4 *)(iVar3 + 0x18);
  uVar4 = *(undefined4 *)(iVar3 + 0x1c);
  uVar6 = *(undefined4 *)(iVar3 + 0x20);
  *puVar8 = *puVar9;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
  iVar2 = *(int *)(unaff_r7 + 0x28);
  uVar4 = *(undefined4 *)(iVar2 + -8);
  uVar6 = *(undefined4 *)(iVar2 + -4);
  *puVar9 = *(undefined4 *)(iVar2 + -0xc);
  *(undefined4 *)(iVar3 + 0x1c) = uVar4;
  *(undefined4 *)(iVar3 + 0x20) = uVar6;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar2 + -0xc) = *puVar8;
  *(undefined4 *)(iVar2 + -8) = uVar4;
  *(undefined4 *)(iVar2 + -4) = uVar6;
  iVar2 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar2 + 0x18);
  if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar2 + 0x10);
    iVar5 = *(int *)(iVar2 + 0x14);
  }
  else {
    uVar10 = (uint)(*(byte *)(iVar2 + 0xc) >> 1);
    iVar5 = iVar2 + 0xd;
  }
  bVar13 = (bVar1 & 1) == 0;
  if (bVar13) {
    bVar1 = bVar1 >> 1;
  }
  uVar7 = (uint)bVar1;
  if (bVar13) {
    iVar2 = iVar2 + 0x19;
  }
  else {
    uVar7 = *(uint *)(iVar2 + 0x1c);
    iVar2 = *(int *)(iVar2 + 0x20);
  }
  uVar11 = uVar10;
  if (uVar7 <= uVar10) {
    uVar11 = uVar7;
  }
  iVar2 = FUN_0c130b48(iVar2,iVar5,uVar11);
  if (iVar2 == 0) {
    if (uVar10 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar2) {
    return;
  }
  uVar4 = unaff_r4[1];
  uVar6 = unaff_r4[2];
  *puVar8 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
  uVar4 = *(undefined4 *)(iVar3 + 0x1c);
  uVar6 = *(undefined4 *)(iVar3 + 0x20);
  *unaff_r4 = *puVar9;
  unaff_r4[1] = uVar4;
  unaff_r4[2] = uVar6;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar9 = *puVar8;
  *(undefined4 *)(iVar3 + 0x1c) = uVar4;
  *(undefined4 *)(iVar3 + 0x20) = uVar6;
  iVar2 = FUN_0c80b670();
  if (iVar2 < 0) {
    puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar4 = puVar9[1];
    uVar6 = puVar9[2];
    *puVar8 = *puVar9;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
    uVar4 = unaff_r4[1];
    uVar6 = unaff_r4[2];
    *puVar9 = *unaff_r4;
    puVar9[1] = uVar4;
    puVar9[2] = uVar6;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
    *unaff_r4 = *puVar8;
    unaff_r4[1] = uVar4;
    unaff_r4[2] = uVar6;
  }
  return;
}


