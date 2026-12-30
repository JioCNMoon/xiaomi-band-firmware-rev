// FUN_0c3c2768 @ 0xc3c2768  (thumb)

void FUN_0c3c2768(void)

{
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_r4 + 0x54);
  uStack0000000c = (uint)*(byte *)(unaff_r4 + 0x51);
  uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x50);
  uStack00000000 = *(undefined4 *)(unaff_r4 + 0x48);
  uStack00000004 = *(undefined4 *)(unaff_r4 + 0x4c);
  LE_Set_Resolvable_Private_Address_Timeout();
  return;
}


