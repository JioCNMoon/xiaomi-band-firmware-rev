//  @ 0xc2e7f64  (thumb)

void FUN_0c2e7f64(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4)

{
  char *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined8 uVar1;
  uint uStack00000000;
  uint uStack00000004;
  
  *param_2 = (byte)((uint)(param_4 << 0x1c) >> 0x1c);
  uStack00000004 = (uint)bRam200c932e;
  uStack00000000 = *(byte *)(unaff_r5 + 4) & 0xf;
  func_0x0c06b0e8(6,0x2c6e936b,0x2c6e92a0,0x2c6ebdcc);
  if (*unaff_r4 == '\x01') {
    uStack00000000 = 0x2c68ec59;
    if ((*(byte *)(unaff_r5 + 4) & 0x10) == 0) {
      uStack00000000 = 0x2c6af372;
    }
    func_0x0c06b0e8(6,0x2c6e938b,0x2c6e92a0,0x2c6ebdcc);
  }
  if ((cRam200d1644 == '\x02') && (*unaff_r4 == '\x01')) {
    func_0x0c06b0e8(6,0x2c6e93a3,0x2c6e92a0,0x2c6ebdcc);
    *(undefined4 *)(unaff_r7 + 4) = 4;
    uVar1 = func_0x0c06b470(0);
    uStack00000004 = unaff_r7 + 4;
    uStack00000000 = 0;
    func_0x0c3e23c4(0xf,0,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  cRam200d1644 = *unaff_r4;
  return;
}


