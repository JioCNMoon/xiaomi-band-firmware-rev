// FUN_0c47ada8 @ 0xc47ada8  (thumb)

void FUN_0c47ada8(void)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c1c0ed0();
  *(byte *)(unaff_r4 + 0x93) = *(byte *)(unaff_r4 + 0x93) | 0x10;
  is_group_def();
  pcVar1 = *(code **)(iRam200a1de8 + 0x24);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r5 + 0x24);
  (*pcVar1)(0x1d);
  FUN_0c473de8();
  return;
}


