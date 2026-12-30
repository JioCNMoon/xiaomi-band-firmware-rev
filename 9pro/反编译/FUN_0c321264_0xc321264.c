// FUN_0c321264 @ 0xc321264  (thumb)

int FUN_0c321264(void)

{
  int iVar1;
  uint in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  while (((int)(in_r3 << 0x1e) < 0 && (unaff_r5 = *(int *)(unaff_r5 + -4), unaff_r5 != 0))) {
    in_r3 = (uint)*(byte *)(unaff_r5 + 0xc);
  }
  iVar1 = FUN_0c30e954(0x20);
  func_0x0c4349f0();
  *(short *)(iVar1 + 8) = (short)unaff_r6;
  if (unaff_r8 != 0) {
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  }
  if (unaff_r6 == 0) {
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 2;
  }
  FUN_0c30e990(0x200d5300,unaff_r5,iVar1);
  return iVar1;
}


