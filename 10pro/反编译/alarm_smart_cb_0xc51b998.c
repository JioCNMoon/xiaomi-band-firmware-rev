// alarm_smart_cb @ 0xc51b998  (FUN_0c3a2658)

void alarm_smart_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char **)(param_1 + 8) == (char *)0x0) {
    func_0x0c130d20(3,0x2cbc5190,0x2cbae980,0x2cd2d488,param_4);
    return;
  }
  if ((**(char **)(param_1 + 8) == '\x01') && (iVar1 = func_0x0c984678(), iVar1 != 0)) {
    func_0x0c526a5c(1);
    return;
  }
  return;
}


