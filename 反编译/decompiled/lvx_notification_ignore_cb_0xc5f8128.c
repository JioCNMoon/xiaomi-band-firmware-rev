/* lvx_notification_ignore_cb @ 0xc5f8128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_notification_ignore_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  func_0x0c130d74(3,_DAT_0c5f816c,0);
  iVar1 = func_0x0c2297f4(*unaff_r6);
  if (iVar1 == 0x204) {
    func_0x0c13904c();
    uVar2 = 0;
  }
  else {
    func_0x0c130d74(3,uRam0c5f8170);
    func_0x0c13904c();
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}

