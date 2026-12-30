// FUN_0c854b60 @ 0xc854b60  (thumb)

void FUN_0c854b60(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 *unaff_r4;
  uint unaff_r5;
  byte *pbVar10;
  undefined4 *unaff_r6;
  uint uVar11;
  int unaff_r7;
  uint uVar12;
  bool bVar13;
  
  bVar13 = -1 < (int)(unaff_r5 << 0x1f);
  if (bVar13) {
    iVar3 = *(int *)(unaff_r7 + 0x24) + 0xd;
  }
  else {
    unaff_r5 = *(uint *)(param_4 + 0x10);
    iVar3 = *(int *)(param_4 + 0x14);
  }
  bVar1 = *(byte *)(param_3 + 0x18);
  if (bVar13) {
    unaff_r5 = unaff_r5 >> 1;
  }
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    iVar2 = *(int *)(unaff_r7 + 0x24) + 0x19;
  }
  else {
    uVar12 = *(uint *)(param_3 + 0x1c);
    iVar2 = *(int *)(param_3 + 0x20);
  }
  uVar11 = unaff_r5;
  if (uVar12 <= unaff_r5) {
    uVar11 = uVar12;
  }
  iVar3 = FUN_0c130b48(iVar2,iVar3,uVar11);
  if (iVar3 == 0) {
    if (unaff_r5 <= uVar12) {
      return;
    }
  }
  else if (-1 < iVar3) {
    return;
  }
  pbVar9 = *(byte **)(unaff_r7 + 0x24);
  pbVar10 = pbVar9 + 0xc;
  uVar4 = *(undefined4 *)(pbVar9 + 0x10);
  uVar6 = *(undefined4 *)(pbVar9 + 0x14);
  *unaff_r4 = *(undefined4 *)pbVar10;
  unaff_r4[1] = uVar4;
  unaff_r4[2] = uVar6;
  uVar4 = unaff_r6[1];
  uVar6 = unaff_r6[2];
  *(undefined4 *)pbVar10 = *unaff_r6;
  *(undefined4 *)(pbVar9 + 0x10) = uVar4;
  *(undefined4 *)(pbVar9 + 0x14) = uVar6;
  uVar4 = unaff_r4[1];
  uVar6 = unaff_r4[2];
  *unaff_r6 = *unaff_r4;
  unaff_r6[1] = uVar4;
  unaff_r6[2] = uVar6;
  if ((int)((uint)*pbVar9 << 0x1f) < 0) {
    uVar11 = *(uint *)(pbVar9 + 4);
    pbVar5 = *(byte **)(pbVar9 + 8);
  }
  else {
    pbVar5 = pbVar9 + 1;
    uVar11 = (uint)(*pbVar9 >> 1);
  }
  if ((bVar1 & 1) == 0) {
    iVar3 = *(int *)(unaff_r7 + 0x24) + 0xd;
  }
  else {
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x14);
  }
  uVar7 = uVar11;
  if (uVar12 <= uVar11) {
    uVar7 = uVar12;
  }
  iVar3 = FUN_0c130b48(iVar3,pbVar5,uVar7);
  if (iVar3 == 0) {
    if (uVar11 <= uVar12) {
      return;
    }
  }
  else if (-1 < iVar3) {
    return;
  }
  puVar8 = *(undefined4 **)(unaff_r7 + 0x24);
  uVar4 = puVar8[1];
  uVar6 = puVar8[2];
  *unaff_r4 = *puVar8;
  unaff_r4[1] = uVar4;
  unaff_r4[2] = uVar6;
  uVar4 = *(undefined4 *)(pbVar9 + 0x10);
  uVar6 = *(undefined4 *)(pbVar9 + 0x14);
  *puVar8 = *(undefined4 *)pbVar10;
  puVar8[1] = uVar4;
  puVar8[2] = uVar6;
  uVar4 = unaff_r4[1];
  uVar6 = unaff_r4[2];
  *(undefined4 *)pbVar10 = *unaff_r4;
  *(undefined4 *)(pbVar9 + 0x10) = uVar4;
  *(undefined4 *)(pbVar9 + 0x14) = uVar6;
  return;
}


