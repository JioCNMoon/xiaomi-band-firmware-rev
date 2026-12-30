// FUN_0c80c34c @ 0xc80c34c  (thumb)

void FUN_0c80c34c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar12;
  uint unaff_r9;
  
  if (unaff_r5 <= unaff_r8) goto LAB_0c80c352;
  iVar7 = *(int *)(unaff_r7 + 0x2c);
  puVar9 = (undefined4 *)(unaff_r7 + 0x3c);
  puVar12 = (undefined4 *)(iVar7 + 0x18);
  uVar4 = *(undefined4 *)(iVar7 + 0x1c);
  uVar5 = *(undefined4 *)(iVar7 + 0x20);
  *puVar9 = *puVar12;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
  *puVar12 = *(undefined4 *)(iVar7 + 0x24);
  *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar7 + 0x28);
  *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar7 + 0x2c);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar7 + 0x24) = *puVar9;
  *(undefined4 *)(iVar7 + 0x28) = uVar4;
  *(undefined4 *)(iVar7 + 0x2c) = uVar5;
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar3 + 0x10);
    iVar3 = *(int *)(iVar3 + 0x14);
  }
  else {
    uVar10 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
    iVar3 = *(int *)(unaff_r7 + 0x2c) + 0xd;
  }
  if (unaff_r9 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x2c) + 0x19;
  }
  else {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
  }
  iVar3 = FUN_0c130b48(iVar2,iVar3);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
  if (iVar3 == 0) {
    if (unaff_r8 < uVar10) {
LAB_0c80ca2e:
      uVar4 = unaff_r4[1];
      uVar5 = unaff_r4[2];
      *puVar9 = *unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
      uVar4 = *(undefined4 *)(iVar7 + 0x1c);
      uVar5 = *(undefined4 *)(iVar7 + 0x20);
      *unaff_r4 = *puVar12;
      unaff_r4[1] = uVar4;
      unaff_r4[2] = uVar5;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
      *puVar12 = *puVar9;
      *(undefined4 *)(iVar7 + 0x1c) = uVar4;
      *(undefined4 *)(iVar7 + 0x20) = uVar5;
      iVar7 = FUN_0c80b670();
      if (iVar7 < 0) {
        puVar12 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar4 = puVar12[1];
        uVar5 = puVar12[2];
        *puVar9 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
        uVar4 = unaff_r4[1];
        uVar5 = unaff_r4[2];
        *puVar12 = *unaff_r4;
        puVar12[1] = uVar4;
        puVar12[2] = uVar5;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
        *unaff_r4 = *puVar9;
        unaff_r4[1] = uVar4;
        unaff_r4[2] = uVar5;
      }
    }
  }
  else if (iVar3 < 0) goto LAB_0c80ca2e;
  unaff_r9 = bVar1 & 1;
