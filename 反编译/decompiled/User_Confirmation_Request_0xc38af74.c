/* User_Confirmation_Request @ 0xc38af74 */

void User_Confirmation_Request(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x30) = param_2;
  *(undefined4 *)(unaff_r5 + 0x34) = param_3;
  func_0x0c6888b8();
  func_0x0c0f9e9c();
  return;
}

