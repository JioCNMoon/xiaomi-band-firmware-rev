// FUN_0c7d5854 @ 0xc7d5854  (thumb)

undefined4 FUN_0c7d5854(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = param_1[6];
  param_1[6] = iVar2 + 1U;
  if (param_1[4] == 0) {
    return 0;
  }
  if (iVar2 + 1U < (uint)param_1[5]) {
    do {
      FUN_0c7d63f8(*param_1,param_2,param_1[8],param_1[9]);
      uVar1 = *(undefined4 *)(param_1[4] + param_1[6] * 8 + 4);
      uVar3 = check_update_hvac_main_sw(*param_1,uVar1,param_1[2],param_1[3],uVar1);
      *(undefined8 *)(param_1 + 8) = uVar3;
      uVar3 = FUN_0c7d6290();
      param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 == 0) {
        if (param_1[7] != 0) {
          detail_refresh(*param_1);
          param_1[7] = 0;
        }
        return 1;
      }
      iVar2 = param_1[6];
      param_1[6] = iVar2 + 1U;
    } while (iVar2 + 1U < (uint)param_1[5]);
  }
  return 0;
}


