// on_bts_gatts_notify_sent @ 0xc211312  (thumb)

void on_bts_gatts_notify_sent(void)

{
  undefined4 uVar1;
  int *unaff_r9;
  
  uVar1 = func_0x0c1c073c();
  func_0x0c0645e0(0x2c69767f);
  func_0x0c1e3e08();
  func_0x0c06b0e8(6,0x2c648194,0x2c697f1e,0x2c6990b9);
  if (cRam200b9718 == '\0') {
    func_0x0c06b0e8(6,0x2c697f4d,0x2c697f35,0x2c6990b9);
    func_0x0c1bba44(uVar1,1);
    func_0x0c1bbaba();
    func_0x0c3bda96();
    func_0x0c1bafe2();
    func_0x0c1e4450();
  }
  else {
    func_0x0c06b0e8(6,0x2c697f6e,0x2c697f35,0x2c6990b9);
    func_0x0c1bbaba(uVar1,1);
    func_0x0c1bbaba();
    func_0x0c1bafe2(uVar1,4,0x16,0xfffffff1);
    func_0x0c1bafe2();
    if (cRam200b9718 == '\x01') {
      func_0x0c3bda96();
      *(byte *)(*unaff_r9 + 0x14) = *(byte *)(*unaff_r9 + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
    else {
      func_0x0c3bda96();
    }
  }
  func_0x0c473f98();
  func_0x0c1f0008();
  return;
}


