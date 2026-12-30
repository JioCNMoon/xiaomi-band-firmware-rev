// FUN_0c09830c @ 0xc09830c  (thumb)

undefined4
FUN_0c09830c(int param_1,ushort *param_2,int param_3,int *param_4,uint *param_5,ushort *param_6)

{
  char cVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  ushort *puStack_90;
  ushort *puStack_8c;
  uint uStack_88;
  ushort *puStack_80;
  uint uStack_74;
  uint uStack_6c;
  ushort auStack_68 [16];
  ushort auStack_48 [18];
  
  iVar4 = 0;
  puVar11 = auStack_48;
  puVar2 = puVar11;
  do {
    iVar4 = iVar4 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (iVar4 != 0x10);
  for (puVar2 = param_2; param_2 + param_3 != puVar2; puVar2 = puVar2 + 1) {
    auStack_48[*puVar2] = auStack_48[*puVar2] + 1;
  }
  uVar3 = 0xf;
  uVar15 = *param_5;
  while (puVar11[uVar3] == 0) {
    uVar3 = uVar3 - 1;
    if (uVar3 == 0) {
      puVar6 = (undefined2 *)*param_4;
      *param_4 = (int)(puVar6 + 2);
      puVar6[1] = 0;
      *puVar6 = 0x140;
      puVar6 = (undefined2 *)*param_4;
      *param_4 = (int)(puVar6 + 2);
      *puVar6 = 0x140;
      puVar6[1] = 0;
      *param_5 = 1;
      return 0;
    }
  }
  uVar5 = 1;
  puVar2 = puVar11;
  while ((uVar5 != uVar3 && (puVar2 = puVar2 + 1, *puVar2 == 0))) {
    uVar5 = uVar5 + 1;
  }
  iVar4 = 1;
  iVar17 = 1;
  puVar2 = puVar11;
  do {
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 * 2 - (uint)*puVar2;
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    iVar17 = iVar17 + 1;
  } while (iVar17 != 0x10);
  if ((iVar4 != 0) && ((param_1 == 0 || (uVar3 != 1)))) {
    return 0xffffffff;
  }
  auStack_68[1] = 0;
  iVar4 = 1;
  puVar2 = auStack_68;
  do {
    puVar11 = puVar11 + 1;
    iVar4 = iVar4 + 1;
    puVar2[2] = puVar2[1] + *puVar11;
    puVar2 = puVar2 + 1;
  } while (iVar4 != 0xf);
  for (iVar4 = 0; iVar4 != param_3; iVar4 = iVar4 + 1) {
    uVar7 = (uint)param_2[iVar4];
    if (uVar7 != 0) {
      uVar14 = auStack_68[uVar7];
      auStack_68[uVar7] = uVar14 + 1;
      param_6[uVar14] = (ushort)iVar4;
    }
  }
  if (param_1 == 0) {
    puStack_90 = param_6;
    puStack_8c = param_6;
    uStack_74 = 0x14;
  }
  else {
    bVar19 = param_1 != 1;
    uStack_74 = 0x101;
    if (bVar19) {
      uStack_74 = 0;
    }
    puStack_90 = (ushort *)0x2c627ad8;
    if (!bVar19) {
      puStack_90 = (ushort *)0x2c628570;
    }
    puStack_8c = (ushort *)0x2c627a98;
    if (!bVar19) {
      puStack_8c = (ushort *)0x2c627cd0;
    }
  }
  if (uVar3 <= uVar15) {
    uVar15 = uVar3;
  }
  if (uVar15 < uVar5) {
    uVar15 = uVar5;
  }
  uStack_6c = 1 << (uVar15 & 0xff);
  uVar7 = uStack_6c - 1;
  iVar4 = *param_4;
  if (param_1 == 1) {
    bVar20 = 0x353 < uStack_6c;
    bVar19 = uStack_6c == 0x354;
  }
  else {
    if (param_1 != 2) goto LAB_0c098452;
    bVar20 = 0x24f < uStack_6c;
    bVar19 = uStack_6c == 0x250;
  }
  if (bVar20 && !bVar19) {
    return 1;
  }
LAB_0c098452:
  puStack_80 = param_6;
  uVar12 = 0;
  uStack_88 = 0xffffffff;
  uVar8 = uVar15;
  uVar18 = 0;
  do {
    do {
      cVar1 = (char)uVar5 - (char)uVar12;
      puVar11 = puStack_80 + 1;
      uVar14 = *puStack_80;
      uVar16 = (uint)uVar14;
      if (uVar16 + 1 < uStack_74) {
        uVar9 = 0;
      }
      else if (uVar16 < uStack_74) {
        uVar14 = 0;
        uVar9 = 0x60;
      }
      else {
        uVar9 = (undefined1)puStack_90[uVar16 - uStack_74];
        uVar14 = puStack_8c[uVar16 - uStack_74];
      }
      iVar17 = 1 << (uVar5 - uVar12 & 0xff);
      iVar13 = 1 << (uVar8 & 0xff);
      puVar10 = (undefined1 *)(iVar4 + (((uVar18 >> (uVar12 & 0xff)) + iVar13) - iVar17) * 4);
      do {
        *(ushort *)(puVar10 + 2) = uVar14;
        *puVar10 = uVar9;
        puVar10[1] = cVar1;
        puVar10 = puVar10 + (-4 << (uVar5 - uVar12 & 0xff));
        iVar13 = iVar13 - iVar17;
      } while (iVar13 != 0);
      for (uVar16 = 1 << (uVar5 - 1 & 0xff); (uVar18 & uVar16) != 0; uVar16 = uVar16 >> 1) {
      }
      if (uVar16 != 0) {
        uVar16 = uVar16 + (uVar16 - 1 & uVar18);
      }
      uVar14 = auStack_48[uVar5];
      auStack_48[uVar5] = uVar14 - 1;
      if ((ushort)(uVar14 - 1) == 0) {
        if (uVar5 == uVar3) {
          if (uVar16 != 0) {
            *(undefined1 *)(iVar4 + uVar16 * 4) = 0x40;
            iVar4 = iVar4 + uVar16 * 4;
            *(char *)(iVar4 + 1) = cVar1;
            *(undefined2 *)(iVar4 + 2) = 0;
          }
          *param_4 = *param_4 + uStack_6c * 4;
          *param_5 = uVar15;
          return 0;
        }
        uVar5 = (uint)param_2[*puVar11];
      }
      uVar18 = uVar16;
      puStack_80 = puVar11;
    } while ((uVar5 <= uVar15) || (uVar16 = uVar16 & uVar7, uVar16 == uStack_88));
    if (uVar12 == 0) {
      uVar12 = uVar15;
    }
    iVar4 = iVar4 + (4 << (uVar8 & 0xff));
    uVar8 = uVar5 - uVar12;
    for (iVar17 = 1 << (uVar8 & 0xff);
        (uVar8 + uVar12 < uVar3 &&
        (iVar13 = uVar12 + uVar8, 0 < (int)(iVar17 - (uint)auStack_48[iVar13])));
        iVar17 = (iVar17 - (uint)auStack_48[iVar13]) * 2) {
      uVar8 = uVar8 + 1;
    }
    uStack_6c = uStack_6c + (1 << (uVar8 & 0xff));
    if (param_1 == 1) {
      bVar20 = 0x353 < uStack_6c;
      bVar19 = uStack_6c == 0x354;
LAB_0c098560:
      if (bVar20 && !bVar19) {
        return 1;
      }
    }
    else if (param_1 == 2) {
      bVar20 = 0x24f < uStack_6c;
      bVar19 = uStack_6c == 0x250;
      goto LAB_0c098560;
    }
    *(char *)(*param_4 + uVar16 * 4) = (char)uVar8;
    *(char *)(*param_4 + uVar16 * 4 + 1) = (char)uVar15;
    *(short *)(*param_4 + uVar16 * 4 + 2) = (short)(iVar4 - *param_4 >> 2);
    uStack_88 = uVar16;
  } while( true );
}


