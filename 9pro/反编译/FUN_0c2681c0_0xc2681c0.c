// FUN_0c2681c0 @ 0xc2681c0  (thumb)

void FUN_0c2681c0(void)

{
  char cVar1;
  
  cVar1 = FUN_0c2606ac(0);
  if (cVar1 == '\x03') {
    if (bRam200cd957 == '\0') {
      return;
    }
    bRam200cd957 = 0;
    cRam200a83c5 = 0;
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    if (cRam200a83c5 != '\0') {
      return;
    }
    cRam200a83c5 = 1;
    bRam200cd957 = bRam200cd952;
    if (bRam200cd952 != 0) {
      bRam200cd957 = bRam200cd953;
    }
    bRam200cd957 = bRam200cd957 & 1;
  }
  bg_img_opa(0xf0019,0);
  return;
}


