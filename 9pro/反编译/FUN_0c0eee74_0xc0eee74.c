//  @ 0xc0eee74  (thumb)

void FUN_0c0eee74(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  while( true ) {
    func_0x0c3451e0(param_1);
    func_0x0c06b0e8(6);
    func_0x0c3451e0(unaff_r4 + 0x16);
    func_0x0c06b0e8(6,0x2c643a57);
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r7[1] <= unaff_r5) break;
    unaff_r4 = unaff_r5 * 0x1c + *unaff_r7;
    param_1 = unaff_r4 + 0x10;
  }
  if (*unaff_r7 != 0) {
    func_0x0c070790();
  }
  func_0x0c06b0e8(6,0x2c64406e,0x2c7439c5,0x2c6462fb);
  func_0x0c45948c(0x200ba49e);
  return;
}


