// alarm_wait_alarming_cb @ 0xc134a18  (thumb)

undefined4 alarm_wait_alarming_cb(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)(param_2 + 0x25c) == 0) &&
     (iVar2 = list_update_property_check(param_2,param_1), iVar2 != 0)) {
    uVar1 = 1;
    *(int *)(param_3 + 4) = param_2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


