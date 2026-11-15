// on_bts_gattc_service_discovered_cb @ 0xc210e68  (thumb)

void on_bts_gattc_service_discovered_cb(int param_1)

{
  int unaff_r6;
  int unaff_r7;
  
  if ((unaff_r6 == 0) || (param_1 == 0)) {
    func_0x0c06b0e8(3,0x2c697e10,0x2c697b8a,0x2c699596);
  }
  else {
    func_0x0c1e4450();
    func_0x0c474014();
    func_0x0c1bafe2();
    if (*(char *)(iRam200ba2a0 + 0x39) == '\0') {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      func_0x0c2eee14();
    }
    else {
      func_0x0c2eee14();
    }
    func_0x0c1bafe2();
  }
  return;
}


