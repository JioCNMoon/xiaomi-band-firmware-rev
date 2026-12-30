// FUN_0c14e068 @ 0xc14e068  (thumb)

uint * FUN_0c14e068(uint *param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  
  uVar5 = *(uint *)(param_2 + 0x30) << 0x1b;
  if ((int)uVar5 < 0) {
    puVar14 = *(undefined4 **)(param_2 + 0x2c);
    puVar8 = *(undefined4 **)(param_2 + 0x18);
    puVar10 = *(undefined4 **)(param_2 + 0x14);
    puVar11 = puVar14;
    if (puVar14 < puVar8) {
      puVar11 = puVar8;
    }
    uVar12 = (int)puVar11 - (int)puVar10;
    if (puVar14 < puVar8) {
      *(undefined4 **)(param_2 + 0x2c) = puVar8;
    }
    if (0xffffffef < uVar12) {
LAB_0c14e1e6:
      uVar15 = heapcheck();
      piVar2 = (int *)uVar15;
      if (((piVar2[0x12] == 0) && (uVar12 = (uVar5 & 0xfffffffd | 8) - 1, uVar12 < 0x3c)) &&
         (*(int *)(uVar12 * 4 + 0x2ccca274) != 0)) {
        iVar3 = aKz((int)((ulonglong)uVar15 >> 0x20));
        piVar2[0x12] = iVar3;
        if (iVar3 != 0) {
          piVar2[0x20] = uVar5 | 8;
          if ((-1 < (int)(uVar5 << 0x1e)) || (iVar3 = FUN_0c12b198(iVar3,0,2), iVar3 == 0)) {
            puVar4 = (uint *)FUN_0c14bd94(*(int *)(*piVar2 + -0xc) + (int)piVar2,0);
            return puVar4;
          }
          FUN_0c12aea0(piVar2[0x12]);
          piVar2[0x12] = 0;
        }
      }
      iVar3 = *(int *)(*piVar2 + -0xc) + (int)piVar2;
      puVar4 = (uint *)FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 4);
      return puVar4;
    }
    if (uVar12 < 0xb) {
      pcVar1 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar12 * '\x02';
    }
    else {
      uVar5 = uVar12 + 0x10 & 0xfffffff0;
      pcVar1 = (char *)FUN_0c689664(uVar5);
      *param_1 = uVar5 | 1;
      param_1[1] = uVar12;
      param_1[2] = (uint)pcVar1;
    }
    pcVar13 = pcVar1;
    if (puVar10 == puVar11) goto LAB_0c14e0c6;
    if ((uVar12 - 1 < 6) || ((uint)((int)pcVar1 - ((int)puVar10 + 1)) < 3)) {
      pcVar9 = (char *)((int)puVar10 + -1);
      pcVar7 = pcVar1;
      do {
        pcVar9 = pcVar9 + 1;
        pcVar6 = pcVar7 + 1;
        *pcVar7 = *pcVar9;
        pcVar13 = pcVar1 + uVar12;
        pcVar7 = pcVar6;
      } while (pcVar6 != pcVar1 + uVar12);
      goto LAB_0c14e0c6;
    }
    uVar5 = uVar12 & 0xfffffffc;
    puVar8 = puVar10;
    do {
      puVar14 = puVar8;
      *(undefined4 *)pcVar13 = *puVar14;
      pcVar13 = pcVar13 + 4;
      puVar8 = puVar14 + 1;
    } while (puVar14 + 1 != (undefined4 *)((int)puVar10 + uVar5));
    if (uVar12 != uVar5) {
      pcVar1[(uVar12 >> 2) * 4] = *(char *)(puVar10 + (uVar12 >> 2));
      if ((puVar11 != (undefined4 *)((int)puVar14 + 5)) &&
         (pcVar1[uVar5 + 1] = *(char *)((int)puVar14 + 5),
         puVar11 != (undefined4 *)((int)puVar14 + 6))) {
        pcVar1[uVar5 + 2] = *(char *)((int)puVar14 + 6);
        pcVar13 = pcVar1 + uVar12;
        goto LAB_0c14e0c6;
      }
    }
  }
  else {
    if ((*(uint *)(param_2 + 0x30) & 8) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return param_1;
    }
    puVar11 = *(undefined4 **)(param_2 + 8);
    puVar8 = *(undefined4 **)(param_2 + 0x10);
    uVar12 = (int)puVar8 - (int)puVar11;
    if (0xffffffef < uVar12) goto LAB_0c14e1e6;
    if (uVar12 < 0xb) {
      pcVar1 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar12 * '\x02';
    }
    else {
      uVar5 = uVar12 + 0x10 & 0xfffffff0;
      pcVar1 = (char *)FUN_0c689664(uVar5);
      *param_1 = uVar5 | 1;
      param_1[1] = uVar12;
      param_1[2] = (uint)pcVar1;
    }
    pcVar13 = pcVar1;
    if (puVar8 == puVar11) goto LAB_0c14e0c6;
    if ((uVar12 - 1 < 6) || ((uint)((int)pcVar1 - ((int)puVar11 + 1)) < 3)) {
      pcVar9 = (char *)((int)puVar11 + -1);
      pcVar13 = pcVar1 + uVar12;
      do {
        pcVar9 = pcVar9 + 1;
        pcVar7 = pcVar1 + 1;
        *pcVar1 = *pcVar9;
        pcVar1 = pcVar7;
      } while (pcVar13 != pcVar7);
      goto LAB_0c14e0c6;
    }
    uVar5 = uVar12 & 0xfffffffc;
    puVar10 = puVar11;
    do {
      puVar14 = puVar10;
      *(undefined4 *)pcVar13 = *puVar14;
      pcVar13 = pcVar13 + 4;
      puVar10 = puVar14 + 1;
    } while (puVar14 + 1 != (undefined4 *)(uVar5 + (int)puVar11));
    pcVar13 = pcVar1 + uVar5;
    if (uVar5 == uVar12) goto LAB_0c14e0c6;
    pcVar1[(uVar12 >> 2) * 4] = *(char *)(puVar11 + (uVar12 >> 2));
    if ((puVar8 != (undefined4 *)((int)puVar14 + 5)) &&
       (pcVar13[1] = *(char *)((int)puVar14 + 5), puVar8 != (undefined4 *)((int)puVar14 + 6))) {
      pcVar13[2] = *(char *)((int)puVar14 + 6);
      pcVar13 = pcVar1 + uVar12;
      goto LAB_0c14e0c6;
    }
  }
  pcVar13 = pcVar1 + uVar12;
LAB_0c14e0c6:
  *pcVar13 = '\0';
  return param_1;
}


