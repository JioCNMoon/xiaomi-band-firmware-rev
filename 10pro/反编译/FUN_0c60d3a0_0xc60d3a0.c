// FUN_0c60d3a0 @ 0xc60d3a0  (thumb)

int * FUN_0c60d3a0(int *param_1,char *param_2,char *param_3,uint *param_4,char *param_5)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint *puVar10;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 uVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char cStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char cStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char cStack_58;
  undefined4 uStack_50;
  char *pcStack_4c;
  uint *puStack_48;
  undefined1 *puStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  
  if (param_2 == (char *)0xffffffff) {
    return param_1;
  }
  if (param_4 == (uint *)0xff) {
    unaff_r9 = 0xffffff;
    uVar11 = 0x2cd476e8;
    do {
      pcVar7 = param_2 + 1;
      pcVar8 = *(char **)(*param_1 + 0x34);
      iVar1 = (int)param_2 * 4;
      pcVar9 = *(char **)(pcVar8 + (int)param_2 * 4);
      puVar10 = (uint *)(pcVar8 + (int)param_2 * 4);
      pcVar6 = (char *)(((uint)pcVar9 >> 7) - 0xffffff);
      if (pcVar6 != (char *)0xffffffff) {
        pcVar6 = pcVar6 + (int)pcVar7;
      }
      if ((int)param_2 < 1) {
LAB_0c60d524:
        uVar13 = (uint)pcVar9 & 0x7f;
        pcVar4 = pcVar9;
      }
      else {
        puVar12 = puVar10 + -1;
        uVar13 = *puVar12 & 0x7f;
        unaff_r8 = (uint)*(byte *)(uVar13 + 0x2cd476e8);
        if ((*(byte *)(uVar13 + 0x2cd476e8) & 0x10) == 0) goto LAB_0c60d524;
        puVar10 = puVar10 + -1;
        pcVar4 = (char *)*puVar12;
      }
      if (uVar13 == 0x43) {
        *puVar10 = (uint)pcVar4 >> 9 & 0x7f80 | (uint)pcVar4 & 0x8000 | 0x42;
        pcVar8 = (char *)*param_1;
        if ((char *)0x1ffffff < param_3 + (0xffffff - (int)pcVar7)) goto LAB_0c60d536;
        *(uint *)(*(int *)(pcVar8 + 0x34) + iVar1) =
             *(uint *)(*(int *)(pcVar8 + 0x34) + iVar1) & 0x7f |
             (int)(param_3 + (0xffffff - (int)pcVar7)) * 0x80;
      }
      else {
        if ((char *)0x1ffffff < param_5 + (0xffffff - (int)pcVar7)) goto LAB_0c60d52e;
        *(uint *)(pcVar8 + iVar1) =
             (uint)pcVar9 & 0x7f | (int)(param_5 + (0xffffff - (int)pcVar7)) * 0x80;
      }
      param_2 = pcVar6;
    } while (pcVar6 != (char *)0xffffffff);
  }
  else {
    uStack_30 = ((uint)param_4 & 0xff) << 7;
    uVar11 = 0xffffff;
    do {
      pcVar8 = param_2 + 1;
      pcVar6 = *(char **)(*param_1 + 0x34);
      unaff_r8 = (int)param_2 * 4;
      puVar10 = *(uint **)(pcVar6 + (int)param_2 * 4);
      puVar12 = (uint *)(pcVar6 + (int)param_2 * 4);
      pcVar7 = (char *)(((uint)puVar10 >> 7) - 0xffffff);
      if ((uint)puVar10 >> 7 != 0xfffffe) {
        pcVar7 = pcVar7 + (int)pcVar8;
      }
      if ((int)param_2 < 1) {
LAB_0c60d46c:
        uVar13 = (uint)puVar10 & 0x7f;
        puVar3 = puVar10;
      }
      else {
        puVar3 = puVar12 + -1;
        uVar13 = *puVar3 & 0x7f;
        unaff_r9 = (uint)*(byte *)(uVar13 + 0x2cd476e8);
        if ((*(byte *)(uVar13 + 0x2cd476e8) & 0x10) == 0) goto LAB_0c60d46c;
        puVar12 = puVar12 + -1;
        puVar3 = (uint *)*puVar3;
      }
      pcStack_2c = param_3;
      if (uVar13 == 0x43) {
        puVar10 = (uint *)((uint)((int)puVar3 << 8) >> 0x18);
        if (param_4 == puVar10) {
          uVar13 = ((uint)puVar3 >> 0x10 & 0xff) << 7 | (uint)puVar3 & 0x8000 | 0x42;
        }
        else {
          uVar13 = (uint)puVar3 & 0xffff807f | uStack_30;
        }
        *puVar12 = uVar13;
        pcVar6 = (char *)*param_1;
        pcVar9 = param_3 + (0xffffff - (int)pcVar8);
        pcVar8 = param_3;
        if ((char *)0x1ffffff < pcVar9) goto LAB_0c60d536;
        *(uint *)(*(int *)(pcVar6 + 0x34) + unaff_r8) =
             *(uint *)(*(int *)(pcVar6 + 0x34) + unaff_r8) & 0x7f | (int)pcVar9 * 0x80;
      }
      else {
        pcVar9 = param_5 + (0xffffff - (int)pcVar8);
        pcVar8 = param_5;
        if ((char *)0x1ffffff < pcVar9) goto LAB_0c60d52e;
        *(uint *)(pcVar6 + unaff_r8) = (uint)puVar10 & 0x7f | (int)pcVar9 * 0x80;
      }
      param_2 = pcVar7;
    } while (pcVar7 != (char *)0xffffffff);
  }
  return param_1;
