// FUN_0c4e9c48 @ 0xc4e9c48  (thumb)

void FUN_0c4e9c48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  (*(code *)*puRam200eb688)(0x200d5dc4,1,param_3,(code *)*puRam200eb688,param_4);
  FUN_0c9b6f1c(1);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cbbc130,0x2cb7aa24,0x2cd2afe0);
  aod_alarm_cb(iVar1);
  return;
}


