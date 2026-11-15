//  @ 0xc3ca890  (thumb)

undefined4 FUN_0c3ca890(undefined4 param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  FUN_0c3c6afc(param_1,unaff_r7 + 4);
  if (*(short *)(unaff_r7 + 10) == 0) {
    func_0x0c06b0e8(3,0x2c74ef6e,0x2c64c861,0x2c750881);
    unaff_r5 = 0;
  }
  else {
    bRam200adb18 = *(byte *)(unaff_r4 + 8);
    if (10 < bRam200adb18 - 1) {
      bRam200adb18 = 10;
    }
    (**(code **)(iRam200a1d40 + 0x18))
              (*(short *)(unaff_r7 + 10),*(undefined4 *)(unaff_r4 + 0xc),unaff_r4 + 0x14,
               unaff_r4 + 0x20);
    bRam200adb18 = 10;
  }
  return unaff_r5;
}


