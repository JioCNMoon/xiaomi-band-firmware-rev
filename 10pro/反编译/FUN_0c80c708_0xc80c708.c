// FUN_0c80c708 @ 0xc80c708  (thumb)

void FUN_0c80c708(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *unaff_r4;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint unaff_r6;
  uint uVar11;
  int unaff_r7;
  bool bVar12;
  
  uVar11 = unaff_r6 >> 1;
  iVar7 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
    uVar8 = *(uint *)(iVar7 + -8);
    iVar7 = *(int *)(iVar7 + -4);
  }
  else {
    uVar8 = (uint)(*(byte *)(iVar7 + -0xc) >> 1);
    iVar7 = iVar7 + -0xb;
  }
  uVar6 = uVar11;
  if (uVar8 <= uVar11) {
    uVar6 = uVar8;
  }
  iVar7 = FUN_0c130b48(iVar7,param_2,uVar6);
  if (iVar7 == 0) {
    if (uVar11 <= uVar8) {
      return;
    }
  }
  else if (-1 < iVar7) {
    return;
  }
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  puVar9 = (undefined4 *)(unaff_r7 + 0x3c);
  puVar10 = (undefined4 *)(iVar4 + 0x18);
  uVar2 = *(undefined4 *)(iVar4 + 0x1c);
  uVar5 = *(undefined4 *)(iVar4 + 0x20);
  *puVar9 = *puVar10;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
  iVar7 = *(int *)(unaff_r7 + 0x28);
  uVar2 = *(undefined4 *)(iVar7 + -8);
  uVar5 = *(undefined4 *)(iVar7 + -4);
  *puVar10 = *(undefined4 *)(iVar7 + -0xc);
  *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  *(undefined4 *)(iVar4 + 0x20) = uVar5;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar7 + -0xc) = *puVar9;
  *(undefined4 *)(iVar7 + -8) = uVar2;
  *(undefined4 *)(iVar7 + -4) = uVar5;
  iVar7 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar7 + 0x18);
  if ((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0) {
    uVar11 = *(uint *)(iVar7 + 0x10);
    iVar3 = *(int *)(iVar7 + 0x14);
  }
  else {
    uVar11 = (uint)(*(byte *)(iVar7 + 0xc) >> 1);
    iVar3 = iVar7 + 0xd;
  }
  bVar12 = (bVar1 & 1) == 0;
  if (bVar12) {
    bVar1 = bVar1 >> 1;
  }
  uVar8 = (uint)bVar1;
  if (bVar12) {
    iVar7 = iVar7 + 0x19;
  }
  else {
    uVar8 = *(uint *)(iVar7 + 0x1c);
    iVar7 = *(int *)(iVar7 + 0x20);
  }
  uVar6 = uVar11;
  if (uVar8 <= uVar11) {
    uVar6 = uVar8;
  }
  iVar7 = FUN_0c130b48(iVar7,iVar3,uVar6);
  if (iVar7 == 0) {
    if (uVar11 <= uVar8) {
      return;
    }
  }
  else if (-1 < iVar7) {
    return;
  }
  uVar2 = unaff_r4[1];
  uVar5 = unaff_r4[2];
  *puVar9 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
  uVar2 = *(undefined4 *)(iVar4 + 0x1c);
  uVar5 = *(undefined4 *)(iVar4 + 0x20);
  *unaff_r4 = *puVar10;
  unaff_r4[1] = uVar2;
  unaff_r4[2] = uVar5;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar10 = *puVar9;
  *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  *(undefined4 *)(iVar4 + 0x20) = uVar5;
  iVar7 = FUN_0c80b670();
  if (iVar7 < 0) {
    puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar2 = puVar10[1];
    uVar5 = puVar10[2];
    *puVar9 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
    uVar2 = unaff_r4[1];
    uVar5 = unaff_r4[2];
    *puVar10 = *unaff_r4;
    puVar10[1] = uVar2;
    puVar10[2] = uVar5;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
    *unaff_r4 = *puVar9;
    unaff_r4[1] = uVar2;
    unaff_r4[2] = uVar5;
  }
  return;
}