LAB_0c60d52e:
  param_1 = (int *)FUN_0c61865c(param_1[2],0x2cc04c2c);
LAB_0c60d536:
  uVar14 = 0xc60d53f;
  uVar15 = FUN_0c61865c(param_1[2],0x2cc04c2c);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  pcVar9[0x1b] = (char)uVar15;
  uStack_50 = 0x46412200;
  if (*(int *)(pcVar8 + 0x10) == *(int *)(pcVar8 + 0x14)) {
    if (*pcVar8 == '\x05') {
      uStack_80 = *(undefined4 *)(pcVar8 + 8);
      uStack_7c = *(undefined4 *)(pcVar8 + 0xc);
      cStack_78 = '\x13';
    }
    else {
      if (*pcVar8 != '\x06') goto LAB_0c60d5b8;
      uStack_80 = *(undefined4 *)(pcVar8 + 8);
      uStack_7c = *(undefined4 *)(pcVar8 + 0xc);
      cStack_78 = '\x03';
    }
    if (*(int *)(pcVar6 + 0x10) != *(int *)(pcVar6 + 0x14)) goto LAB_0c60d5b8;
    pcStack_4c = pcVar9;
    puStack_48 = puVar10;
    uStack_40 = unaff_r8;
    uStack_3c = unaff_r9;
    uStack_38 = uVar11;
    uStack_34 = uVar14;
    if (*pcVar6 != '\x05') {
      if (*pcVar6 == '\x06') {
        uStack_70 = *(undefined4 *)(pcVar6 + 8);
        uStack_6c = *(undefined4 *)(pcVar6 + 0xc);
        cStack_68 = '\x03';
        puStack_44 = (undefined1 *)&uStack_30;
        switch(uVar5) {
        case 3:
        case 5:
        case 6:
          puStack_44 = (undefined1 *)&uStack_30;
          uVar16 = FUN_0c67de50();
          iVar1 = FUN_0c67e37c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
          goto joined_r0x0c60d5b6;
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xd:
          puStack_44 = (undefined1 *)&uStack_30;
          if (cStack_78 != '\x03') goto code_r0x0c60d5f4;
        }
        goto LAB_0c60d68a;
      }
      goto LAB_0c60d5b8;
    }
    uStack_70 = *(undefined4 *)(pcVar6 + 8);
    uStack_6c = *(undefined4 *)(pcVar6 + 0xc);
    cStack_68 = '\x13';
    puStack_44 = (undefined1 *)&uStack_30;
    switch(uVar5) {
    case 3:
    case 5:
    case 6:
      puStack_44 = (undefined1 *)&uStack_30;
      iVar1 = FUN_0c67e37c(uStack_70,uStack_6c,0,0);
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
      if (cStack_78 == '\x03') {
        uStack_60 = uStack_80;
        uStack_5c = uStack_7c;
        puStack_44 = (undefined1 *)&uStack_30;
code_r0x0c60d60e:
        iVar1 = FUN_0c6200ac(&uStack_70,&uStack_60,0);
        if (iVar1 == 0) goto LAB_0c60d5b8;
      }
      else {
code_r0x0c60d5f4:
        puStack_44 = (undefined1 *)&uStack_30;
        iVar1 = FUN_0c6200ac(&uStack_80,&uStack_60,0);
        if (iVar1 == 0) goto LAB_0c60d5b8;
        if (cStack_68 != '\x03') goto code_r0x0c60d60e;
      }
    }
    FUN_0c618be8(*(undefined4 *)(*(int *)((int)uVar15 + 8) + 0x34),uVar5,&uStack_80,&uStack_70,
                 &uStack_60);
    uVar5 = uStack_5c;
    uVar11 = uStack_60;
    if (cStack_58 == '\x03') {
      *pcVar8 = '\x06';
      *(undefined4 *)(pcVar8 + 8) = uStack_60;
      *(undefined4 *)(pcVar8 + 0xc) = uStack_5c;
    }
    else {
      iVar1 = FUN_0c67e37c(uStack_60,uStack_5c,uStack_60,uStack_5c);
      if ((iVar1 == 0) || (iVar1 = FUN_0c67e37c(uVar11,uVar5,0,0), iVar1 != 0)) goto LAB_0c60d5b8;
      *(undefined4 *)(pcVar8 + 8) = uVar11;
      *(undefined4 *)(pcVar8 + 0xc) = uVar5;
      *pcVar8 = '\x05';
    }
    piVar2 = (int *)0x1;
  }
  else {
LAB_0c60d5b8:
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


