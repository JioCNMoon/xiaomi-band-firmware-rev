// FUN_0c2c660c @ 0xc2c660c  (thumb)

void FUN_0c2c660c(int param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  byte *pbVar17;
  
  uVar16 = *(byte *)(param_1 + 0xb) + 7;
  puVar14 = (uint *)((int)param_2 + (uVar16 >> 3));
  uVar16 = (int)uVar16 >> 3;
  puVar9 = param_3;
  puVar15 = param_2;
  if (param_2 < puVar14) {
    puVar15 = puVar14;
    if ((uVar16 - 1 < 5) || ((uint)((int)param_2 - (int)((int)param_3 + 1)) < 3)) {
      pcVar7 = (char *)((int)param_2 + -1);
      puVar9 = (uint *)((int)param_3 + uVar16);
      do {
        puVar14 = (uint *)((int)param_3 + 1);
        pcVar7 = pcVar7 + 1;
        *pcVar7 = *pcVar7 + (byte)*param_3;
        param_3 = puVar14;
      } while (puVar9 != puVar14);
    }
    else {
      uVar13 = uVar16 & 0x3c;
      uVar12 = uVar16 >> 2;
      puVar8 = (uint *)(uVar13 + (int)param_2);
      puVar9 = param_2;
      puVar4 = param_3;
      do {
        puVar6 = puVar9 + 1;
        *puVar9 = (*puVar4 & 0x7f7f7f7f) + (*puVar9 & 0x7f7f7f7f) ^ (*puVar4 ^ *puVar9) & 0x80808080
        ;
        puVar9 = puVar6;
        puVar4 = puVar4 + 1;
      } while (puVar8 != puVar6);
      puVar9 = (uint *)((int)param_3 + uVar13);
      if (uVar16 != uVar13) {
        *(byte *)(param_2 + uVar12) = (char)param_2[uVar12] + (byte)param_3[uVar12];
        if (((uint *)((int)puVar8 + 1) < puVar14) &&
           (*(byte *)((int)puVar8 + 1) = *(char *)((int)puVar8 + 1) + *(byte *)((int)puVar9 + 1),
           (uint *)((int)puVar8 + 2) < puVar14)) {
          pbVar10 = (byte *)((int)puVar9 + 2);
          puVar9 = (uint *)((int)param_3 + uVar16);
          *(byte *)((int)puVar8 + 2) = *(char *)((int)puVar8 + 2) + *pbVar10;
        }
        else {
          puVar9 = (uint *)((int)param_3 + uVar16);
        }
      }
    }
  }
  param_2 = (uint *)((int)param_2 + *(int *)(param_1 + 4));
  if (puVar15 < param_2) {
    pbVar10 = (byte *)((int)puVar9 + ~uVar16);
    puVar14 = (uint *)((int)puVar9 + ((int)param_2 - (int)puVar15));
    pbVar17 = (byte *)(~uVar16 + (int)puVar15);
    do {
      while( true ) {
        pbVar10 = pbVar10 + 1;
        bVar1 = *pbVar10;
        pbVar17 = pbVar17 + 1;
        puVar4 = (uint *)((int)puVar9 + 1);
        uVar16 = (uint)*pbVar17 - (uint)bVar1;
        uVar13 = (uint)(byte)*puVar9 - (uint)bVar1;
        iVar3 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
        iVar5 = uVar16 + uVar13;
        iVar11 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        bVar2 = (byte)*puVar9;
        if (iVar11 <= iVar3) {
          bVar2 = *pbVar17;
          iVar3 = iVar11;
        }
        puVar9 = puVar4;
        if (iVar3 <= iVar5) break;
        *(byte *)puVar15 = (char)*puVar15 + bVar1;
        puVar15 = (uint *)((int)puVar15 + 1);
        if (puVar4 == puVar14) {
          return;
        }
      }
      *(byte *)puVar15 = (char)*puVar15 + bVar2;
      puVar15 = (uint *)((int)puVar15 + 1);
    } while (puVar4 != puVar14);
  }
  return;
}


