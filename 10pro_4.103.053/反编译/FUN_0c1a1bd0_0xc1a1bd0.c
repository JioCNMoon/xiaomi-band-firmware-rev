// FUN_0c1a1bd0 @ 0xc1a1bd0  (thumb)

int * FUN_0c1a1bd0(int *param_1,char *param_2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint *puVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  uint *puVar14;
  uint unaff_r8;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  char cStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char cStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  char cStack_88;
  char *pcStack_80;
  char *pcStack_7c;
  uint *puStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  char *pcStack_5c;
  uint uStack_54;
  uint uStack_50;
  uint *puStack_4c;
  char *pcStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  int iStack_2c;
  
  iVar8 = param_1[4];
  param_1[5] = iVar8;
  if (param_2 != (char *)0xffffffff) {
    uVar15 = 0xffffff;
    do {
      pcVar9 = param_2 + 1;
      puVar6 = *(uint **)(*param_1 + 0x34);
      uVar11 = puVar6[(int)param_2];
      puVar14 = puVar6 + (int)param_2;
      pcVar5 = (char *)((uVar11 >> 7) - 0xffffff);
      if (pcVar5 != (char *)0xffffffff) {
        pcVar5 = pcVar5 + (int)pcVar9;
      }
      if ((int)param_2 < 1) {
LAB_0c1a15a6:
        uVar16 = uVar11 & 0x7f;
        uVar2 = uVar11;
      }
      else {
        puVar17 = puVar14 + -1;
        uVar16 = *puVar17 & 0x7f;
        unaff_r8 = (uint)*(byte *)(uVar16 + 0x2cd760d0);
        if ((*(byte *)(uVar16 + 0x2cd760d0) & 0x10) == 0) goto LAB_0c1a15a6;
        puVar14 = puVar14 + -1;
        uVar2 = *puVar17;
      }
      if (uVar16 == 0x43) {
        *puVar14 = uVar2 >> 9 & 0x7f80 | uVar2 & 0x8000 | 0x42;
        puVar6 = (uint *)*param_1;
        uVar16 = (iVar8 - (int)pcVar9) + 0xffffff;
        if (0x1ffffff < uVar16) {
LAB_0c1a15ae:
          uVar18 = 0xc1a15b7;
          iStack_2c = iVar8;
          uVar20 = FUN_0c1ac7e8(param_1[2],0x2cbbcf80);
          pcVar9 = (char *)((ulonglong)uVar20 >> 0x20);
          piVar1 = (int *)uVar20;
          *(int **)(pcVar5 + 0xc) = piVar1;
          if (pcVar9 == (char *)0xffffffff) {
            return piVar1;
          }
          uStack_3c = 0x2cd760d0;
          uStack_40 = 0xffffff;
          pcStack_48 = pcStack_30;
          uStack_54 = uVar16;
          uStack_50 = uVar11;
          puStack_4c = puVar14;
          uStack_44 = unaff_r8;
          iStack_38 = iVar8;
          uStack_34 = uVar18;
          if (puVar6 != (uint *)0xff) {
            uStack_60 = ((uint)puVar6 & 0xff) << 7;
            uVar18 = 0xffffff;
            goto LAB_0c1a1606;
          }
          uVar15 = 0xffffff;
          uVar18 = 0x2cd760d0;
          uVar11 = unaff_r8;
          goto LAB_0c1a16ea;
        }
        *(uint *)(puVar6[0xd] + (int)param_2 * 4) =
             *(uint *)(puVar6[0xd] + (int)param_2 * 4) & 0x7f | uVar16 * 0x80;
      }
      else {
        uVar16 = (iVar8 - (int)pcVar9) + 0xffffff;
        if (0x1ffffff < uVar16) goto LAB_0c1a15ae;
        puVar6[(int)param_2] = uVar11 & 0x7f | uVar16 * 0x80;
      }
      param_2 = pcVar5;
    } while (pcVar5 != (char *)0xffffffff);
  }
  return param_1;
LAB_0c1a16ea:
  pcVar10 = pcVar9 + 1;
  pcVar12 = *(char **)(*piVar1 + 0x34);
  iVar8 = (int)pcVar9 * 4;
  pcVar13 = *(char **)(pcVar12 + (int)pcVar9 * 4);
  puVar14 = (uint *)(pcVar12 + (int)pcVar9 * 4);
  pcVar7 = (char *)(((uint)pcVar13 >> 7) - 0xffffff);
  if (pcVar7 != (char *)0xffffffff) {
    pcVar7 = pcVar7 + (int)pcVar10;
  }
  if ((int)pcVar9 < 1) {
LAB_0c1a1744:
    uVar16 = (uint)pcVar13 & 0x7f;
    pcVar9 = pcVar13;
  }
  else {
    puVar6 = puVar14 + -1;
    uVar16 = *puVar6 & 0x7f;
    uVar11 = (uint)*(byte *)(uVar16 + 0x2cd760d0);
    if ((*(byte *)(uVar16 + 0x2cd760d0) & 0x10) == 0) goto LAB_0c1a1744;
    puVar14 = puVar14 + -1;
    pcVar9 = (char *)*puVar6;
  }
  if (uVar16 == 0x43) {
    *puVar14 = (uint)pcVar9 >> 9 & 0x7f80 | (uint)pcVar9 & 0x8000 | 0x42;
    pcVar12 = (char *)*piVar1;
    pcVar10 = pcVar5 + (0xffffff - (int)pcVar10);
    if ((char *)0x1ffffff < pcVar10) goto LAB_0c1a1756;
    *(uint *)(*(int *)(pcVar12 + 0x34) + iVar8) =
         *(uint *)(*(int *)(pcVar12 + 0x34) + iVar8) & 0x7f | (int)pcVar10 * 0x80;
  }
  else {
    pcVar10 = pcStack_30 + (0xffffff - (int)pcVar10);
    if ((char *)0x1ffffff < pcVar10) goto LAB_0c1a174e;
    *(uint *)(pcVar12 + iVar8) = (uint)pcVar13 & 0x7f | (int)pcVar10 * 0x80;
  }
  pcVar9 = pcVar7;
  if (pcVar7 == (char *)0xffffffff) {
    return piVar1;
  }
  goto LAB_0c1a16ea;
LAB_0c1a1606:
  pcVar12 = pcVar9 + 1;
  pcVar7 = *(char **)(*piVar1 + 0x34);
  uVar11 = (int)pcVar9 * 4;
  puVar14 = *(uint **)(pcVar7 + (int)pcVar9 * 4);
  puVar17 = (uint *)(pcVar7 + (int)pcVar9 * 4);
  pcVar10 = (char *)(((uint)puVar14 >> 7) - 0xffffff);
  if ((uint)puVar14 >> 7 != 0xfffffe) {
    pcVar10 = pcVar10 + (int)pcVar12;
  }
  if ((int)pcVar9 < 1) {
LAB_0c1a168c:
    uVar16 = (uint)puVar14 & 0x7f;
    puVar3 = puVar14;
  }
  else {
    puVar3 = puVar17 + -1;
    uVar16 = *puVar3 & 0x7f;
    uVar15 = (uint)*(byte *)(uVar16 + 0x2cd760d0);
    if ((*(byte *)(uVar16 + 0x2cd760d0) & 0x10) == 0) goto LAB_0c1a168c;
    puVar17 = puVar17 + -1;
    puVar3 = (uint *)*puVar3;
  }
  pcStack_5c = pcVar5;
  if (uVar16 == 0x43) {
    puVar14 = (uint *)((uint)((int)puVar3 << 8) >> 0x18);
    if (puVar6 == puVar14) {
      uVar16 = ((uint)puVar3 >> 0x10 & 0xff) << 7 | (uint)puVar3 & 0x8000 | 0x42;
    }
    else {
      uVar16 = (uint)puVar3 & 0xffff807f | uStack_60;
    }
    *puVar17 = uVar16;
    pcVar7 = (char *)*piVar1;
    pcVar13 = pcVar5 + (0xffffff - (int)pcVar12);
    pcVar12 = pcVar5;
    if ((char *)0x1ffffff < pcVar13) goto LAB_0c1a1756;
    *(uint *)(*(int *)(pcVar7 + 0x34) + uVar11) =
         *(uint *)(*(int *)(pcVar7 + 0x34) + uVar11) & 0x7f | (int)pcVar13 * 0x80;
  }
  else {
    pcVar13 = pcStack_30 + (0xffffff - (int)pcVar12);
    pcVar12 = pcStack_30;
    if ((char *)0x1ffffff < pcVar13) goto LAB_0c1a174e;
    *(uint *)(pcVar7 + uVar11) = (uint)puVar14 & 0x7f | (int)pcVar13 * 0x80;
  }
  pcVar9 = pcVar10;
  if (pcVar10 == (char *)0xffffffff) {
    return piVar1;
  }
  goto LAB_0c1a1606;
LAB_0c1a174e:
  piVar1 = (int *)FUN_0c1ac7e8(piVar1[2],0x2cbbcf80);
LAB_0c1a1756:
  uVar19 = 0xc1a175f;
  uVar20 = FUN_0c1ac7e8(piVar1[2],0x2cbbcf80);
  uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
  *(int *)(pcVar12 + 0xc) = (int)uVar20;
  uStack_74 = uStack_60;
  if (*(int *)(pcVar12 + 0x10) == *(int *)(pcVar12 + 0x14)) {
    if (*pcVar12 == '\x05') {
      uStack_b0 = *(undefined4 *)(pcVar12 + 8);
      uStack_ac = *(undefined4 *)(pcVar12 + 0xc);
      cStack_a8 = '\x13';
    }
    else {
      if (*pcVar12 != '\x06') goto LAB_0c1a17d8;
      uStack_b0 = *(undefined4 *)(pcVar12 + 8);
      uStack_ac = *(undefined4 *)(pcVar12 + 0xc);
      cStack_a8 = '\x03';
    }
    if (*(int *)(pcVar7 + 0x10) != *(int *)(pcVar7 + 0x14)) goto LAB_0c1a17d8;
    pcStack_80 = pcVar10;
    pcStack_7c = pcVar13;
    puStack_78 = puVar14;
    uStack_70 = uVar11;
    uStack_6c = uVar15;
    uStack_68 = uVar18;
    uStack_64 = uVar19;
    if (*pcVar7 != '\x05') {
      if (*pcVar7 == '\x06') {
        uStack_a0 = *(undefined4 *)(pcVar7 + 8);
        uStack_9c = *(undefined4 *)(pcVar7 + 0xc);
        cStack_98 = '\x03';
        switch(uVar4) {
        case 3:
        case 5:
        case 6:
          uVar21 = FUN_0ca9d3b0();
          iVar8 = FUN_0ca9d8dc((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
          goto joined_r0x0c1a17d6;
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xd:
          if (cStack_a8 != '\x03') goto code_r0x0c1a1814;
        }
        goto LAB_0c1a18aa;
      }
      goto LAB_0c1a17d8;
    }
    uStack_a0 = *(undefined4 *)(pcVar7 + 8);
    uStack_9c = *(undefined4 *)(pcVar7 + 0xc);
    cStack_98 = '\x13';
    switch(uVar4) {
    case 3:
    case 5:
    case 6:
      iVar8 = FUN_0ca9d8dc(uStack_a0,uStack_9c,0,0);
joined_r0x0c1a17d6:
      if (iVar8 != 0) goto LAB_0c1a17d8;
    default:
LAB_0c1a18aa:
      break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
      if (cStack_a8 == '\x03') {
        uStack_90 = uStack_b0;
        uStack_8c = uStack_ac;
code_r0x0c1a182e:
        iVar8 = FUN_0c1b42c0(&uStack_a0,&uStack_90,0);
        if (iVar8 == 0) goto LAB_0c1a17d8;
      }
      else {
code_r0x0c1a1814:
        iVar8 = FUN_0c1b42c0(&uStack_b0,&uStack_90,0);
        if (iVar8 == 0) goto LAB_0c1a17d8;
        if (cStack_98 != '\x03') goto code_r0x0c1a182e;
      }
    }
    FUN_0c1acd88(*(undefined4 *)(*(int *)((int)uVar20 + 8) + 0x34),uVar4,&uStack_b0,&uStack_a0,
                 &uStack_90);
    uVar4 = uStack_8c;
    uVar18 = uStack_90;
    if (cStack_88 == '\x03') {
      *pcVar12 = '\x06';
      *(undefined4 *)(pcVar12 + 8) = uStack_90;
      *(undefined4 *)(pcVar12 + 0xc) = uStack_8c;
    }
    else {
      iVar8 = FUN_0ca9d8dc(uStack_90,uStack_8c,uStack_90,uStack_8c);
      if ((iVar8 == 0) || (iVar8 = FUN_0ca9d8dc(uVar18,uVar4,0,0), iVar8 != 0)) goto LAB_0c1a17d8;
      *(undefined4 *)(pcVar12 + 8) = uVar18;
      *(undefined4 *)(pcVar12 + 0xc) = uVar4;
      *pcVar12 = '\x05';
    }
    piVar1 = (int *)0x1;
  }
  else {
LAB_0c1a17d8:
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


