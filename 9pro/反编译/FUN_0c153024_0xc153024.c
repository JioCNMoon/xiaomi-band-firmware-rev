// FUN_0c153024 @ 0xc153024  (thumb)

void FUN_0c153024(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((param_6 == -1) && (*(short *)(param_5 + 6) == 0xc)) && (*(char *)(param_5 + 0x31) == '\f'))
  {
    (**(code **)(param_5 + 0x2c))(param_1);
  }
  else {
    uVar2 = sport_set_algo_stop_args
                      (param_1,param_5,param_5,param_6,param_3,param_4,param_7,param_8);
    iVar1 = (int)((ulonglong)uVar2 >> 0x20);
    if (iVar1 != 6) {
      if (iVar1 == -1) {
        *param_9 = 2;
        return;
      }
      FUN_0c14c0d0(param_1,iVar1,(int)uVar2,iVar1);
      FUN_0c14d222(param_1,0x2c66158f);
    }
    *param_9 = 0;
  }
  return;
}


