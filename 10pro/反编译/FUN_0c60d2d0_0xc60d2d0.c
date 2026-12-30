// FUN_0c60d2d0 @ 0xc60d2d0  (thumb)

int * FUN_0c60d2d0(int *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint *puVar7;
  char *pcVar8;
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
  undefined4 uStack_80;
  char *pcStack_7c;
  uint *puStack_78;
  undefined1 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  char *pcStack_5c;
  undefined4 uStack_54;
  uint uStack_50;
  uint *puStack_4c;
  undefined1 *puStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  int iStack_2c;
  
  if (param_2 != (char *)0xffffffff) {
    uVar15 = 0xffffff;
    do {
      pcVar9 = param_2 + 1;
      puVar7 = *(uint **)(*param_1 + 0x34);
      uVar11 = puVar7[(int)param_2];
      puVar14 = puVar7 + (int)param_2;
      pcVar6 = (char *)((uVar11 >> 7) - 0xffffff);
      if (pcVar6 != (char *)0xffffffff) {
        pcVar6 = pcVar6 + (int)pcVar9;
      }
      if ((int)param_2 < 1) {
LAB_0c60d386:
        uVar16 = uVar11 & 0x7f;
        uVar3 = uVar11;
      }
      else {
        puVar17 = puVar14 + -1;
        uVar16 = *puVar17 & 0x7f;
        unaff_r8 = (uint)*(byte *)(uVar16 + 0x2cd476e8);
        if ((*(byte *)(uVar16 + 0x2cd476e8) & 0x10) == 0) goto LAB_0c60d386;
        puVar14 = puVar14 + -1;
        uVar3 = *puVar17;
      }
      if (uVar16 == 0x43) {
        *puVar14 = uVar3 >> 9 & 0x7f80 | uVar3 & 0x8000 | 0x42;
        puVar7 = (uint *)*param_1;
        uVar16 = (param_3 - (int)pcVar9) + 0xffffff;
        if (0x1ffffff < uVar16) {
LAB_0c60d38e:
          uVar18 = 0xc60d397;
          iStack_2c = param_3;
          uVar20 = FUN_0c61865c(param_1[2],0x2cc04c2c);
          pcVar9 = (char *)((ulonglong)uVar20 >> 0x20);
          piVar2 = (int *)uVar20;
          *(char *)(uVar11 + 0x1b) = (char)uVar20;
          if (pcVar9 == (char *)0xffffffff) {
            return piVar2;
          }
          uStack_3c = 0x2cd476e8;
          uStack_40 = 0xffffff;
          uStack_54 = 0xd2726b59;
          uStack_50 = uVar11;
          puStack_4c = puVar14;
          uStack_44 = unaff_r8;
          iStack_38 = param_4;
          uStack_34 = uVar18;
          if (puVar7 != (uint *)0xff) {
            uStack_60 = ((uint)puVar7 & 0xff) << 7;
            uVar18 = 0xffffff;
            goto LAB_0c60d3e6;
          }
          uVar15 = 0xffffff;
          uVar18 = 0x2cd476e8;
          uVar11 = unaff_r8;
          goto LAB_0c60d4ca;
        }
        *(uint *)(puVar7[0xd] + (int)param_2 * 4) =
             *(uint *)(puVar7[0xd] + (int)param_2 * 4) & 0x7f | uVar16 * 0x80;
      }
      else {
        uVar16 = (param_4 - (int)pcVar9) + 0xffffff;
        if (0x1ffffff < uVar16) goto LAB_0c60d38e;
        puVar7[(int)param_2] = uVar11 & 0x7f | uVar16 * 0x80;
      }
      param_2 = pcVar6;
    } while (pcVar6 != (char *)0xffffffff);
  }
  return param_1;
LAB_0c60d4ca:
  pcVar10 = pcVar9 + 1;
  pcVar12 = *(char **)(*piVar2 + 0x34);
  iVar1 = (int)pcVar9 * 4;
  pcVar13 = *(char **)(pcVar12 + (int)pcVar9 * 4);
  puVar14 = (uint *)(pcVar12 + (int)pcVar9 * 4);
  pcVar8 = (char *)(((uint)pcVar13 >> 7) - 0xffffff);
  if (pcVar8 != (char *)0xffffffff) {
    pcVar8 = pcVar8 + (int)pcVar10;
  }
  if ((int)pcVar9 < 1) {
LAB_0c60d524:
    uVar16 = (uint)pcVar13 & 0x7f;
    pcVar9 = pcVar13;
  }
  else {
    puVar7 = puVar14 + -1;
    uVar16 = *puVar7 & 0x7f;
    uVar11 = (uint)*(byte *)(uVar16 + 0x2cd476e8);
    if ((*(byte *)(uVar16 + 0x2cd476e8) & 0x10) == 0) goto LAB_0c60d524;
    puVar14 = puVar14 + -1;
    pcVar9 = (char *)*puVar7;
  }
  if (uVar16 == 0x43) {
    *puVar14 = (uint)pcVar9 >> 9 & 0x7f80 | (uint)pcVar9 & 0x8000 | 0x42;
    pcVar12 = (char *)*piVar2;
    puStack_48 = (undefined1 *)&pcStack_30;
    if ((char *)0x1ffffff < pcVar6 + (0xffffff - (int)pcVar10)) goto LAB_0c60d536;
    *(uint *)(*(int *)(pcVar12 + 0x34) + iVar1) =
         *(uint *)(*(int *)(pcVar12 + 0x34) + iVar1) & 0x7f |
         (int)(pcVar6 + (0xffffff - (int)pcVar10)) * 0x80;
  }
  else {
    if ((char *)0x1ffffff < pcStack_30 + (0xffffff - (int)pcVar10)) goto LAB_0c60d52e;
    *(uint *)(pcVar12 + iVar1) =
         (uint)pcVar13 & 0x7f | (int)(pcStack_30 + (0xffffff - (int)pcVar10)) * 0x80;
  }
  pcVar9 = pcVar8;
  if (pcVar8 == (char *)0xffffffff) {
    return piVar2;
  }
  goto LAB_0c60d4ca;
LAB_0c60d3e6:
  pcVar12 = pcVar9 + 1;
  pcVar8 = *(char **)(*piVar2 + 0x34);
  uVar11 = (int)pcVar9 * 4;
  puVar14 = *(uint **)(pcVar8 + (int)pcVar9 * 4);
  puVar17 = (uint *)(pcVar8 + (int)pcVar9 * 4);
  pcVar10 = (char *)(((uint)puVar14 >> 7) - 0xffffff);
  if ((uint)puVar14 >> 7 != 0xfffffe) {
    pcVar10 = pcVar10 + (int)pcVar12;
  }
  if ((int)pcVar9 < 1) {
LAB_0c60d46c:
    uVar16 = (uint)puVar14 & 0x7f;
    puVar4 = puVar14;
  }
  else {
    puVar4 = puVar17 + -1;
    uVar16 = *puVar4 & 0x7f;
    uVar15 = (uint)*(byte *)(uVar16 + 0x2cd476e8);
    if ((*(byte *)(uVar16 + 0x2cd476e8) & 0x10) == 0) goto LAB_0c60d46c;
    puVar17 = puVar17 + -1;
    puVar4 = (uint *)*puVar4;
  }
  pcStack_5c = pcVar6;
  if (uVar16 == 0x43) {
    puVar14 = (uint *)((uint)((int)puVar4 << 8) >> 0x18);
    if (puVar7 == puVar14) {
      uVar16 = ((uint)puVar4 >> 0x10 & 0xff) << 7 | (uint)puVar4 & 0x8000 | 0x42;
    }
    else {
      uVar16 = (uint)puVar4 & 0xffff807f | uStack_60;
    }
    *puVar17 = uVar16;
    pcVar8 = (char *)*piVar2;
    pcVar13 = pcVar6 + (0xffffff - (int)pcVar12);
    pcVar12 = pcVar6;
    puStack_48 = (undefined1 *)&pcStack_30;
    if ((char *)0x1ffffff < pcVar13) goto LAB_0c60d536;
    *(uint *)(*(int *)(pcVar8 + 0x34) + uVar11) =
         *(uint *)(*(int *)(pcVar8 + 0x34) + uVar11) & 0x7f | (int)pcVar13 * 0x80;
  }
  else {
    pcVar13 = pcStack_30 + (0xffffff - (int)pcVar12);
    pcVar12 = pcStack_30;
    if ((char *)0x1ffffff < pcVar13) goto LAB_0c60d52e;
    *(uint *)(pcVar8 + uVar11) = (uint)puVar14 & 0x7f | (int)pcVar13 * 0x80;
  }
  pcVar9 = pcVar10;
  if (pcVar10 == (char *)0xffffffff) {
    return piVar2;
  }
  goto LAB_0c60d3e6;
LAB_0c60d52e:
  puStack_48 = (undefined1 *)&pcStack_30;
  piVar2 = (int *)FUN_0c61865c(piVar2[2],0x2cc04c2c);
LAB_0c60d536:
  uVar19 = 0xc60d53f;
  uVar20 = FUN_0c61865c(piVar2[2],0x2cc04c2c);
  uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
  pcVar13[0x1b] = (char)uVar20;
  uStack_80 = 0x46412200;
  if (*(int *)(pcVar12 + 0x10) == *(int *)(pcVar12 + 0x14)) {
    if (*pcVar12 == '\x05') {
      uStack_b0 = *(undefined4 *)(pcVar12 + 8);
      uStack_ac = *(undefined4 *)(pcVar12 + 0xc);
      cStack_a8 = '\x13';
    }
    else {
      if (*pcVar12 != '\x06') goto LAB_0c60d5b8;
      uStack_b0 = *(undefined4 *)(pcVar12 + 8);
      uStack_ac = *(undefined4 *)(pcVar12 + 0xc);
      cStack_a8 = '\x03';
    }
    if (*(int *)(pcVar8 + 0x10) != *(int *)(pcVar8 + 0x14)) goto LAB_0c60d5b8;
    pcStack_7c = pcVar13;
    puStack_78 = puVar14;
    uStack_70 = uVar11;
    uStack_6c = uVar15;
    uStack_68 = uVar18;
    uStack_64 = uVar19;
    if (*pcVar8 != '\x05') {
      if (*pcVar8 == '\x06') {
        uStack_a0 = *(undefined4 *)(pcVar8 + 8);
        uStack_9c = *(undefined4 *)(pcVar8 + 0xc);
        cStack_98 = '\x03';
        puStack_74 = (undefined1 *)&uStack_60;
        switch(uVar5) {
        case 3:
        case 5:
        case 6:
          puStack_74 = (undefined1 *)&uStack_60;
          uVar21 = FUN_0c67de50();
          iVar1 = FUN_0c67e37c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
          goto joined_r0x0c60d5b6;
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xd:
          puStack_74 = (undefined1 *)&uStack_60;
          if (cStack_a8 != '\x03') goto code_r0x0c60d5f4;
        }
        goto LAB_0c60d68a;
      }
      goto LAB_0c60d5b8;
    }
    uStack_a0 = *(undefined4 *)(pcVar8 + 8);
    uStack_9c = *(undefined4 *)(pcVar8 + 0xc);
    cStack_98 = '\x13';
    puStack_74 = (undefined1 *)&uStack_60;
    switch(uVar5) {
    case 3:
    case 5:
    case 6:
      puStack_74 = (undefined1 *)&uStack_60;
      iVar1 = FUN_0c67e37c(uStack_a0,uStack_9c,0,0);
joined_r0x0c60d5b6:
      if (iVar1 != 0) goto LAB_0c60d5b8;
    default:
LAB_0c60d68a:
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
        puStack_74 = (undefined1 *)&uStack_60;
code_r0x0c60d60e:
        iVar1 = FUN_0c6200ac(&uStack_a0,&uStack_90,0);
        if (iVar1 == 0) goto LAB_0c60d5b8;
      }
      else {
code_r0x0c60d5f4:
        puStack_74 = (undefined1 *)&uStack_60;
        iVar1 = FUN_0c6200ac(&uStack_b0,&uStack_90,0);
        if (iVar1 == 0) goto LAB_0c60d5b8;
        if (cStack_98 != '\x03') goto code_r0x0c60d60e;
      }
    }
    FUN_0c618be8(*(undefined4 *)(*(int *)((int)uVar20 + 8) + 0x34),uVar5,&uStack_b0,&uStack_a0,
                 &uStack_90);
    uVar5 = uStack_8c;
    uVar18 = uStack_90;
    if (cStack_88 == '\x03') {
      *pcVar12 = '\x06';
      *(undefined4 *)(pcVar12 + 8) = uStack_90;
      *(undefined4 *)(pcVar12 + 0xc) = uStack_8c;
    }
    else {
      iVar1 = FUN_0c67e37c(uStack_90,uStack_8c,uStack_90,uStack_8c);
      if ((iVar1 == 0) || (iVar1 = FUN_0c67e37c(uVar18,uVar5,0,0), iVar1 != 0)) goto LAB_0c60d5b8;
      *(undefined4 *)(pcVar12 + 8) = uVar18;
      *(undefined4 *)(pcVar12 + 0xc) = uVar5;
      *pcVar12 = '\x05';
    }
    piVar2 = (int *)0x1;
  }
  else {
LAB_0c60d5b8:
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


