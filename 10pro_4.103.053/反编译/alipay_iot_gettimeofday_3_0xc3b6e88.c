// alipay_iot_gettimeofday_3 @ 0xc3b6e88  (thumb)

undefined4 * alipay_iot_gettimeofday_3(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  *param_1 = 0x2cda4a14;
  param_1[1] = 0x2cda4a30;
  if (param_1[5] != 3) {
    uVar1 = FUN_0c3a00f0(*(undefined4 *)(param_1[2] + 0x14));
    piVar3 = (int *)param_1[6];
    piVar2 = (int *)piVar3[1];
    iVar4 = param_1[2];
    *(int **)(*piVar3 + 4) = piVar2;
    *piVar2 = *piVar3;
    *(int *)(iVar4 + 0xa0) = *(int *)(iVar4 + 0xa0) + -1;
    FUN_0c9c1eac(piVar3,0xc);
    piVar2 = (int *)param_1[4];
    uVar5 = param_1[5];
    if (0xfffffff4 < uVar5) {
      FUN_0c271450(uVar1,extraout_r1,piVar2,uVar5);
      iVar4 = *piVar2;
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c217620(uVar1,extraout_r1_00,piVar2,uVar5);
      }
    }
  }
  FUN_0c9c1eac(param_1,0x20);
  return param_1;
}


