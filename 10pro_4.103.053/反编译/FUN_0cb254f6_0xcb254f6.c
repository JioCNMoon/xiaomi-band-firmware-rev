// FUN_0cb254f6 @ 0xcb254f6  (thumb)

void FUN_0cb254f6(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  iVar4 = param_3 + param_2 * 0x10;
  puVar8 = param_1 + 4;
  *param_1 = *(undefined4 *)(param_3 + param_2 * 0x10);
  iVar7 = iVar4 + -0x10;
  param_1[1] = *(undefined4 *)(iVar4 + 4);
  param_1[2] = *(undefined4 *)(iVar4 + 8);
  param_1[3] = *(undefined4 *)(iVar4 + 0xc);
  puVar2 = puVar8;
  iVar4 = iVar7;
  for (iVar13 = param_2 + -1; 0 < iVar13; iVar13 = iVar13 + -1) {
    puVar9 = (uint *)(iVar4 + -4);
    puVar10 = puVar2 + 4;
    puVar3 = puVar2;
    do {
      puVar9 = puVar9 + 1;
      uVar5 = *puVar9;
      uVar11 = *(uint *)(param_4 + (uVar5 >> 0x18) * 4);
      uVar12 = *(uint *)(param_4 + ((uVar5 << 0x10) >> 0x18) * 4);
      uVar6 = *(uint *)(param_4 + ((uVar5 << 8) >> 0x18) * 4);
      puVar2 = puVar3 + 1;
      *puVar3 = *(uint *)(param_4 + (uVar5 & 0xff) * 4) ^ (uVar11 >> 8 | uVar11 << 0x18) ^
                (uVar12 >> 0x18 | uVar12 << 8) ^ (uVar6 >> 0x10 | uVar6 << 0x10);
      puVar3 = puVar2;
    } while (puVar2 != puVar10);
    iVar4 = iVar4 + -0x10;
  }
  iVar4 = (param_2 + -1) * -0x10;
  if (param_2 < 1) {
    iVar4 = 0;
  }
  iVar13 = param_2 * 0x10 + -0x10;
  if (param_2 < 1) {
    iVar13 = 0;
  }
  iVar1 = iVar7 + iVar4;
  *(undefined4 *)((int)puVar8 + iVar13) = *(undefined4 *)(iVar7 + iVar4);
  *(undefined4 *)((int)puVar8 + iVar13 + 4) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)((int)puVar8 + iVar13 + 8) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)((int)puVar8 + iVar13 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
  return;
}


