// FUN_0c3faaa4 @ 0xc3faaa4  (thumb)

undefined4 FUN_0c3faaa4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined1 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  func_0x0c4c8ca0(0x2010c1cc,(param_4 >> 6) - param_2);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar3);
  if (iVar1 * 5 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar3);
    iVar1 = (iVar1 * 5 + 0x50) / 0xa0;
  }
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar2 = func_0x0c4c8958(uVar3);
  if (iVar2 * 5 < 0xf0) {
    iVar2 = 1;
  }
  else {
    iVar2 = func_0x0c4c8958(uVar3);
    iVar2 = (iVar2 * 5 + 0x50) / 0xa0;
  }
  func_0x0c4c9478(0x2010c1cc,iVar1);
  func_0x0c4c8880(0x2010c1cc,iVar2);
  func_0x0c4c90b8(0x2010c1cc,0x66);
  func_0x0c4c9398(0x2010c1d8);
  func_0x0c4c90b8(0x2010c1d8,0xff);
  func_0x0c4c9398(0x2010c1e4);
  func_0x0c4c91c0(0x2010c1e4,0x33);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c7a08(0x2010c1e4,*unaff_r7);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar3);
  if (iVar1 * 2 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar3);
    iVar1 = (iVar1 * 2 + 0x50) / 0xa0;
  }
  func_0x0c4c85d8(0x2010c1e4,iVar1);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar3);
  if (iVar1 * 7 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar3);
    iVar1 = (iVar1 * 7 + 0x50) / 0xa0;
  }
  func_0x0c4c88e0(0x2010c1e4,iVar1);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar3);
  if (iVar1 * 3 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar3);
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


