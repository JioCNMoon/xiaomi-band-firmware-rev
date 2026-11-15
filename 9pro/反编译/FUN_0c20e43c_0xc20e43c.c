//  @ 0xc20e43c  (thumb)

void FUN_0c20e43c(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_s16;
  
  func_0x0c47c1f0();
  uVar1 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  func_0x0c1c303a(uVar1,0xffffffff,0);
  FUN_0c20cf48();
  if ((unaff_s16 != 0 || unaff_r9 != 0) || unaff_r10 != 0) {
    uVar1 = FUN_0c1debbc();
    *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
    func_0x0c1baf58(uVar1,0xc9,0x20);
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xff666666,0);
    func_0x0c2eee14(*(undefined4 *)(unaff_r4 + 0x34),0x200c9cac,0xff,0);
    gap_if_adapter_state_changed_callback();
  }
  uVar1 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x30) = uVar1;
  get_connect_state(uVar1,1);
  func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x30),0xc9,0x20);
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x30),0xff666666,0);
  bt_mgr_cleanup();
  if ((unaff_r5 == *(int *)(iRam200ca9cc + 0x14) + 0x76c) &&
     (unaff_r8 == *(int *)(iRam200ca9cc + 0x10) + 1)) {
    if ((unaff_r6 < *(int *)(iRam200ca9cc + 0xc)) || (*(int *)(iRam200ca9cc + 0xc) + 6 < unaff_r6))
    {
LAB_0c20e5cc:
      func_0x0c433bf0();
      return;
    }
  }
  else if ((unaff_r5 != *(int *)(unaff_r7 + 0x24)) ||
          (((unaff_r8 != *(int *)(unaff_r7 + 0x28) || (7 - iRam200ca834 <= unaff_r6)) ||
           (sRam200ca8be == 0)))) goto LAB_0c20e5cc;
  FUN_0c2073e4();
  func_0x0c1bba44();
  func_0x0c1c11e4();
  func_0x0c1c1158();
  return;
}


