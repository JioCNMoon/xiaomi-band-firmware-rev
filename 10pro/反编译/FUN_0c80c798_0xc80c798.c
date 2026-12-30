// FUN_0c80c798 @ 0xc80c798  (thumb)

void FUN_0c80c798(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r4;
  uint uVar9;
  uint unaff_r5;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint unaff_r6;
  int unaff_r7;
  uint uVar12;
  uint unaff_r8;
  byte bVar13;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR != '\0') {
    unaff_r9 = param_3 + 0x19;
  }
  iVar3 = FUN_0c130b48(unaff_r9);
  if (iVar3 == 0) {
    if (unaff_r5 <= unaff_r8) goto LAB_0c80c7b6;
LAB_0c80cac0:
    puVar8 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar5 = puVar8[1];
    uVar7 = puVar8[2];
    *(undefined4 *)(unaff_r7 + 0x3c) = *puVar8;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
    *puVar8 = puVar8[6];
    puVar8[1] = puVar8[7];
    puVar8[2] = puVar8[8];
    uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
    puVar8[6] = *(undefined4 *)(unaff_r7 + 0x3c);
    puVar8[7] = uVar5;
    puVar8[8] = uVar7;
    unaff_r11 = unaff_r10;
  }
  else {
    if (iVar3 < 0) goto LAB_0c80cac0;
LAB_0c80c7b6:
    puVar8 = *(undefined4 **)(unaff_r7 + 0x2c);
    puVar10 = (undefined4 *)(unaff_r7 + 0x3c);
    uVar5 = puVar8[1];
    uVar7 = puVar8[2];
    *puVar10 = *puVar8;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
    uVar5 = unaff_r4[1];
    uVar7 = unaff_r4[2];
    *puVar8 = *unaff_r4;
    puVar8[1] = uVar5;
    puVar8[2] = uVar7;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
    *unaff_r4 = *puVar10;
    unaff_r4[1] = uVar5;
    unaff_r4[2] = uVar7;
    if (unaff_r10 == 0) {
      iVar3 = (int)puVar8 + 0xd;
    }
    else {
      iVar3 = puVar8[5];
    }
    iVar3 = FUN_0c130b48(unaff_r9,iVar3);
    if (iVar3 == 0) {
      if (unaff_r8 < unaff_r6) {
LAB_0c80c7fa:
        uVar5 = unaff_r4[1];
        uVar7 = unaff_r4[2];
        *puVar10 = *unaff_r4;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
        iVar3 = *(int *)(unaff_r7 + 0x2c);
        uVar5 = *(undefined4 *)(iVar3 + 0x1c);
        uVar7 = *(undefined4 *)(iVar3 + 0x20);
        *unaff_r4 = *(undefined4 *)(iVar3 + 0x18);
        unaff_r4[1] = uVar5;
        unaff_r4[2] = uVar7;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar3 + 0x18) = *puVar10;
        *(undefined4 *)(iVar3 + 0x1c) = uVar5;
        *(undefined4 *)(iVar3 + 0x20) = uVar7;
        unaff_r11 = unaff_r10;
      }
    }
    else if (iVar3 < 0) goto LAB_0c80c7fa;
  }
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  if (unaff_r11 == 0) {
    iVar4 = iVar3 + 0x19;
    uVar9 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
  }
  else {
    uVar9 = *(uint *)(iVar3 + 0x1c);
    iVar4 = *(int *)(iVar3 + 0x20);
  }
  bVar1 = *(byte *)(iVar3 + 0x24);
  bVar13 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    iVar3 = iVar3 + 0x25;
  }
  else {
    uVar12 = *(uint *)(iVar3 + 0x28);
    iVar3 = *(int *)(iVar3 + 0x2c);
  }
  uVar6 = uVar9;
  if (uVar12 <= uVar9) {
    uVar6 = uVar12;
  }
  iVar3 = FUN_0c130b48(iVar3,iVar4,uVar6);
  if (iVar3 == 0) {
    if (uVar9 <= uVar12) goto LAB_0c80c352;
  }
  else if (-1 < iVar3) goto LAB_0c80c352;
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  puVar8 = (undefined4 *)(unaff_r7 + 0x3c);
  puVar10 = (undefined4 *)(iVar3 + 0x18);
  uVar5 = *(undefined4 *)(iVar3 + 0x1c);
  uVar7 = *(undefined4 *)(iVar3 + 0x20);
  *puVar8 = *puVar10;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
  *puVar10 = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x2c);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar3 + 0x24) = *puVar8;
  *(undefined4 *)(iVar3 + 0x28) = uVar5;
  *(undefined4 *)(iVar3 + 0x2c) = uVar7;
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
    uVar9 = *(uint *)(iVar4 + 0x10);
    iVar4 = *(int *)(iVar4 + 0x14);
  }
  else {
    uVar9 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
    iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
  }
  if ((bVar1 & 1) == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x2c) + 0x19;
  }
  else {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
  }
  uVar6 = uVar9;
  if (uVar12 <= uVar9) {
    uVar6 = uVar12;
  }
  iVar4 = FUN_0c130b48(iVar2,iVar4,uVar6);
  bVar13 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
  if (iVar4 == 0) {
    if (uVar12 < uVar9) {
LAB_0c80ca2e:
      uVar5 = unaff_r4[1];
      uVar7 = unaff_r4[2];
      *puVar8 = *unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
      uVar5 = *(undefined4 *)(iVar3 + 0x1c);
      uVar7 = *(undefined4 *)(iVar3 + 0x20);
      *unaff_r4 = *puVar10;
      unaff_r4[1] = uVar5;
      unaff_r4[2] = uVar7;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
      *puVar10 = *puVar8;
      *(undefined4 *)(iVar3 + 0x1c) = uVar5;
      *(undefined4 *)(iVar3 + 0x20) = uVar7;
      iVar3 = FUN_0c80b670();
      if (iVar3 < 0) {
        puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar5 = puVar10[1];
        uVar7 = puVar10[2];
        *puVar8 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
        uVar5 = unaff_r4[1];
        uVar7 = unaff_r4[2];
        *puVar10 = *unaff_r4;
        puVar10[1] = uVar5;
        puVar10[2] = uVar7;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *unaff_r4 = *puVar8;
        unaff_r4[1] = uVar5;
        unaff_r4[2] = uVar7;
      }
    }
  }
  else if (iVar4 < 0) goto LAB_0c80ca2e;
  bVar13 = bVar13 & 1;
