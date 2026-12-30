// FUN_0c1f9898 @ 0xc1f9898  (thumb)

void FUN_0c1f9898(undefined4 param_1,undefined4 param_2,short param_3,int param_4)

{
  int unaff_r4;
  int unaff_r7;
  
  *(short *)(unaff_r7 + 0x44) = param_3 + (short)(param_4 << 2);
  *(ushort *)(unaff_r7 + 0x3c) =
       (ushort)*(byte *)(unaff_r4 + 0x13) + (ushort)*(byte *)(unaff_r4 + 0x12) * 0x3c;
  *(ushort *)(unaff_r7 + 0x3e) =
       (ushort)*(byte *)(unaff_r4 + 0x1b) + (ushort)*(byte *)(unaff_r4 + 0x1a) * 0x3c;
  *(undefined1 *)(unaff_r7 + 0x3a) = *(undefined1 *)(unaff_r4 + 0x10);
  *(undefined1 *)(unaff_r7 + 0x40) = *(undefined1 *)(unaff_r4 + 0x22);
  FUN_0c2f40fc();
  return;
}


