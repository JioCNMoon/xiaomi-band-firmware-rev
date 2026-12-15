// sensor_rgb @ 0xc323c79  (thumb)

void sensor_rgb(int param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  char *pcVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  byte *pbVar16;
  
  uVar15 = *(byte *)(param_1 + 0xb) + 7;
  puVar14 = (uint *)((int)param_2 + (uVar15 >> 3));
  uVar15 = (int)uVar15 >> 3;
  if (param_2 < puVar14) {
    if ((uVar15 - 1 < 5) || ((uint)((int)param_2 - (int)((int)param_3 + 1)) < 3)) {
      pcVar7 = (char *)((int)param_2 + -1);
      puVar9 = (uint *)((int)param_3 + uVar15);
      puVar8 = param_3;
      do {
        puVar5 = (uint *)((int)puVar8 + 1);
        pcVar7 = pcVar7 + 1;
        *pcVar7 = *pcVar7 + (byte)*puVar8;
        puVar8 = puVar5;
        param_3 = puVar9;
      } while (puVar9 != puVar5);
    }
    else {
      uVar13 = uVar15 & 0x3c;
      uVar12 = uVar15 >> 2;
      puVar5 = (uint *)(uVar13 + (int)param_2);
      puVar8 = param_2;
      puVar9 = param_3;
      do {
        puVar6 = puVar8 + 1;
        *puVar8 = (*puVar9 & 0x7f7f7f7f) + (*puVar8 & 0x7f7f7f7f) ^ (*puVar9 ^ *puVar8) & 0x80808080
        ;
        puVar8 = puVar6;
        puVar9 = puVar9 + 1;
      } while (puVar5 != puVar6);
      puVar8 = (uint *)((int)param_3 + uVar13);
      if (uVar15 == uVar13) {
        param_3 = puVar8;
      }
      else {
        *(byte *)(param_2 + uVar12) = (char)param_2[uVar12] + (byte)param_3[uVar12];
        if (((uint *)((int)puVar5 + 1) < puVar14) &&
           (*(byte *)((int)puVar5 + 1) = *(char *)((int)puVar5 + 1) + *(byte *)((int)puVar8 + 1),
           (uint *)((int)puVar5 + 2) < puVar14)) {
          *(byte *)((int)puVar5 + 2) = *(char *)((int)puVar5 + 2) + *(byte *)((int)puVar8 + 2);
          param_3 = (uint *)((int)param_3 + uVar15);
        }
        else {
          param_3 = (uint *)((int)param_3 + uVar15);
        }
      }
    }
  }
  else {
    puVar14 = param_2;
  }
  param_2 = (uint *)((int)param_2 + *(int *)(param_1 + 4));
  if (puVar14 < param_2) {
    pbVar10 = (byte *)((int)param_3 + ~uVar15);
    puVar8 = (uint *)((int)param_3 + ((int)param_2 - (int)puVar14));
    pbVar16 = (byte *)(~uVar15 + (int)puVar14);
    do {
      while( true ) {
        pbVar10 = pbVar10 + 1;
        bVar1 = *pbVar10;
        pbVar16 = pbVar16 + 1;
        puVar9 = (uint *)((int)param_3 + 1);
        uVar15 = (uint)*pbVar16 - (uint)bVar1;
        uVar13 = (uint)(byte)*param_3 - (uint)bVar1;
        iVar3 = (uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f);
        iVar4 = uVar15 + uVar13;
        iVar11 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        bVar2 = (byte)*param_3;
        if (iVar11 <= iVar3) {
          bVar2 = *pbVar16;
          iVar3 = iVar11;
        }
        param_3 = puVar9;
        if (iVar3 <= iVar4) break;
        *(byte *)puVar14 = (char)*puVar14 + bVar1;
        puVar14 = (uint *)((int)puVar14 + 1);
        if (puVar9 == puVar8) {
          return;
        }
      }
      *(byte *)puVar14 = (char)*puVar14 + bVar2;
      puVar14 = (uint *)((int)puVar14 + 1);
    } while (puVar9 != puVar8);
  }
  return;
}


