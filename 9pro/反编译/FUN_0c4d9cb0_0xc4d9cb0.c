// FUN_0c4d9cb0 @ 0xc4d9cb0  (thumb)

undefined4 FUN_0c4d9cb0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 uVar11;
  char cVar12;
  short sVar13;
  char cVar14;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 800) == 0) {
    return 0;
  }
  uVar2 = FUN_0c4ca1c8(0x2c7b9124);
  if (3 < uVar2) {
    iVar6 = 0;
    for (iVar8 = *(int *)(*(int *)(param_1 + 800) + 4); *(int *)(param_1 + 800) != iVar8;
        iVar8 = *(int *)(iVar8 + 4)) {
      iVar6 = iVar6 + 1;
    }
    draw_alipay_select_list(0x2c7b9414,iVar6);
  }
  if (*(char *)(param_1 + 0x324) != '\0') {
    return 0;
  }
  piVar10 = (int *)(*(int **)(param_1 + 800))[1];
  if (*(int **)(param_1 + 800) == piVar10) {
    return 0;
  }
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  iVar6 = *piVar10;
  *(int *)piVar10[1] = iVar6;
  *(int *)(iVar6 + 4) = piVar10[1];
  cVar14 = (char)piVar10[2];
  *piVar10 = 0;
  piVar10[1] = 0;
  switch(cVar14) {
  case '\x01':
    if (*(char *)((int)piVar10 + 9) == '\x02') {
      cVar12 = '\x01';
    }
    else {
      if (*(char *)((int)piVar10 + 9) == '\x01') {
        cVar14 = '\x02';
        cVar12 = '\x02';
        goto code_r0x0c4d9d26;
      }
      cVar14 = '\0';
      cVar12 = cVar14;
    }
    break;
  case '\x02':
  case '\x03':
    cVar14 = '\x04';
    cVar12 = '\x04';
    break;
  case '\x04':
    cVar12 = '\b';
    cVar14 = '\b';
code_r0x0c4d9d26:
    sVar13 = (short)piVar10[5];
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    uVar2 = FUN_0c4ca1c8(0x2c7b9124);
    if (4 < uVar2) goto LAB_0c4d9e62;
    goto LAB_0c4d9d3e;
  case '\x05':
    cVar14 = '\x03';
    cVar12 = '\x03';
    break;
  default:
    cVar14 = '\0';
    cVar12 = cVar14;
  }
  sVar13 = (short)piVar10[5];
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar2 = FUN_0c4ca1c8(0x2c7b9124);
  if (4 < uVar2) {
LAB_0c4d9e62:
    draw_alipay_select_list(0x2c7b9310,0x2c7b95a0,uVar1,cVar12,sVar13);
LAB_0c4d9d3e:
    if (cVar14 != '\x02') {
      if (cVar14 != '\b') goto LAB_0c4d9dbc;
      uVar2 = 0;
      uVar9 = 5;
      uStack_30 = 0;
      goto LAB_0c4d9e22;
    }
    uVar9 = FUN_0c4ca1c8(0x2c7b9124);
    uVar2 = 2;
    if (3 < uVar9) {
      uVar9 = 1;
      uStack_30 = 2;
      goto LAB_0c4d9e7a;
    }
    FUN_0c4da85c(1,2);
    uVar9 = 1;
LAB_0c4d9d5a:
    FUN_0c4da85c(uVar9,uVar2);
    iVar6 = FUN_0c4da5dc(*(undefined2 *)(param_1 + uVar9 * 0x30 + 0x40),
                         param_1 + 0x38 + uVar9 * 0x30,uVar2,(int)piVar10 + 0x16,sVar13,
                         &UNK_0c55a031,piVar10);
    if ((iVar6 != 0) && (iVar8 = FUN_0c4ca1c8(0x2c7b9124), iVar8 != 0)) {
      draw_alipay_select_list(0x2c7b92bc,0x2c7b95cc,iVar6);
    }
    goto LAB_0c4d9d90;
  }
