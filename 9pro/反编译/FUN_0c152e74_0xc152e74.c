// FUN_0c152e74 @ 0xc152e74  (thumb)

void FUN_0c152e74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = sport_set_algo_stop_args(param_1,param_2,param_5,param_6,param_3,param_4,0,0);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if ((iVar1 != 6) && (iVar1 != -1)) {
    FUN_0c14c0d0(param_1,iVar1,(int)uVar2,iVar1);
    FUN_0c14d2cc(param_1);
  }
  return;
}


