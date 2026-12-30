// FUN_0c78a5aa @ 0xc78a5aa  (thumb)

void FUN_0c78a5aa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0x194) + -1;
  *(int *)(iVar2 + 0x194) = iVar1;
  if (iVar1 != 0) {
    return;
  }
  FUN_0c130d20(6,0x2cc86718,0x2cda1958,0x38,param_4);
  aod_alarm_cb(iVar2);
  return;
}


