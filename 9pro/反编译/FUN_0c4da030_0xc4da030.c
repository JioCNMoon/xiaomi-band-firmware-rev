// FUN_0c4da030 @ 0xc4da030  (thumb)

uint FUN_0c4da030(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  undefined1 uVar12;
  char cVar13;
  short sVar14;
  char cVar15;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar6 = param_4;
  uVar5 = FUN_0c4ca1c8(0x2c7b9124);
  if (uVar5 < 4) {
    iVar9 = *(int *)(param_1 + 800);
  }
  else {
    uVar5 = draw_alipay_select_list(0x2c7b9448,param_2,param_3);
    iVar9 = *(int *)(param_1 + 800);
  }
  if ((iVar9 == 0) || (param_4 == 0)) {
    return uVar5;
  }
  pcVar10 = *(code **)(param_4 + 0xc);
  if (pcVar10 != (code *)0x0) {
    if (param_3 == 0) {
      (*pcVar10)(*(undefined2 *)(param_1 + 0xe),0,*(undefined4 *)(param_4 + 0x10),pcVar10,iVar6);
    }
    else {
      (*pcVar10)(*(undefined2 *)(param_1 + 0xe),0xffffffff,*(undefined4 *)(param_4 + 0x10),pcVar10,
                 iVar6);
    }
  }
  FUN_0c0e0aa0(param_4);
  *(undefined1 *)(param_1 + 0x324) = 0;
  if (*(int *)(param_1 + 800) == 0) {
    return 0;
  }
  uVar5 = FUN_0c4ca1c8(0x2c7b9124);
  if (3 < uVar5) {
    iVar6 = 0;
    for (iVar9 = *(int *)(*(int *)(param_1 + 800) + 4); *(int *)(param_1 + 800) != iVar9;
        iVar9 = *(int *)(iVar9 + 4)) {
      iVar6 = iVar6 + 1;
    }
    draw_alipay_select_list(0x2c7b9414,iVar6);
  }
  if (*(char *)(param_1 + 0x324) != '\0') {
    return 0;
  }
  piVar11 = (int *)(*(int **)(param_1 + 800))[1];
  if (*(int **)(param_1 + 800) == piVar11) {
    return 0;
  }
  if (piVar11 == (int *)0x0) {
    return 0;
  }
  iVar6 = *piVar11;
  *(int *)piVar11[1] = iVar6;
  *(int *)(iVar6 + 4) = piVar11[1];
  cVar15 = (char)piVar11[2];
  *piVar11 = 0;
  piVar11[1] = 0;
  switch(cVar15) {
  case '\x01':
    if (*(char *)((int)piVar11 + 9) == '\x02') {
      cVar13 = '\x01';
    }
    else {
      if (*(char *)((int)piVar11 + 9) == '\x01') {
        cVar15 = '\x02';
        cVar13 = '\x02';
        goto code_r0x0c4d9d26;
      }
      cVar15 = '\0';
      cVar13 = cVar15;
    }
    break;
  case '\x02':
  case '\x03':
    cVar15 = '\x04';
    cVar13 = '\x04';
    break;
  case '\x04':
    cVar13 = '\b';
    cVar15 = '\b';
code_r0x0c4d9d26:
    sVar14 = (short)piVar11[5];
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    uVar5 = FUN_0c4ca1c8(0x2c7b9124);
    if (4 < uVar5) goto LAB_0c4d9e62;
    goto LAB_0c4d9d3e;
  case '\x05':
    cVar15 = '\x03';
    cVar13 = '\x03';
    break;
  default:
    cVar15 = '\0';
    cVar13 = cVar15;
  }
  sVar14 = (short)piVar11[5];
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar5 = FUN_0c4ca1c8(0x2c7b9124);
  if (4 < uVar5) {
LAB_0c4d9e62:
    draw_alipay_select_list(0x2c7b9310,0x2c7b95a0,uVar1,cVar13,sVar14);
LAB_0c4d9d3e:
    if (cVar15 != '\x02') {
      if (cVar15 != '\b') goto LAB_0c4d9dbc;
      uVar5 = 0;
      uVar8 = 5;
      uStack_30 = 0;
      goto LAB_0c4d9e22;
    }
    uVar8 = FUN_0c4ca1c8(0x2c7b9124);
    uVar5 = 2;
    if (3 < uVar8) {
      uVar8 = 1;
      uStack_30 = 2;
      goto LAB_0c4d9e7a;
    }
    FUN_0c4da85c(1,2);
    uVar8 = 1;
LAB_0c4d9d5a:
    FUN_0c4da85c(uVar8,uVar5);
    iVar6 = FUN_0c4da5dc(*(undefined2 *)(param_1 + uVar8 * 0x30 + 0x40),
                         param_1 + 0x38 + uVar8 * 0x30,uVar5,(int)piVar11 + 0x16,sVar14,
                         &UNK_0c55a031,piVar11);
    if ((iVar6 != 0) && (iVar9 = FUN_0c4ca1c8(0x2c7b9124), iVar9 != 0)) {
      draw_alipay_select_list(0x2c7b92bc,0x2c7b95cc,iVar6);
    }
    goto LAB_0c4d9d90;
  }
LAB_0c4d9dbc:
  uVar8 = (uint)(byte)(cVar15 - 3);
  if (uVar8 < 6) {
    uVar5 = 1;
    uStack_30 = 1;
LAB_0c4d9e22:
    uVar8 = (uint)*(byte *)(uVar8 + 0x2c7b9580);
    uVar2 = FUN_0c4ca1c8(0x2c7b9124);
    if (3 < uVar2) goto LAB_0c4d9e7a;
LAB_0c4d9e30:
    iVar6 = *(int *)(param_1 + 0x32c);
    iStack_2c = FUN_0c4da85c(uVar8,uVar5);
    if (uVar5 != 1) {
      if ((uVar5 & 1) != 0) {
        iVar6 = FUN_0c4ca1c8(0x2c7b9124);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b9490,0x2c7b9588,uVar8,uStack_30);
        }
        goto LAB_0c4d9d90;
      }
      goto LAB_0c4d9d5a;
    }
    if ((-1 < (int)((uint)*(ushort *)(iVar6 + 0x10) << 0x17)) && (uVar8 == 1)) goto LAB_0c4d9dec;
