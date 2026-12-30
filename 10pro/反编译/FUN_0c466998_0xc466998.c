// FUN_0c466998 @ 0xc466998  (thumb)

void FUN_0c466998(void)

{
  int unaff_r5;
  undefined4 *unaff_r6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    func_0x0c4c84c8();
    if ((unaff_r5 == 0) || (cRam20110ed0 != '\0')) {
      cRam20110ed0 = 0;
      return;
    }
    func_0x0c4c9508();
    cRam20110ed0 = 1;
  }
  else {
    cRam20110ed0 = 0;
    func_0x0c4c84c8();
    FUN_0c9dab6c(*unaff_r6,unaff_r6[1]);
  }
  return;
}


