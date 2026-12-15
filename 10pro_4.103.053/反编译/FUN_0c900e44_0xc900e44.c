// FUN_0c900e44 @ 0xc900e44  (thumb)

void FUN_0c900e44(void)

{
  int iVar1;
  undefined1 auStack_134 [28];
  undefined1 auStack_118 [260];
  
  iVar1 = FUN_0c54c588(0x2cbcb058,auStack_118,0x2cbcb070);
  if (0 < iVar1) {
    FUN_0ca4ef40(6,0,0x2ccd71c0,0x2ccd6b9c,0x2ce054ec,auStack_118);
    FUN_0ca40044(0x2cbcb06c,auStack_118,1);
    FUN_0ca52dec();
  }
  func_0x0c596e18(0x201195a0,0,0x121);
  iVar1 = FUN_0c54c588(0x2cbcb860,auStack_118,0x2cbf9a9c);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd2188,0x2ccd6b9c,0x2ce05504,0x2cbcb860);
  }
  else {
    FUN_0ca4ecfc(0x201195a0,auStack_118);
    if (cRam201195a0 == '\0') {
      FUN_0ca4ef40(4,0,0x2ccd21a4,0x2ccd6b9c,0x2ce05504,0x2cbcb860);
    }
  }
  iVar1 = FUN_0c54c588(0x2cbcb890,auStack_118,0x2ccd71e0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd2188,0x2ccd6b9c,0x2ce05504,0x2cbcb890);
  }
  else {
    FUN_0ca4ecfc(0x201195c0,auStack_118);
    if ((char)uRam201195c0 == '\0') {
      FUN_0ca4ef40(4,0,0x2ccd21a4,0x2ccd6b9c,0x2ce05504,0x2cbcb890);
    }
  }
  iVar1 = FUN_0c54c588(0x2ccd71f4,0x201195e0,0);
  if (iVar1 < 0) {
    uRam201195e0 = uRam201195c0;
    uRam201195e4 = uRam201195c4;
    uRam201195e8 = uRam201195c8;
    uRam201195ec = uRam201195cc;
    uRam201195f0 = uRam201195d0;
    uRam201195f4 = uRam201195d4;
    uRam201195f8 = uRam201195d8;
    uRam201195fc = uRam201195dc;
  }
  iVar1 = FUN_0c54c588(0x2cbcb8ec,auStack_118,0x2cbc8b20);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd2188,0x2ccd6b9c,0x2ce05504,0x2cbcb8ec);
  }
  else {
    FUN_0ca4ecfc(0x20119600,auStack_118);
    if (cRam20119600 == '\0') {
      FUN_0ca4ef40(4,0,0x2ccd21a4,0x2ccd6b9c,0x2ce05504,0x2cbcb8ec);
    }
  }
  uRam20119620 = uRam2ccd720c;
  uRam20119624 = uRam2ccd7210;
  uRam20119628 = uRam2ccd7214;
  uRam2011962c = (undefined2)uRam2ccd7218;
  uRam2011962e = (undefined1)((uint)uRam2ccd7218 >> 0x10);
  FUN_0c914cf8(0x20119660,0x20);
  FUN_0c914e0c(0x20119680,0x20);
  FUN_0c914d54(0x201196a0,0x20);
  FUN_0c914db0(auStack_134,0x1b);
  FUN_0ca46938(0x20119640,0x20,0x2ccd721c,auStack_134,uRam201195cc & 0xff,uRam201195cc >> 8 & 0xff,
               uRam201195cc >> 0x18,uRam201195d0 & 0xff);
  return;
}


