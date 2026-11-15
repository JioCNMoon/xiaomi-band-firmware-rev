// mount_open @ 0xc1fb1c0  (thumb)

void mount_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  if (unaff_r4 == 0) {
    func_0x0c06b0e8(3,0x2c68f21b,0x2c68a8b2,0x2c69111d);
  }
  else if (iRam200c9d48 != 0) {
    func_0x0c1d8698(iRam200c9d48,param_2,*(undefined1 *)(param_4 + 0x1b));
    iRam200c9d48 = 0;
  }
  return;
}


