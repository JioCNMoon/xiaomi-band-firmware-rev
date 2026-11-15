// FUN_0c7d5860 @ 0xc7d5860  (FUN_0c3a2658)

undefined4 FUN_0c7d5860(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_4 < (uint)param_1[5]) {
    do {
      func_0x0c7d63f8(*param_1,param_2,param_1[8],param_1[9]);
      uVar1 = *(undefined4 *)(param_1[4] + param_1[6] * 8 + 4);
      uVar3 = func_0x0c7d6f80(*param_1,uVar1,param_1[2],param_1[3],uVar1);
      *(undefined8 *)(param_1 + 8) = uVar3;
      uVar3 = func_0x0c7d6290();
      param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 == 0) {
        if (param_1[7] != 0) {
          func_0x0c7d6d88(*param_1);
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


