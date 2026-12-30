// FUN_0c854b5c @ 0xc854b5c  (thumb)

void FUN_0c854b5c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int in_r3;
  byte *pbVar9;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar10;
  byte *pbVar11;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar12;
  bool bVar13;
  
  uVar10 = (uint)*(byte *)(unaff_r5 + 0xc);
  iVar5 = *(int *)(unaff_r7 + 0x24);
  bVar13 = -1 < (int)(uVar10 << 0x1f);
  if (bVar13) {
    iVar2 = *(int *)(unaff_r7 + 0x24) + 0xd;
  }
  else {
    uVar10 = *(uint *)(in_r3 + 0x10);
    iVar2 = *(int *)(in_r3 + 0x14);
  }
  bVar1 = *(byte *)(iVar5 + 0x18);
  if (bVar13) {
    uVar10 = uVar10 >> 1;
  }
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    iVar5 = *(int *)(unaff_r7 + 0x24) + 0x19;
  }
  else {
    uVar12 = *(uint *)(iVar5 + 0x1c);
    iVar5 = *(int *)(iVar5 + 0x20);
  }
  uVar7 = uVar10;
  if (uVar12 <= uVar10) {
    uVar7 = uVar12;
  }
  iVar5 = FUN_0c130b48(iVar5,iVar2,uVar7);
  if (iVar5 == 0) {
    if (uVar10 <= uVar12) {
      return;
    }
  }
  else if (-1 < iVar5) {
    return;
  }
  pbVar9 = *(byte **)(unaff_r7 + 0x24);
  pbVar11 = pbVar9 + 0xc;
  uVar3 = *(undefined4 *)(pbVar9 + 0x10);
  uVar6 = *(undefined4 *)(pbVar9 + 0x14);
  *unaff_r4 = *(undefined4 *)pbVar11;
  unaff_r4[1] = uVar3;
  unaff_r4[2] = uVar6;
  uVar3 = unaff_r6[1];
  uVar6 = unaff_r6[2];
  *(undefined4 *)pbVar11 = *unaff_r6;
  *(undefined4 *)(pbVar9 + 0x10) = uVar3;
  *(undefined4 *)(pbVar9 + 0x14) = uVar6;
  uVar3 = unaff_r4[1];
  uVar6 = unaff_r4[2];
  *unaff_r6 = *unaff_r4;
  unaff_r6[1] = uVar3;
  unaff_r6[2] = uVar6;
  if ((int)((uint)*pbVar9 << 0x1f) < 0) {
    uVar10 = *(uint *)(pbVar9 + 4);
    pbVar4 = *(byte **)(pbVar9 + 8);
  }
  else {
    pbVar4 = pbVar9 + 1;
    uVar10 = (uint)(*pbVar9 >> 1);
  }
  if ((bVar1 & 1) == 0) {
    iVar5 = *(int *)(unaff_r7 + 0x24) + 0xd;
  }
  else {
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x14);
  }
  uVar7 = uVar10;
  if (uVar12 <= uVar10) {
    uVar7 = uVar12;
  }
  iVar5 = FUN_0c130b48(iVar5,pbVar4,uVar7);
  if (iVar5 == 0) {
    if (uVar10 <= uVar12) {
      return;
    }
  }
  else if (-1 < iVar5) {
    return;
  }
  puVar8 = *(undefined4 **)(unaff_r7 + 0x24);
  uVar3 = puVar8[1];
  uVar6 = puVar8[2];
  *unaff_r4 = *puVar8;
  unaff_r4[1] = uVar3;
  unaff_r4[2] = uVar6;
  uVar3 = *(undefined4 *)(pbVar9 + 0x10);
  uVar6 = *(undefined4 *)(pbVar9 + 0x14);
  *puVar8 = *(undefined4 *)pbVar11;
  puVar8[1] = uVar3;
  puVar8[2] = uVar6;
  uVar3 = unaff_r4[1];
  uVar6 = unaff_r4[2];
  *(undefined4 *)pbVar11 = *unaff_r4;
  *(undefined4 *)(pbVar9 + 0x10) = uVar3;
  *(undefined4 *)(pbVar9 + 0x14) = uVar6;
  return;
}


