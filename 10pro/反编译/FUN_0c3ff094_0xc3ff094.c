// FUN_0c3ff094 @ 0xc3ff094  (thumb)

void FUN_0c3ff094(void)

{
  int iVar1;
  char *unaff_r5;
  
  FUN_0c130ab8();
  if (*unaff_r5 == '\0') {
    FUN_0c130d20(4,0x2cb87f48,0x2cb877e8,0x2cd195d8);
  }
  iVar1 = FUN_0c31adb0(0x2cb87f70);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd195d8);
  }
  else {
    FUN_0c130ab8(0x2010cad8);
    if (unaff_r5[0x20] == '\0') {
      FUN_0c130d20(4,0x2cb87f48,0x2cb877e8,0x2cd195d8);
    }
  }
  iVar1 = FUN_0c31adb0(0x2cb87f84,0x2010caf8,0);
  if (iVar1 < 0) {
    uRam2010caf8 = uRam2010cad8;
    uRam2010cafc = uRam2010cadc;
    uRam2010cb00 = uRam2010cae0;
    uRam2010cb04 = uRam2010cae4;
    uRam2010cb08 = uRam2010cae8;
    uRam2010cb0c = uRam2010caec;
    uRam2010cb10 = uRam2010caf0;
    uRam2010cb14 = uRam2010caf4;
  }
  iVar1 = FUN_0c31adb0(0x2cb5d41c);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd195d8);
  }
  else {
    FUN_0c130ab8(0x2010cb18);
    if (unaff_r5[0x60] == '\0') {
      FUN_0c130d20(4,0x2cb87f48,0x2cb877e8,0x2cd195d8);
    }
  }
  uRam2010cb38 = uRam2cb87f9c;
  uRam2010cb3c = uRam2cb87fa0;
  uRam2010cb40 = uRam2cb87fa4;
  uRam2010cb44 = (undefined2)uRam2cb87fa8;
  uRam2010cb46 = (undefined1)((uint)uRam2cb87fa8 >> 0x10);
  FUN_0c31adb0(0x2cb86324,0x2010cbd8,0x2cb88ea8);
  FUN_0c130d20(6,0x2cb87fac,0x2cb877e8,0x2cd195d8);
  FUN_0c31adb0(0x2cb87fc8,0x2010cbf8,0x2cb88ea8);
  FUN_0c130d20(6,0x2cb87fe0,0x2cb877e8,0x2cd195d8);
  FUN_0c31adb0(0x2cb87ff4,0x2010cc18,0x2cb3ec80);
  FUN_0c130d20(6,0x2cb88008,0x2cb877e8,0x2cd195d8);
  iVar1 = FUN_0c31adb0(0x2cb7484c);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd195d8);
  }
  else {
    FUN_0c130ab8(0x2010cc38);
    if (unaff_r5[0x180] == '\0') {
      FUN_0c130d20(4,0x2cb87f48,0x2cb877e8,0x2cd195d8);
    }
  }
  FUN_0c130d20(6,0x2cb8802c,0x2cb877e8,0x2cd195d8);
  FUN_0c12a8bc(0x2010cb58,0x7f,0x2cb88044,0x2010cc18);
  unaff_r5[0x11f] = '\0';
  FUN_0c130d20(6,0x2cb88050,0x2cb877e8,0x2cd195d8);
  return;
}


