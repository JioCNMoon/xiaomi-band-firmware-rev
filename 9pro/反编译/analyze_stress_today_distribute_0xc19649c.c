// analyze_stress_today_distribute @ 0xc19649c  (thumb)

void analyze_stress_today_distribute(void)

{
  int unaff_r4;
  int unaff_r5;
  
  FUN_0c18795c();
  if ((*(short *)(unaff_r5 + 8) == 0x32a) || (*(short *)(unaff_r5 + 8) == 0x32c)) {
    FUN_0c18795c();
    FUN_0c18795c();
    on_reminder_destroy();
    func_0x0c06b0e8(6,0x2c673d35,0x2c670e35,0x2c6730f8);
  }
  if ((*(char *)(unaff_r5 + 0x49) == '\x01') &&
     ((*(ushort *)(unaff_r5 + 8) - 1 < 3 || (*(ushort *)(unaff_r5 + 8) == 6)))) {
    func_0x0c06b0e8(6,0x2c673d48,0x2c670e35,0x2c6730f8);
    FUN_0c18795c();
  }
  uRam200be44e = *(undefined2 *)(unaff_r5 + 8);
  uRam200a1a94 = 0;
  uRam200a1a95 = 2;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),unaff_r4 + 0x58);
  return;
}


