// alarm_data_module_remove_item @ 0xc1346e2  (thumb)

int alarm_data_module_remove_item(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_90 [128];
  
  if (*(int *)(param_1 + 0x74) != 0) {
    func_0x0c45c87c(param_1,5);
  }
  if (param_3 != 0) {
    func_0x0c4519c0(param_2,auStack_90);
    uVar1 = func_0x0c434888(auStack_90);
    param_3 = func_0x0c12c54c(param_3,auStack_90,uVar1);
  }
  return param_3;
}


