// FUN_0c2d7dfc @ 0xc2d7dfc  (thumb)

int FUN_0c2d7dfc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 auStack_24 [3];
  
  iRam20101868 = iRam20101868 + 1;
  *param_2 = iRam20101868;
  iVar5 = FUN_0c2cc0a0(0x2010187c,0x2cbf3a98);
  if (((((iVar5 != 0) || (iVar5 = FUN_0c2cc0a0(0x20101878,0x2cbf38e4,*param_2), iVar5 != 0)) ||
       (iVar5 = FUN_0c2cc0a0(0x20101874,0x2cbf3aac,*param_2), iVar5 != 0)) ||
      ((iVar5 = FUN_0c2cc0a0(0x2010186c,0x2cbf3acc,*param_2), iVar5 != 0 ||
       (iVar5 = FUN_0c2cc0a0(0x2010186c,0x2cbf38e4,*param_2), iVar5 != 0)))) ||
     ((*(int *)(param_1 + 0x24) == 0 ||
      (iVar5 = FUN_0c2cc0a0(0x2010187c,0x2cbf3ae4,*param_2), iVar5 != 0)))) {
    return iVar5;
  }
  iVar5 = *param_2;
  pcVar6 = *(char **)(param_1 + 0x24);
  iVar8 = *(int *)(pcVar6 + 0x14);
  uStack_28 = 0;
  if ((*(int *)(pcVar6 + 8) != 0) && (iVar1 = FUN_0c2d7b84(), iVar1 != 0)) {
    return iVar1;
  }
  uVar9 = FUN_0c2cc0a0(0x20101874,0x2cbf389c,iVar5,iVar5);
  uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  iVar1 = iVar2;
  if (iVar2 != 0) {
LAB_0c2d7bda:
    iVar3 = 0;
    goto LAB_0c2d7bde;
  }
  switch(*pcVar6) {
  case '\x01':
    iVar1 = FUN_0c2d7dfc(pcVar6,&uStack_28);
    if (iVar1 != 0) goto LAB_0c2d7bda;
    iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf38c0,iVar5,uStack_28);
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
    iVar3 = FUN_0c2d7914(*(undefined4 *)(pcVar6 + 0xc),uVar7,0xffffffff,0xffffffff);
    if (iVar3 != 0) {
      iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf38f4,iVar5,iVar3);
      if (iVar1 != 0) goto LAB_0c2d7bde;
      break;
    }
    goto LAB_0c2d7d64;
  case '\x03':
  case '\x04':
    iVar3 = FUN_0c2d7914(*(undefined4 *)(pcVar6 + 0xc),uVar7,0xffffffff,0xffffffff);
    if (iVar3 == 0) goto LAB_0c2d7d64;
    iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3928,iVar5,iVar3);
    if (iVar4 == 0) {
      if (*pcVar6 != '\x04') break;
      if (iVar8 != 0) {
        if (*(int *)(pcVar6 + 0x1c) != 0) goto code_r0x0c2d7d0c;
        goto LAB_0c2d7c28;
      }
      iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf394c,iVar5);
      if (iVar4 != 0) goto LAB_0c2d7cdc;
      if (*(int *)(pcVar6 + 0x1c) != 0) goto code_r0x0c2d7d0c;
      goto LAB_0c2d7c54;
    }
    goto LAB_0c2d7cdc;
  case '\x05':
    if (iVar8 == 0) {
      iVar8 = 0x2cc47d74;
    }
  case '\x06':
    iVar1 = FUN_0c2cc0a0(0x20101874,0x2cbf3970,iVar5);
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
  if (*(int *)(pcVar6 + 0x1c) == 0) {
LAB_0c2d7d34:
    if (iVar8 != 0) {
LAB_0c2d7c28:
      FUN_0ca57f88(iVar3);
      iVar3 = FUN_0c2d7914(iVar8,extraout_r1,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c2d7d64;
      iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3a0c,iVar5,iVar3);
      if (iVar4 != 0) goto LAB_0c2d7cdc;
    }
LAB_0c2d7c54:
    if (*(int *)(pcVar6 + 0x10) != 0) {
      FUN_0ca57f88(iVar3);
      iVar3 = FUN_0c2d7914(*(undefined4 *)(pcVar6 + 0x10),extraout_r1_00,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c2d7d64;
      iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3a30,iVar5,iVar3);
      if (iVar4 != 0) goto LAB_0c2d7cdc;
    }
    if (*(int *)(pcVar6 + 0x18) != 0) {
      FUN_0ca57f88(iVar3);
      iVar3 = FUN_0c2d7914(*(undefined4 *)(pcVar6 + 0x18),extraout_r1_01,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c2d7d64;
      iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3a50,iVar5,iVar3);
      if (iVar4 != 0) goto LAB_0c2d7cdc;
    }
    iVar1 = iVar2;
    if (((*(int *)(pcVar6 + 0x20) == 0) ||
        (iVar1 = FUN_0c2d7ab0(*(int *)(pcVar6 + 0x20),auStack_24), iVar1 != 0)) ||
       ((iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3a70,iVar5,auStack_24[0]), iVar4 == 0 &&
        (iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf3840,auStack_24[0]), iVar4 == 0))))
    goto LAB_0c2d7bde;
  }
  else {
code_r0x0c2d7d0c:
    FUN_0ca57f88(iVar3);
    iVar3 = FUN_0c2d7914(*(undefined4 *)(pcVar6 + 0x1c),extraout_r1_02,0xffffffff,0xffffffff);
    if (iVar3 == 0) {
LAB_0c2d7d64:
      iVar3 = 0;
      iVar1 = 0x1b;
      goto LAB_0c2d7bde;
    }
    iVar4 = FUN_0c2cc0a0(0x20101874,0x2cbf39e8,iVar5,iVar3);
    if (iVar4 == 0) goto LAB_0c2d7d34;
  }
LAB_0c2d7cdc:
  iVar1 = iVar4;
LAB_0c2d7bde:
  FUN_0ca57f88(iVar3);
  return iVar1;
}


