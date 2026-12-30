// detail_refresh @ 0xc107660  (thumb)

undefined4
detail_refresh(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  
  iVar1 = FUN_0c0ffef0(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = FUN_0c100670(param_1,1);
    uVar3 = func_0x0c48cbb8(uVar2);
    vibrator_run_delay(param_1,extraout_r1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  else {
    FUN_0c0ffd16(param_1);
  }
  return 1;
}


