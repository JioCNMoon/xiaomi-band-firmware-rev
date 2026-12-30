// FUN_0c27a794 @ 0xc27a794  (thumb)

int FUN_0c27a794(char *param_1,undefined4 param_2)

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
  if ((*(int *)(param_1 + 8) != 0) && (iVar1 = FUN_0c27a794(), iVar1 != 0)) {
    return iVar1;
  }
  uVar7 = FUN_0c26edb0(0x201036ac,0x2cb4c1b4,param_2,param_2);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  iVar1 = iVar2;
  if (iVar2 != 0) {
LAB_0c27a7ea:
    iVar3 = 0;
    goto LAB_0c27a7ee;
  }
  switch(*param_1) {
  case '\x01':
    iVar1 = FUN_0c27aa0c(param_1,&uStack_28);
    if (iVar1 != 0) goto LAB_0c27a7ea;
    iVar1 = FUN_0c26edb0(0x201036ac,0x2cb4c1d8,param_2,uStack_28);
    if (iVar1 != 0) {
      iVar3 = 0;
      goto LAB_0c27a7ee;
    }
    iVar1 = FUN_0c26edb0(0x201036ac,0x2cb4c1fc,uStack_28);
    if (iVar1 != 0) {
      iVar3 = 0;
      goto LAB_0c27a7ee;
    }
  default:
    iVar3 = 0;
    break;
  case '\x02':
    iVar3 = FUN_0c27a52c(*(undefined4 *)(param_1 + 0xc),uVar5,0xffffffff,0xffffffff);
    if (iVar3 != 0) {
      iVar1 = FUN_0c26edb0(0x201036ac,0x2cb4c20c,param_2,iVar3);
      if (iVar1 != 0) goto LAB_0c27a7ee;
      break;
    }
    goto LAB_0c27a974;
  case '\x03':
  case '\x04':
    iVar3 = FUN_0c27a52c(*(undefined4 *)(param_1 + 0xc),uVar5,0xffffffff,0xffffffff);
    if (iVar3 == 0) goto LAB_0c27a974;
    iVar4 = FUN_0c26edb0(0x201036ac,0x2cb4c240,param_2,iVar3);
    if (iVar4 == 0) {
      if (*param_1 != '\x04') break;
      if (iVar6 != 0) {
        if (*(int *)(param_1 + 0x1c) != 0) goto code_r0x0c27a91c;
        goto LAB_0c27a838;
      }
      iVar4 = FUN_0c26edb0(0x201036ac,0x2cb4c264,param_2);
      if (iVar4 != 0) goto LAB_0c27a8ec;
      if (*(int *)(param_1 + 0x1c) != 0) goto code_r0x0c27a91c;
      goto LAB_0c27a864;
    }
    goto LAB_0c27a8ec;
  case '\x05':
    if (iVar6 == 0) {
      iVar6 = 0x2cbc09d8;
    }
  case '\x06':
    iVar1 = FUN_0c26edb0(0x201036ac,0x2cb4c288,param_2);
    if (iVar1 != 0) {
      iVar3 = 0;
      goto LAB_0c27a7ee;
    }
    iVar1 = FUN_0c26ed50(0x201036ac,0x2cb4c2c4);
    iVar3 = iVar1;
    if (iVar1 != 0) {
      iVar3 = 0;
      goto LAB_0c27a7ee;
    }
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
LAB_0c27a944:
    if (iVar6 != 0) {
LAB_0c27a838:
      aod_alarm_cb(iVar3);
      iVar3 = FUN_0c27a52c(iVar6,extraout_r1,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c27a974;
      iVar4 = FUN_0c26edb0(0x201036ac,0x2cb4c324,param_2,iVar3);
      if (iVar4 != 0) goto LAB_0c27a8ec;
    }
LAB_0c27a864:
    if (*(int *)(param_1 + 0x10) != 0) {
      aod_alarm_cb(iVar3);
      iVar3 = FUN_0c27a52c(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c27a974;
      iVar4 = FUN_0c26edb0(0x201036ac,0x2cb4c348,param_2,iVar3);
      if (iVar4 != 0) goto LAB_0c27a8ec;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      aod_alarm_cb(iVar3);
      iVar3 = FUN_0c27a52c(*(undefined4 *)(param_1 + 0x18),extraout_r1_01,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c27a974;
      iVar4 = FUN_0c26edb0(0x201036ac,0x2cb4c368,param_2,iVar3);
      if (iVar4 != 0) goto LAB_0c27a8ec;
    }
    iVar1 = iVar2;
    if (((*(int *)(param_1 + 0x20) == 0) ||
        (iVar1 = FUN_0c27a6c0(*(int *)(param_1 + 0x20),&uStack_24), iVar1 != 0)) ||
       ((iVar4 = FUN_0c26edb0(0x201036ac,0x2cb4c388,param_2,uStack_24), iVar4 == 0 &&
        (iVar4 = FUN_0c26edb0(0x201036ac,0x2cb4c158,uStack_24), iVar4 == 0)))) goto LAB_0c27a7ee;
  }
  else {
code_r0x0c27a91c:
    aod_alarm_cb(iVar3);
    iVar3 = FUN_0c27a52c(*(undefined4 *)(param_1 + 0x1c),extraout_r1_02,0xffffffff,0xffffffff);
    if (iVar3 == 0) {
LAB_0c27a974:
      iVar3 = 0;
      iVar1 = 0x1b;
      goto LAB_0c27a7ee;
    }
    iVar4 = FUN_0c26edb0(0x201036ac,0x2cb4c300,param_2,iVar3);
    if (iVar4 == 0) goto LAB_0c27a944;
  }
LAB_0c27a8ec:
  iVar1 = iVar4;
LAB_0c27a7ee:
  aod_alarm_cb(iVar3);
  return iVar1;
}


