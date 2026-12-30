// FUN_0c910640 @ 0xc910640  (thumb)

void FUN_0c910640(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x260);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x264);
  *in_r3 = *(undefined4 *)(unaff_r4 + 0x25c);
  in_r3[1] = uVar1;
  in_r3[2] = uVar2;
  FUN_0c910388();
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  FUN_0c910208();
  func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x14),1);
  return;
}


