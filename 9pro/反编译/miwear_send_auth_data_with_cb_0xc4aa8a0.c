// miwear_send_auth_data_with_cb @ 0xc4aa8a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4aa378) */

void miwear_send_auth_data_with_cb(int param_1)

{
  byte bVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    func_0x0c4349d0();
    uRam40300064 = uRam40300064 & 0xfffffdff;
    uRam40300060 = uRam40300060 & 0xfffffdff;
    uRam40300074 = uRam40300074 & 0xfffff0ff | 0xc00;
    func_0x0c4347c8();
    (*(code *)0x27dcad)(0);
    return;
  }
  uRam200e9e50 = 0;
  bVar1 = bRam200e9e58 & 0xfe;
  bVar2 = bRam200e9e58 != bVar1;
  bRam200e9e58 = bVar1;
  if (bVar2) {
    func_0x0c4349d0();
    uRam40300064 = uRam40300064 & 0xfffffbff;
    uRam40300060 = uRam40300060 & 0xfffffbff;
    if (bRam200e9e58 == 0) {
      uRam40300074 = uRam40300074 & 0xffff0fff | 0xc000;
    }
    func_0x0c4347c8();
    if (bRam200e9e58 == 0) {
      (*(code *)0x27dc79)();
      return;
    }
  }
  return;
}


