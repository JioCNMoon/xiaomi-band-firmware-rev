// FUN_0c3fa9fc @ 0xc3fa9fc  (thumb)

undefined4 FUN_0c3fa9fc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined1 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  iVar1 = func_0x0c4c8958();
  func_0x0c4c9478(0x2010c1cc);
  func_0x0c4c8880(0x2010c1cc,(iVar1 * 5 + 0x50) / 0xa0);
  func_0x0c4c90b8(0x2010c1cc,0x66);
  func_0x0c4c9398(0x2010c1d8);
  func_0x0c4c90b8(0x2010c1d8,0xff);
  func_0x0c4c9398(0x2010c1e4);
  func_0x0c4c91c0(0x2010c1e4,0x33);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c7a08(0x2010c1e4,*unaff_r7);
  uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar2);
  if (iVar1 * 2 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar2);
    iVar1 = (iVar1 * 2 + 0x50) / 0xa0;
  }
  func_0x0c4c85d8(0x2010c1e4,iVar1);
  uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar2);
  if (iVar1 * 7 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar2);
    iVar1 = (iVar1 * 7 + 0x50) / 0xa0;
  }
  func_0x0c4c88e0(0x2010c1e4,iVar1);
  uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar2);
  if (iVar1 * 3 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar2);
    iVar1 = (iVar1 * 3 + 0x50) / 0xa0;
  }
  func_0x0c4c8b40(0x2010c1e4,iVar1);
  func_0x0c4c9398(0x2010c1fc);
  func_0x0c4c7e10(0x2010c1fc,1);
  *unaff_r6 = 1;
  if ((unaff_r8 != 0) && (iVar1 = func_0x0c4c80f8(), unaff_r5 != iVar1)) {
    return 0x2010c198;
  }
  func_0x0c4c7c50(0);
  return 0x2010c198;
}


