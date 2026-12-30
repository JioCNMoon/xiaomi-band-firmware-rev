// FUN_0c08f844 @ 0xc08f844  (thumb)

undefined4 FUN_0c08f844(void)

{
  int unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if (unaff_r10 == 0) {
      return 0;
    }
    if ((unaff_r10 != 3) && (unaff_r10 == 1)) {
      return 1;
    }
  }
  else {
    if (unaff_r10 == 0) {
      return 0;
    }
    if (unaff_r10 == 3) {
      return 0;
    }
  }
  return 2;
}


