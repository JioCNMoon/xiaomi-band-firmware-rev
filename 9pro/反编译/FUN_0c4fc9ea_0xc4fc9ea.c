// FUN_0c4fc9ea @ 0xc4fc9ea  (thumb)

void FUN_0c4fc9ea(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5,
                 code *param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint auStack_38 [5];
  byte *pbVar6;
  undefined4 *puVar14;
  
  if (param_1 == param_2) {
    uVar17 = param_3;
    while( true ) {
      iVar10 = (param_1 + param_3) - uVar17;
      if (uVar17 < 0x10) break;
      (*param_6)(iVar10,auStack_38,param_4,param_6,param_4);
      iVar8 = 0;
      puVar16 = param_5 + -1;
      puVar7 = auStack_38;
      do {
        uVar3 = *(uint *)(iVar10 + iVar8 * 4);
        puVar16 = puVar16 + 1;
        *(uint *)(((param_1 + param_3) - uVar17) + iVar8 * 4) = *puVar16 ^ *puVar7;
        iVar8 = iVar8 + 1;
        *puVar16 = uVar3;
        puVar7 = puVar7 + 1;
      } while (iVar8 != 4);
      uVar17 = uVar17 - 0x10;
    }
  }
  else {
    puVar16 = (uint *)(param_2 + 0xc);
    puVar12 = param_5;
    uVar17 = param_3;
    while( true ) {
      puVar2 = (undefined4 *)((param_1 + param_3) - uVar17);
      if (uVar17 < 0x10) break;
      (*param_6)(puVar2,puVar16 + -3);
      puVar7 = puVar16 + -4;
      puVar15 = puVar12 + -1;
      do {
        puVar7 = puVar7 + 1;
        puVar15 = puVar15 + 1;
        *puVar7 = *puVar7 ^ *puVar15;
      } while (puVar7 != puVar16);
      uVar17 = uVar17 - 0x10;
      puVar16 = puVar16 + 4;
      puVar12 = puVar2;
    }
    puVar2 = param_5;
    puVar13 = puVar12;
    do {
      puVar14 = puVar13 + 1;
      *puVar2 = *puVar13;
      puVar2 = puVar2 + 1;
      puVar13 = puVar14;
    } while (puVar14 != puVar12 + 4);
  }
  iVar10 = (param_3 >> 4) * -0x10 + param_3;
  pbVar9 = (byte *)(param_1 + (param_3 & 0xfffffff0));
  if (iVar10 != 0) {
    (*param_6)(pbVar9,auStack_38);
    pbVar4 = (byte *)((int)param_5 + -1);
    pbVar11 = (byte *)(param_2 + (param_3 & 0xfffffff0) + -1);
    pbVar6 = pbVar9;
    puVar16 = auStack_38;
    do {
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar6;
      pbVar4 = pbVar4 + 1;
      pbVar11 = pbVar11 + 1;
      *pbVar11 = (byte)*puVar16 ^ *pbVar4;
      *pbVar4 = bVar1;
      pbVar6 = pbVar5;
      puVar16 = (uint *)((int)puVar16 + 1);
    } while (pbVar5 != pbVar9 + iVar10);
    do {
      *(byte *)((int)param_5 + iVar10) = pbVar9[iVar10];
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x10);
  }
  return;
}


