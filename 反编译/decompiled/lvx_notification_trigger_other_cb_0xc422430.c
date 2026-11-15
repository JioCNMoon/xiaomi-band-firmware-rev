/* lvx_notification_trigger_other_cb @ 0xc422430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_notification_trigger_other_cb(undefined4 param_1)

{
  int *piVar1;
  undefined4 *unaff_r4;
  
  piVar1 = _DAT_0c42245c;
  if (*_DAT_0c42245c != 0) {
    func_0x0c130d74(param_1,_DAT_0c422468,_DAT_0c422464,_DAT_0c422460);
    func_0x0c2f12b0(*unaff_r4,*piVar1);
    return;
  }
  func_0x0c130d74(param_1,uRam0c42246c,_DAT_0c422464,_DAT_0c422460);
  return;
}

