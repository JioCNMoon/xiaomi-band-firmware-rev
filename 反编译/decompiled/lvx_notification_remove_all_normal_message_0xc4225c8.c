/* lvx_notification_remove_all_normal_message @ 0xc4225c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool lvx_notification_remove_all_normal_message
               (undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  
  if (((param_4 < 0xb) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = func_0x0c422894(*(undefined4 *)(_DAT_0c422608 + param_4 * 4));
    return iVar1 == 0;
  }
  func_0x0c130d74(3,uRam0c422618,uRam0c422614,uRam0c422610);
  return false;
}

