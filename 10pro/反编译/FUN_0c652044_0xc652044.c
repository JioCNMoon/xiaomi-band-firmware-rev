// FUN_0c652044 @ 0xc652044  (thumb)

undefined4 FUN_0c652044(void)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r7;
  
  FUN_0c130d20(6,0x2cc166a4);
  if (**(short **)(unaff_r7 + 0x14) != 0) {
    do {
      FUN_0c130d20(6,0x2cc166d4,0x2cb9da58,0x2cd4b8dc);
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r4 < **(ushort **)(unaff_r7 + 0x14));
  }
  iVar1 = FUN_0c9fdf38(0x14,0x16,unaff_r7 + 8);
  if (iVar1 != 0) {
    FUN_0c648a1c(0xb,unaff_r7 + 0x58,iVar1);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c223d1c(0x20126d40);
  return 0;
}


