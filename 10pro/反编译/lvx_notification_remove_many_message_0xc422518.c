// lvx_notification_remove_many_message @ 0xc422518  (FUN_0c3a2658)

bool lvx_notification_remove_many_message(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 0xb) {
    uVar3 = *(undefined4 *)(uVar1 * 4 + 0x2cd1d714);
    if ((param_2 != 0) && (param_3 != 0)) {
      iVar2 = func_0x0c422864(uVar3);
      return iVar2 == 0;
    }
  }
  else {
    uVar3 = 0x2cb92894;
  }
  func_0x0c130d20(3,0x2cb928a8,0x2cb91c34,0x2cd1d7c0,uVar3);
  return false;
}


