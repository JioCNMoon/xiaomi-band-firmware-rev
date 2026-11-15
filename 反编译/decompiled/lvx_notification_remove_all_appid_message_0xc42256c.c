/* lvx_notification_remove_all_appid_message @ 0xc42256c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool lvx_notification_remove_all_appid_message(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_1 - 1U & 0xff;
  uVar3 = uRam0c4225b0;
  if (((uVar1 < 0xb) && (uVar3 = *(undefined4 *)(_DAT_0c4225ac + uVar1 * 4), param_2 != 0)) &&
     (param_3 != 0)) {
    iVar2 = func_0x0c4228b8(uVar3);
    return iVar2 == 0;
  }
  func_0x0c130d74(3,uRam0c4225bc,uRam0c4225b8,uRam0c4225b4,uVar3);
  return false;
}

