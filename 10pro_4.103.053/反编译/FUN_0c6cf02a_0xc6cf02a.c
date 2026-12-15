// FUN_0c6cf02a @ 0xc6cf02a  (thumb)

void FUN_0c6cf02a(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  *(byte *)(unaff_r6 + 0x18) = *(byte *)(unaff_r6 + 0x18) | 1;
  iVar1 = func_0x0c5966b0();
  *(undefined1 *)(unaff_r4 + 0x8d8) = 0;
  *(byte *)(unaff_r4 + 0x8e0) = *(byte *)(unaff_r4 + 0x8e0) & 0xec | (byte)(iVar1 << 4) & 0x13;
  *(undefined4 *)(unaff_r4 + 0x8c4) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c8) = 0;
  return;
}


