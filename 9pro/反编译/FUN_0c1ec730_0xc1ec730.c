// FUN_0c1ec730 @ 0xc1ec730  (thumb)

undefined4 FUN_0c1ec730(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  while( true ) {
    FUN_0c1e6c02();
    unaff_r9 = unaff_r9 + unaff_r6;
    unaff_r5 = unaff_r5 + *(int *)(unaff_r7 + 0x14);
    iVar1 = *(int *)(unaff_r7 + 0xc) + 1;
    if (*(int *)(unaff_r7 + 0x10) <= iVar1) break;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    watch_breath(unaff_r5,unaff_r9);
    func_0x0c4349c0(unaff_r5 + unaff_r6);
  }
  if (unaff_r11 != 0) {
    FUN_0c1d8498();
  }
  return 1;
}


