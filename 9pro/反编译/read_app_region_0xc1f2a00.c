// read_app_region @ 0xc1f2a00  (thumb)

void read_app_region(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  func_0x0c1c2faa();
  func_0x0c1c2f9a(*unaff_r5,0xfff9ac1b);
  func_0x0c1c2efa(*unaff_r8,0x20);
  func_0x0c3be6bc(*unaff_r8,1);
  if (unaff_r6 == 0) {
    iRam200c91dc = 0;
  }
  else {
    iRam200c8ff8 = unaff_r6;
    if (unaff_r4 < iRam200c91dc) {
      uRam200c8ff4 = FUN_0c1deba0(*unaff_r8);
      func_0x0c1bafe2(uRam200c8ff4,1);
      ingore_call_or_msg(uRam200c8ff4,iRam200c8ff8);
    }
  }
  iVar1 = FUN_0c1f1210();
  if (iVar1 != 0) {
    if (iRam200c8d64 == 0) {
      func_0x0c06b0e8(6,0x2c68a5e6,0x2c690538,0x2c68cc19);
      iRam200c8d64 = func_0x0c071170(0x10);
    }
    if (iRam200c8d64 != 0) {
      func_0x0c4349c0(iRam200c8d64,0,0x10);
      deal_json_read_watchface_list(*unaff_r5);
      return;
    }
    func_0x0c06b0e8(3,0x2c68a60f,0x2c690538,0x2c68cc19);
  }
  FUN_0c1ef580();
  return;
}


