/* change_sms_default_reply @ 0xc9f32cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
change_sms_default_reply(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c9f3318;
  if (param_3 != 0) {
    return 1;
  }
  *param_4 = 1;
  func_0x0c9b2fb0(uVar1);
  return 1;
}

