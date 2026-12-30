// FUN_0c3f9b3c @ 0xc3f9b3c  (thumb)

void FUN_0c3f9b3c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  
  func_0x0c4c9398(0x2010c370);
  *(undefined2 *)(unaff_r7 + 0x70) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x72) = 0xff;
  func_0x0c4c7e40(0x2010c370,*(undefined4 *)(unaff_r7 + 0x70));
  func_0x0c4c90b8(0x2010c370,0x33);
  func_0x0c4c9398(0x2010c37c);
  func_0x0c4c8bd8(0x2010c37c,0x7fff);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar3);
  if (iVar1 * 8 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar3);
    iVar1 = (iVar1 * 8 + 0x50) / 0xa0;
  }
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar2 = func_0x0c4c8958(uVar3);
  if (iVar2 * 8 < 0xf0) {
    iVar2 = 1;
  }
  else {
    iVar2 = func_0x0c4c8958(uVar3);
    iVar2 = (iVar2 * 8 + 0x50) / 0xa0;
  }
  func_0x0c4c9478(0x2010c37c,iVar1);
  func_0x0c4c8880(0x2010c37c,iVar2);
  uVar3 = func_0x0c4c8498(5);
  *(char *)(unaff_r7 + 0x6c) = (char)uVar3;
  *(char *)(unaff_r7 + 0x6e) = (char)((uint)uVar3 >> 0x10);
  *(char *)(unaff_r7 + 0x6d) = (char)((uint)uVar3 >> 8);
  func_0x0c4c7e40(0x2010c37c,*(undefined4 *)(unaff_r7 + 0x6c));
  func_0x0c4c90b8(0x2010c37c,0xff);
  func_0x0c4c9398(0x2010c388);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar3);
  if (iVar1 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar3);
    iVar1 = (iVar1 + 0x50) / 0xa0;
  }
  func_0x0c4c85d8(0x2010c388,iVar1);
  *(undefined2 *)(unaff_r7 + 0x68) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
  func_0x0c4c7a08(0x2010c388,*(undefined4 *)(unaff_r7 + 0x68));
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar1 = func_0x0c4c8958(uVar3);
  if (iVar1 * 2 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar3);
    iVar1 = (iVar1 * 2 + 0x50) / 0xa0;
  }
  func_0x0c4c7cc0(0x2010c388,iVar1);
  func_0x0c4c79d0(0x2010c388,iVar1);
  func_0x0c4c8ca0(0x2010c388,iVar1);
  func_0x0c4c7a80(0x2010c388,iVar1);
  uVar3 = func_0x0c4c8498(0x12);
  *(char *)(unaff_r7 + 100) = (char)uVar3;
  *(char *)(unaff_r7 + 0x66) = (char)((uint)uVar3 >> 0x10);
  *(char *)(unaff_r7 + 0x65) = (char)((uint)uVar3 >> 8);
  func_0x0c4c91b8(0x2010c388,*(undefined4 *)(unaff_r7 + 100));
  func_0x0c4c9398(0x2010c3a0);
  func_0x0c4c85d8(0x2010c3a0,0);
  uVar3 = func_0x0c4c8498(9);
  *(char *)(unaff_r7 + 0x60) = (char)uVar3;
  *(char *)(unaff_r7 + 0x62) = (char)((uint)uVar3 >> 0x10);
  *(char *)(unaff_r7 + 0x61) = (char)((uint)uVar3 >> 8);
  func_0x0c4c7a08(0x2010c3a0,*(undefined4 *)(unaff_r7 + 0x60));
  func_0x0c4c91c0(0x2010c3a0,0xff);
  func_0x0c4c7ac8(0x2010c3a0,1);
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  FUN_0c98ad78();
  return;
}


