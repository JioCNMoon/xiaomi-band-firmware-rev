// FUN_0c6cf032 @ 0xc6cf032  (thumb)

void FUN_0c6cf032(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c5966b0();
  *(undefined1 *)(unaff_r4 + 0x8d8) = 0;
  *(byte *)(unaff_r4 + 0x8e0) = *(byte *)(unaff_r4 + 0x8e0) & 0xec | (byte)(iVar1 << 4) & 0x13;
  *(undefined4 *)(unaff_r4 + 0x8c4) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c8) = 0;
  return;
}


