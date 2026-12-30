// free_alarm_data @ 0xc36ea34  (thumb)

undefined8 free_alarm_data(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  
  *unaff_r7 = param_1;
  unaff_r7[1] = param_2;
  iVar1 = FUN_0c35c486();
  if (iVar1 == 0) {
    FUN_0c35baf8();
    uVar3 = 0x1af;
    uVar2 = 0x2c73eff0;
LAB_0c36e9be:
    FUN_0c35e5e0(3,uVar2,0x2c73ef2e,uVar3);
  }
  else {
    *unaff_r7 = *unaff_r7;
    unaff_r7[1] = unaff_r7[1];
    iVar1 = FUN_0c35cf5c();
    uVar2 = *unaff_r7;
    unaff_r7[7] = iVar1;
    if (iVar1 == 0) {
      FUN_0c35baf8();
      uVar3 = 0x1b5;
      uVar2 = 0x2c73f016;
      goto LAB_0c36e9be;
    }
    *unaff_r7 = unaff_r7[1];
    unaff_r7[1] = uVar2;
    uVar2 = hal_dma_get_cur_src_remain_and_addr();
    uVar4 = *unaff_r7;
    uVar3 = unaff_r7[1];
    unaff_r7[6] = uVar2;
    for (iVar1 = 0; iVar1 < (int)unaff_r7[7]; iVar1 = iVar1 + 1) {
      *unaff_r7 = uVar3;
      unaff_r7[1] = uVar4;
      FUN_0c35cfdc();
      uVar3 = *unaff_r7;
      uVar4 = unaff_r7[1];
    }
    FUN_0c35baf8();
    unaff_r7[4] = unaff_r5;
    *(undefined1 *)(unaff_r7 + 3) = 6;
    iVar1 = (**(code **)(*unaff_r8 + 0xa0))();
    if (unaff_r7[6] != 0) {
      FUN_0c4908d8();
    }
    if (iVar1 == 0) {
      uVar2 = 1;
      goto LAB_0c36e9c6;
    }
  }
  uVar2 = 0;
LAB_0c36e9c6:
  return CONCAT44(1,uVar2);
}


