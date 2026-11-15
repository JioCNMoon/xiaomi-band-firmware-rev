// removeEvent @ 0xc34470c  (thumb)

void removeEvent(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while( true ) {
    *(undefined4 *)(unaff_r5 + 0x18) = *(undefined4 *)(unaff_r4 + 0x18);
    if (!(bool)in_CY || (bool)in_ZR) break;
    *(undefined4 *)(unaff_r5 + 0x1c) = *(undefined4 *)(unaff_r4 + 0x1c);
    func_0x0c4349f0(unaff_r5 + 0x20,unaff_r4 + 0x20,0x10);
    unaff_r10 = unaff_r10 + 1;
    *(undefined1 *)(unaff_r5 + 0x30) = *(undefined1 *)(unaff_r4 + 0x30);
    in_CY = unaff_r10 <= unaff_r8;
    in_ZR = unaff_r8 == unaff_r10;
    *(undefined4 *)(unaff_r5 + 0x34) = *(undefined4 *)(unaff_r4 + 0x34);
    unaff_r4 = unaff_r4 + 0x20;
    unaff_r5 = unaff_r5 + 0x20;
  }
  *unaff_r7 = unaff_r6;
  *(short *)(unaff_r7 + 1) = (short)unaff_r8;
  iVar1 = FUN_0c34191c(1);
  if (iVar1 == 0) {
    func_0x0c070790();
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c70006f);
    }
  }
  else {
    FUN_0c341220();
  }
  return;
}


