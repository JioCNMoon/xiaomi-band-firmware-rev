// FUN_0c2d7b84 @ 0xc2d7b84  (thumb)

int FUN_0c2d7b84(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = *(int *)(param_1 + 0x14);
  uStack_28 = 0;
  if ((*(int *)(param_1 + 8) != 0) && (iVar1 = FUN_0c2d7b84(), iVar1 != 0)) {
    return iVar1;
  }
  uVar7 = FUN_0c2cc0a0(0x20101874,0x2cbf389c,param_2,param_2);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  iVar1 = iVar2;
  if (iVar2 != 0) {
LAB_0c2d7bda:
    iVar3 = 0;
    goto LAB_0c2d7bde;
  }
  switch(*param_1) {
  case '\x01':
    iVar1 = FUN_0c2d7dfc(param_1,&uStack_28);
    if (iVar1 != 0) goto LAB_0c2d7bda;
    iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf38c0,param_2,uStack_28);
    if (iVar1 != 0) {
      iVar3 = 0;
      goto LAB_0c2d7bde;
    }
    iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf38e4,uStack_28);
    if (iVar1 != 0) {
      iVar3 = 0;
      goto LAB_0c2d7bde;
    }
  default:
    iVar3 = 0;
    break;
  case '\x02':
    iVar3 = FUN_0c2d7914(*(undefined4 *)(param_1 + 0xc),uVar5,0xffffffff,0xffffffff);
    if (iVar3 != 0) {
      iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf38f4,param_2,iVar3);
      if (iVar1 != 0) goto LAB_0c2d7bde;
      break;
    }
    goto LAB_0c2d7d64;
  case '\x03':
  case '\x04':
    iVar3 = FUN_0c2d7914(*(undefined4 *)(param_1 + 0xc),uVar5,0xffffffff,0xffffffff);
    if (iVar3 == 0) goto LAB_0c2d7d64;
    iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3928,param_2,iVar3);
    if (iVar4 == 0) {
      if (*param_1 != '\x04') break;
      if (iVar6 != 0) {
        if (*(int *)(param_1 + 0x1c) != 0) goto code_r0x0c2d7d0c;
        goto LAB_0c2d7c28;
      }
      iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf394c,param_2);
      if (iVar4 != 0) goto LAB_0c2d7cdc;
      if (*(int *)(param_1 + 0x1c) != 0) goto code_r0x0c2d7d0c;
      goto LAB_0c2d7c54;
    }
    goto LAB_0c2d7cdc;
  case '\x05':
    if (iVar6 == 0) {
      iVar6 = 0x2cc47d74;
    }
  case '\x06':
    iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf3970,param_2);
    if (iVar1 != 0) {
      iVar3 = 0;
      goto LAB_0c2d7bde;
    }
    iVar1 = FUN_0c2cc040(0x20101874,0x2cbf39ac);
    iVar3 = iVar1;
    if (iVar1 != 0) {
      iVar3 = 0;
      goto LAB_0c2d7bde;
    }
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
LAB_0c2d7d34:
    if (iVar6 != 0) {
LAB_0c2d7c28:
      FUN_0ca57f88(iVar3);
      iVar3 = FUN_0c2d7914(iVar6,extraout_r1,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c2d7d64;
      iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3a0c,param_2,iVar3);
      if (iVar4 != 0) goto LAB_0c2d7cdc;
    }
LAB_0c2d7c54:
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0ca57f88(iVar3);
      iVar3 = FUN_0c2d7914(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c2d7d64;
      iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3a30,param_2,iVar3);
      if (iVar4 != 0) goto LAB_0c2d7cdc;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0ca57f88(iVar3);
      iVar3 = FUN_0c2d7914(*(undefined4 *)(param_1 + 0x18),extraout_r1_01,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c2d7d64;
      iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3a50,param_2,iVar3);
      if (iVar4 != 0) goto LAB_0c2d7cdc;
    }
    iVar1 = iVar2;
    if (((*(int *)(param_1 + 0x20) == 0) ||
        (iVar1 = FUN_0c2d7ab0(*(int *)(param_1 + 0x20),&uStack_24), iVar1 != 0)) ||
       ((iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3a70,param_2,uStack_24), iVar4 == 0 &&
        (iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3840,uStack_24), iVar4 == 0)))) goto LAB_0c2d7bde;
  }
  else {
code_r0x0c2d7d0c:
    FUN_0ca57f88(iVar3);
    iVar3 = FUN_0c2d7914(*(undefined4 *)(param_1 + 0x1c),extraout_r1_02,0xffffffff,0xffffffff);
    if (iVar3 == 0) {
LAB_0c2d7d64:
      iVar3 = 0;
      iVar1 = 0x1b;
      goto LAB_0c2d7bde;
    }
    iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf39e8,param_2,iVar3);
    if (iVar4 == 0) goto LAB_0c2d7d34;
  }
LAB_0c2d7cdc:
  iVar1 = iVar4;
LAB_0c2d7bde:
  FUN_0ca57f88(iVar3);
  return iVar1;
}


