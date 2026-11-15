// get_appid_by_widgetid @ 0xc422d58  (FUN_0c3a2658)

void get_appid_by_widgetid(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = *param_3;
  func_0x0c130d20(6,0x2cb92d08,0x2cb9406c,0x2cd1d8e8,uVar1);
  param_3[10] = 5;
  param_3[0xb] = 0;
  if (param_4 != 0) {
    func_0x0c130d20(6,0x2cb92d34,0x2cb9406c,0x2cd1d8e8,uVar1);
    return;
  }
  func_0x0c42aa78(param_3);
  func_0x0c429590();
  func_0x0c435f0c();
  return;
}


