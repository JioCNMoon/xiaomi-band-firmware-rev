// change_sms_default_reply @ 0xc9f32cc  (FUN_0c3a2658)

void change_sms_default_reply(int param_1)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2ccbc134,0x2cb89a74,0x2cdc1f38,param_1);
  if (param_1 == iRam20140d60) {
    iVar1 = 0;
  }
  else if (param_1 == iRam20140d64) {
    iVar1 = 1;
  }
  else {
    if (param_1 != iRam20140d68) {
      func_0x0c130d20(4,0x2ccbc148,0x2cb89a74,0x2cdc1f38,param_1);
      return;
    }
    iVar1 = 2;
  }
  *(undefined4 *)(iVar1 * 4 + 0x20140d60) = 0;
  return;
}