LAB_0c80c352:
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  if (bVar13 == 0) {
    iVar4 = iVar3 + 0x25;
    uVar9 = (uint)(*(byte *)(iVar3 + 0x24) >> 1);
  }
  else {
    uVar9 = *(uint *)(iVar3 + 0x28);
    iVar4 = *(int *)(iVar3 + 0x2c);
  }
  iVar3 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar3 + -0xc) << 0x1f) < 0) {
    uVar12 = *(uint *)(iVar3 + -8);
    iVar3 = *(int *)(iVar3 + -4);
  }
  else {
    uVar12 = (uint)(*(byte *)(iVar3 + -0xc) >> 1);
    iVar3 = iVar3 + -0xb;
  }
  uVar6 = uVar9;
  if (uVar12 <= uVar9) {
    uVar6 = uVar12;
  }
  iVar3 = FUN_0c130b48(iVar3,iVar4,uVar6);
  if (iVar3 == 0) {
    if (uVar9 <= uVar12) {
      return;
    }
  }
  else if (-1 < iVar3) {
    return;
  }
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  puVar8 = (undefined4 *)(unaff_r7 + 0x3c);
  puVar10 = (undefined4 *)(iVar4 + 0x24);
  uVar5 = *(undefined4 *)(iVar4 + 0x28);
  uVar7 = *(undefined4 *)(iVar4 + 0x2c);
  *puVar8 = *puVar10;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
  iVar3 = *(int *)(unaff_r7 + 0x28);
  uVar5 = *(undefined4 *)(iVar3 + -8);
  uVar7 = *(undefined4 *)(iVar3 + -4);
  *puVar10 = *(undefined4 *)(iVar3 + -0xc);
  *(undefined4 *)(iVar4 + 0x28) = uVar5;
  *(undefined4 *)(iVar4 + 0x2c) = uVar7;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar3 + -0xc) = *puVar8;
  *(undefined4 *)(iVar3 + -8) = uVar5;
  *(undefined4 *)(iVar3 + -4) = uVar7;
  if ((int)((uint)*(byte *)(iVar4 + 0x18) << 0x1f) < 0) {
    uVar9 = *(uint *)(iVar4 + 0x1c);
    iVar3 = *(int *)(iVar4 + 0x20);
  }
  else {
    uVar9 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
    iVar3 = iVar4 + 0x19;
  }
  if ((int)((uint)*(byte *)(iVar4 + 0x24) << 0x1f) < 0) {
    uVar12 = *(uint *)(iVar4 + 0x28);
    iVar2 = *(int *)(iVar4 + 0x2c);
  }
  else {
    uVar12 = (uint)(*(byte *)(iVar4 + 0x24) >> 1);
    iVar2 = iVar4 + 0x25;
  }
  uVar6 = uVar9;
  if (uVar12 <= uVar9) {
    uVar6 = uVar12;
  }
  iVar3 = FUN_0c130b48(iVar2,iVar3,uVar6);
  if (iVar3 == 0) {
    if (uVar9 <= uVar12) {
      return;
    }
  }
  else if (-1 < iVar3) {
    return;
  }
  iVar3 = *(int *)(unaff_r7 + 0x2c);
  puVar11 = (undefined4 *)(iVar3 + 0x18);
  uVar5 = *(undefined4 *)(iVar3 + 0x1c);
  uVar7 = *(undefined4 *)(iVar3 + 0x20);
  *puVar8 = *puVar11;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
  uVar5 = *(undefined4 *)(iVar4 + 0x28);
  uVar7 = *(undefined4 *)(iVar4 + 0x2c);
  *puVar11 = *puVar10;
  *(undefined4 *)(iVar3 + 0x1c) = uVar5;
  *(undefined4 *)(iVar3 + 0x20) = uVar7;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar10 = *puVar8;
  *(undefined4 *)(iVar4 + 0x28) = uVar5;
  *(undefined4 *)(iVar4 + 0x2c) = uVar7;
  if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
    uVar9 = *(uint *)(iVar3 + 0x10);
    iVar4 = *(int *)(iVar3 + 0x14);
  }
  else {
    iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    uVar9 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
  }
  iVar4 = FUN_0c80b670(puVar11,iVar4,uVar9);
  if (iVar4 < 0) {
    uVar5 = unaff_r4[1];
    uVar7 = unaff_r4[2];
    *puVar8 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
    uVar5 = *(undefined4 *)(iVar3 + 0x1c);
    uVar7 = *(undefined4 *)(iVar3 + 0x20);
    *unaff_r4 = *puVar11;
    unaff_r4[1] = uVar5;
    unaff_r4[2] = uVar7;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar11 = *puVar8;
    *(undefined4 *)(iVar3 + 0x1c) = uVar5;
    *(undefined4 *)(iVar3 + 0x20) = uVar7;
    iVar3 = FUN_0c80b670();
    if (iVar3 < 0) {
      puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar5 = puVar10[1];
      uVar7 = puVar10[2];
      *puVar8 = *puVar10;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
      uVar5 = unaff_r4[1];
      uVar7 = unaff_r4[2];
      *puVar10 = *unaff_r4;
      puVar10[1] = uVar5;
      puVar10[2] = uVar7;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
      *unaff_r4 = *puVar8;
      unaff_r4[1] = uVar5;
      unaff_r4[2] = uVar7;
    }
  }
  return;
}