LAB_0c80c352:
  iVar7 = *(int *)(unaff_r7 + 0x2c);
  if (unaff_r9 == 0) {
    iVar3 = iVar7 + 0x25;
    uVar10 = (uint)(*(byte *)(iVar7 + 0x24) >> 1);
  }
  else {
    uVar10 = *(uint *)(iVar7 + 0x28);
    iVar3 = *(int *)(iVar7 + 0x2c);
  }
  iVar7 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
    uVar8 = *(uint *)(iVar7 + -8);
    iVar7 = *(int *)(iVar7 + -4);
  }
  else {
    uVar8 = (uint)(*(byte *)(iVar7 + -0xc) >> 1);
    iVar7 = iVar7 + -0xb;
  }
  uVar6 = uVar10;
  if (uVar8 <= uVar10) {
    uVar6 = uVar8;
  }
  iVar7 = FUN_0c130b48(iVar7,iVar3,uVar6);
  if (iVar7 == 0) {
    if (uVar10 <= uVar8) {
      return;
    }
  }
  else if (-1 < iVar7) {
    return;
  }
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  puVar9 = (undefined4 *)(unaff_r7 + 0x3c);
  puVar12 = (undefined4 *)(iVar3 + 0x24);
  uVar4 = *(undefined4 *)(iVar3 + 0x28);
  uVar5 = *(undefined4 *)(iVar3 + 0x2c);
  *puVar9 = *puVar12;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
  iVar7 = *(int *)(unaff_r7 + 0x28);
  uVar4 = *(undefined4 *)(iVar7 + -8);
  uVar5 = *(undefined4 *)(iVar7 + -4);
  *puVar12 = *(undefined4 *)(iVar7 + -0xc);
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  *(undefined4 *)(iVar3 + 0x2c) = uVar5;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar7 + -0xc) = *puVar9;
  *(undefined4 *)(iVar7 + -8) = uVar4;
  *(undefined4 *)(iVar7 + -4) = uVar5;
  if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar3 + 0x1c);
    iVar7 = *(int *)(iVar3 + 0x20);
  }
  else {
    uVar10 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
    iVar7 = iVar3 + 0x19;
  }
  if ((int)((uint)*(byte *)(iVar3 + 0x24) << 0x1f) < 0) {
    uVar8 = *(uint *)(iVar3 + 0x28);
    iVar2 = *(int *)(iVar3 + 0x2c);
  }
  else {
    uVar8 = (uint)(*(byte *)(iVar3 + 0x24) >> 1);
    iVar2 = iVar3 + 0x25;
  }
  uVar6 = uVar10;
  if (uVar8 <= uVar10) {
    uVar6 = uVar8;
  }
  iVar7 = FUN_0c130b48(iVar2,iVar7,uVar6);
  if (iVar7 == 0) {
    if (uVar10 <= uVar8) {
      return;
    }
  }
  else if (-1 < iVar7) {
    return;
  }
  iVar7 = *(int *)(unaff_r7 + 0x2c);
  puVar11 = (undefined4 *)(iVar7 + 0x18);
  uVar4 = *(undefined4 *)(iVar7 + 0x1c);
  uVar5 = *(undefined4 *)(iVar7 + 0x20);
  *puVar9 = *puVar11;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
  uVar4 = *(undefined4 *)(iVar3 + 0x28);
  uVar5 = *(undefined4 *)(iVar3 + 0x2c);
  *puVar11 = *puVar12;
  *(undefined4 *)(iVar7 + 0x1c) = uVar4;
  *(undefined4 *)(iVar7 + 0x20) = uVar5;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar12 = *puVar9;
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  *(undefined4 *)(iVar3 + 0x2c) = uVar5;
  if ((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar7 + 0x10);
    iVar3 = *(int *)(iVar7 + 0x14);
  }
  else {
    iVar3 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    uVar10 = (uint)(*(byte *)(iVar7 + 0xc) >> 1);
  }
  iVar3 = FUN_0c80b670(puVar11,iVar3,uVar10);
  if (iVar3 < 0) {
    uVar4 = unaff_r4[1];
    uVar5 = unaff_r4[2];
    *puVar9 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
    uVar4 = *(undefined4 *)(iVar7 + 0x1c);
    uVar5 = *(undefined4 *)(iVar7 + 0x20);
    *unaff_r4 = *puVar11;
    unaff_r4[1] = uVar4;
    unaff_r4[2] = uVar5;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar11 = *puVar9;
    *(undefined4 *)(iVar7 + 0x1c) = uVar4;
    *(undefined4 *)(iVar7 + 0x20) = uVar5;
    iVar7 = FUN_0c80b670();
    if (iVar7 < 0) {
      puVar12 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar4 = puVar12[1];
      uVar5 = puVar12[2];
      *puVar9 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
      uVar4 = unaff_r4[1];
      uVar5 = unaff_r4[2];
      *puVar12 = *unaff_r4;
      puVar12[1] = uVar4;
      puVar12[2] = uVar5;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
      *unaff_r4 = *puVar9;
      unaff_r4[1] = uVar4;
      unaff_r4[2] = uVar5;
    }
  }
  return;
}