LAB_0c4d9e90:
    sVar7 = sVar14 + 4;
    uVar12 = 0;
  }
  else {
    uVar5 = FUN_0c4ca1c8(0x2c7b9124);
    if (3 < uVar5) {
      uVar5 = 1;
      uVar8 = 1;
      uStack_30 = 1;
LAB_0c4d9e7a:
      draw_alipay_select_list(0x2c7b9380,0x2c7b9588,uVar8,sVar14);
      goto LAB_0c4d9e30;
    }
    iVar6 = *(int *)(param_1 + 0x32c);
    iStack_2c = FUN_0c4da85c(1);
    uVar8 = 1;
    if ((int)((uint)*(ushort *)(iVar6 + 0x10) << 0x17) < 0) goto LAB_0c4d9e90;
LAB_0c4d9dec:
    sVar7 = sVar14 + 6;
    uVar12 = 1;
  }
  iVar9 = hula_hoop(sVar7);
  if (iVar9 == 0) {
    iVar9 = FUN_0c4ca1c8(0x2c7b9124);
    if (iVar9 != 0) {
      draw_alipay_select_list(0x2c7b93bc,0x2c7b9588);
    }
    if (iStack_2c == 0) goto LAB_0c4d9d90;
    uVar5 = FUN_0c4ca1c8(0x2c7b9124);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b9448,iStack_2c,4);
    }
  }
  else {
    iVar3 = FUN_0c4c9e8c(iVar6,(int)piVar11 + 0x16,sVar14,uVar12,iVar9);
    if (iVar3 == 0) {
      FUN_0c4da85c(uVar8,1);
      iVar6 = FUN_0c4da5dc(*(undefined2 *)(param_1 + uVar8 * 0x30 + 0x40),
                           param_1 + 0x38 + uVar8 * 0x30,1,iVar9,sVar7,&UNK_0c55a031,piVar11);
      if ((iVar6 != 0) && (iVar3 = FUN_0c4ca1c8(0x2c7b9124), iVar3 != 0)) {
        draw_alipay_select_list(0x2c7b92bc,0x2c7b95cc,iVar6);
      }
      FUN_0c0e0aa0(iVar9);
      goto LAB_0c4d9d90;
    }
    iVar4 = FUN_0c4ca1c8(0x2c7b9124);
    if (iVar4 != 0) {
      draw_alipay_select_list(0x2c7b93e4,0x2c7b9588,iVar3);
    }
    FUN_0c0e0aa0(iVar9);
    if (iStack_2c == 0) goto LAB_0c4d9d90;
    uVar5 = FUN_0c4ca1c8(0x2c7b9124);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b9448,iStack_2c,0x12);
    }
  }
  if (*(int *)(iVar6 + 800) != 0) {
    if ((code *)piVar11[3] != (code *)0x0) {
      (*(code *)piVar11[3])(*(undefined2 *)(iVar6 + 0xe),0xffffffff,piVar11[4]);
    }
    FUN_0c0e0aa0(piVar11);
    *(undefined1 *)(iVar6 + 0x324) = 0;
    FUN_0c4d9cb0(iVar6);
  }
LAB_0c4d9d90:
  *(undefined1 *)(param_1 + 0x324) = 1;
  return 0;
}


