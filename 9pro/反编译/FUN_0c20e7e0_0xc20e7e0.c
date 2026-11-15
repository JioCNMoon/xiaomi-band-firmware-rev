//  @ 0xc20e7e0  (thumb)

void FUN_0c20e7e0(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  *(undefined4 *)(unaff_r7 + 0x28) = 1;
  if ((in_ZR == '\0') || (unaff_r8 != *(int *)(unaff_r7 + 0x28))) {
LAB_0c20e810:
    func_0x0c433bf0();
  }
  else {
    if (*(int *)(unaff_r7 + 0x20) < iRam200ca830) {
      iRam200ca830 = iRam200ca830 - *(int *)(unaff_r7 + 0x20);
    }
    if ((7 - iRam200ca830 <= unaff_r6) || (sRam200ca8be == 0)) goto LAB_0c20e810;
    FUN_0c2073e4();
  }
  *(uint *)(unaff_r4 + 0x3c) = (uint)bRam200c9008;
  on_le_scan_started();
  func_0x0c43574c();
  func_0x0c47c1f0();
  FUN_0c20cf48();
  gap_if_adapter_state_changed_callback();
  bt_mgr_cleanup();
  if ((unaff_r5 == *(int *)(iRam200ca9cc + 0x14) + 0x76c) &&
     (unaff_r8 == *(int *)(iRam200ca9cc + 0x10) + 1)) {
    if ((*(int *)(iRam200ca9cc + 0xc) <= unaff_r6) && (unaff_r6 <= *(int *)(iRam200ca9cc + 0xc) + 6)
       ) {
LAB_0c20e7aa:
      FUN_0c2073e4();
      func_0x0c1bba44();
      func_0x0c1c11e4();
      func_0x0c1c1158();
      return;
    }
  }
  else if ((*(int *)(unaff_r7 + 0x24) == unaff_r5) && (unaff_r8 == *(int *)(unaff_r7 + 0x28))) {
    if (*(int *)(unaff_r7 + 0x20) < iRam200ca834) {
      iRam200ca834 = iRam200ca834 - *(int *)(unaff_r7 + 0x20);
    }
    if ((unaff_r6 < 7 - iRam200ca834) && (sRam200ca8be != 0)) goto LAB_0c20e7aa;
  }
  func_0x0c433bf0();
  return;
}


