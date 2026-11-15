/* lvx_notification_remove_message @ 0xc422614 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool lvx_notification_remove_message(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1U & 0xff;
  if (10 < uVar2) {
    func_0x0c130d74(3,uRam0c422660,uRam0c42265c,_DAT_0c422658,param_1);
    return false;
  }
  iVar1 = func_0x0c4228ec(*(undefined4 *)(iRam0c422664 + uVar2 * 4));
  return iVar1 == 0;
}

