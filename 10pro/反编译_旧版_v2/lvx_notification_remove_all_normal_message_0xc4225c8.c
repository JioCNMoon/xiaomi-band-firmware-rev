// lvx_notification_remove_all_normal_message @ 0xc4225c8  (FUN_0c3a2658)

bool lvx_notification_remove_all_normal_message(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1U & 0xff;
  if (10 < uVar2) {
    func_0x0c130d20(3,0x2cb928ec,0x2cb91c34,0x2cd1d780,param_1);
    return false;
  }
  iVar1 = func_0x0c422898(*(undefined4 *)(uVar2 * 4 + 0x2cd1d714));
  return iVar1 == 0;
}