LAB_0c4d9dbc:
  uVar9 = (uint)(byte)(cVar14 - 3);
  if (uVar9 < 6) {
    uVar2 = 1;
    uStack_30 = 1;
LAB_0c4d9e22:
    uVar9 = (uint)*(byte *)(uVar9 + 0x2c7b9580);
    uVar3 = FUN_0c4ca1c8(0x2c7b9124);
    if (3 < uVar3) goto LAB_0c4d9e7a;
LAB_0c4d9e30:
    iVar6 = *(int *)(param_1 + 0x32c);
    iStack_2c = FUN_0c4da85c(uVar9,uVar2);
    if (uVar2 != 1) {
      if ((uVar2 & 1) != 0) {
        iVar6 = FUN_0c4ca1c8(0x2c7b9124);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b9490,0x2c7b9588,uVar9,uStack_30);
        }
        goto LAB_0c4d9d90;
      }
      goto LAB_0c4d9d5a;
    }
    if ((-1 < (int)((uint)*(ushort *)(iVar6 + 0x10) << 0x17)) && (uVar9 == 1)) goto LAB_0c4d9dec;
LAB_0c4d9e90:
    sVar7 = sVar13 + 4;
    uVar11 = 0;
  }
  else {
    uVar2 = FUN_0c4ca1c8(0x2c7b9124);
    if (3 < uVar2) {
      uVar2 = 1;
      uVar9 = 1;
      uStack_30 = 1;
LAB_0c4d9e7a:
      draw_alipay_select_list(0x2c7b9380,0x2c7b9588,uVar9,sVar13);
      goto LAB_0c4d9e30;
    }
    iVar6 = *(int *)(param_1 + 0x32c);
    iStack_2c = FUN_0c4da85c(1);
    uVar9 = 1;
    if ((int)((uint)*(ushort *)(iVar6 + 0x10) << 0x17) < 0) goto LAB_0c4d9e90;
LAB_0c4d9dec:
    sVar7 = sVar13 + 6;
    uVar11 = 1;
  }
  iVar8 = hula_hoop(sVar7);
  if (iVar8 == 0) {
    iVar8 = FUN_0c4ca1c8(0x2c7b9124);
    if (iVar8 != 0) {
      draw_alipay_select_list(0x2c7b93bc,0x2c7b9588);
    }
    if (iStack_2c == 0) goto LAB_0c4d9d90;
    uVar2 = FUN_0c4ca1c8(0x2c7b9124);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7b9448,iStack_2c,4);
    }
  }
  else {
    iVar4 = FUN_0c4c9e8c(iVar6,(int)piVar10 + 0x16,sVar13,uVar11,iVar8);
    if (iVar4 == 0) {
      FUN_0c4da85c(uVar9,1);
      iVar6 = FUN_0c4da5dc(*(undefined2 *)(param_1 + uVar9 * 0x30 + 0x40),
                           param_1 + 0x38 + uVar9 * 0x30,1,iVar8,sVar7,&UNK_0c55a031,piVar10);
      if ((iVar6 != 0) && (iVar4 = FUN_0c4ca1c8(0x2c7b9124), iVar4 != 0)) {
        draw_alipay_select_list(0x2c7b92bc,0x2c7b95cc,iVar6);
      }
      FUN_0c0e0aa0(iVar8);
      goto LAB_0c4d9d90;
    }
    iVar5 = FUN_0c4ca1c8(0x2c7b9124);
    if (iVar5 != 0) {
      draw_alipay_select_list(0x2c7b93e4,0x2c7b9588,iVar4);
    }
    FUN_0c0e0aa0(iVar8);
    if (iStack_2c == 0) goto LAB_0c4d9d90;
    uVar2 = FUN_0c4ca1c8(0x2c7b9124);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7b9448,iStack_2c,0x12);
    }
  }
  if (*(int *)(iVar6 + 800) != 0) {
    if ((code *)piVar10[3] != (code *)0x0) {
      (*(code *)piVar10[3])(*(undefined2 *)(iVar6 + 0xe),0xffffffff,piVar10[4]);
    }
    FUN_0c0e0aa0(piVar10);
    *(undefined1 *)(iVar6 + 0x324) = 0;
    FUN_0c4d9cb0(iVar6);
  }
LAB_0c4d9d90:
  *(undefined1 *)(param_1 + 0x324) = 1;
  return 0;
}


