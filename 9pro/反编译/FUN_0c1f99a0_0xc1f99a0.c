//  @ 0xc1f99a0  (thumb)

void thunk_FUN_0c1f9856(void)

{
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 *unaff_r7;
  
  func_0x0c2a8ac8();
  unaff_r7[0x68] = unaff_r5;
  func_0x0c44f53e(unaff_r7 + 0x60);
  func_0x0c4349c0();
  *unaff_r7 = 5;
  unaff_r7[8] = 0x15;
  *(ushort *)(unaff_r7 + 0x42) =
       (ushort)*(byte *)(unaff_r4 + 0x27) + (ushort)*(byte *)(unaff_r4 + 0x26) * 0x3c;
  *(ushort *)(unaff_r7 + 0x44) =
       (ushort)*(byte *)(unaff_r4 + 0x31) + (ushort)*(byte *)(unaff_r4 + 0x30) * 0x3c;
  *(ushort *)(unaff_r7 + 0x3c) =
       (ushort)*(byte *)(unaff_r4 + 0x13) + (ushort)*(byte *)(unaff_r4 + 0x12) * 0x3c;
  *(ushort *)(unaff_r7 + 0x3e) =
       (ushort)*(byte *)(unaff_r4 + 0x1b) + (ushort)*(byte *)(unaff_r4 + 0x1a) * 0x3c;
  unaff_r7[0x3a] = *(undefined1 *)(unaff_r4 + 0x10);
  unaff_r7[0x40] = *(undefined1 *)(unaff_r4 + 0x22);
  func_0x0c2f40fc();
  return;
}


