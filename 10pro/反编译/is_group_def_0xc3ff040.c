// is_group_def @ 0xc3ff040  (FUN_0c3a2658)

void is_group_def(void)

{
  int iVar1;
  undefined1 auStack_118 [260];
  
  iVar1 = func_0x0c31adb0(0x2cb87f14,auStack_118,0x2cb87f04);
  if (0 < iVar1) {
    func_0x0c130d20(6,0x2cb87f28,0x2cb877e8,0x2cd195c0,auStack_118);
    func_0x0c142610(0x2cb2a560,auStack_118,1);
    func_0x0c134880();
  }
  func_0x0c4c8980(0x2010cab8,0,0x1a0);
  iVar1 = func_0x0c31adb0(0x2cb3ecd8,auStack_118,0x2cb289f8);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd195d8,0x2cb3ecd8);
  }
  else {
    func_0x0c130ab8(0x2010cab8,auStack_118,0x20);
    if (cRam2010cab8 == '\0') {
      func_0x0c130d20(4,0x2cb87f48,0x2cb877e8,0x2cd195d8,0x2cb3ecd8);
    }
  }
  iVar1 = func_0x0c31adb0(0x2cb87f70,auStack_118,0x2cb87f5c);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd195d8,0x2cb87f70);
  }
  else {
    func_0x0c130ab8(0x2010cad8,auStack_118,0x20);
    if ((char)uRam2010cad8 == '\0') {
      func_0x0c130d20(4,0x2cb87f48,0x2cb877e8,0x2cd195d8,0x2cb87f70);
    }
  }
  iVar1 = func_0x0c31adb0(0x2cb87f84,0x2010caf8,0);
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
  iVar1 = func_0x0c31adb0(0x2cb5d41c,auStack_118,0x2cb42b40);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd195d8,0x2cb5d41c);
  }
  else {
    func_0x0c130ab8(0x2010cb18,auStack_118,0x20);
    if (cRam2010cb18 == '\0') {
      func_0x0c130d20(4,0x2cb87f48,0x2cb877e8,0x2cd195d8,0x2cb5d41c);
    }
  }
  uRam2010cb38 = uRam2cb87f9c;
  uRam2010cb3c = uRam2cb87fa0;
  uRam2010cb40 = uRam2cb87fa4;
  uRam2010cb44 = (undefined2)uRam2cb87fa8;
  uRam2010cb46 = (undefined1)((uint)uRam2cb87fa8 >> 0x10);
  func_0x0c31adb0(0x2cb86324,0x2010cbd8,0x2cb88ea8);
  func_0x0c130d20(6,0x2cb87fac,0x2cb877e8,0x2cd195d8,0x2010cbd8);
  func_0x0c31adb0(0x2cb87fc8,0x2010cbf8,0x2cb88ea8);
  func_0x0c130d20(6,0x2cb87fe0,0x2cb877e8,0x2cd195d8,0x2010cbf8);
  func_0x0c31adb0(0x2cb87ff4,0x2010cc18,0x2cb3ec80);
  func_0x0c130d20(6,0x2cb88008,0x2cb877e8,0x2cd195d8,0x2010cc18);
  iVar1 = func_0x0c31adb0(0x2cb7484c,auStack_118,0x2cb88024);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd195d8,0x2cb7484c);
  }
  else {
    func_0x0c130ab8(0x2010cc38,auStack_118,0x20);
    if (cRam2010cc38 == '\0') {
      func_0x0c130d20(4,0x2cb87f48,0x2cb877e8,0x2cd195d8,0x2cb7484c);
    }
  }
  func_0x0c130d20(6,0x2cb8802c,0x2cb877e8,0x2cd195d8,0x2010cc38);
  func_0x0c12a8bc(0x2010cb58,0x7f,0x2cb88044,0x2010cc18,uRam2010cae4 & 0xff,uRam2010cae4 >> 8 & 0xff
                  ,uRam2010cae4 >> 0x18,uRam2010cae8 & 0xff);
  uRam2010cbd7 = 0;
  func_0x0c130d20(6,0x2cb88050,0x2cb877e8,0x2cd195d8,0x2010cb58);
  return;
}


