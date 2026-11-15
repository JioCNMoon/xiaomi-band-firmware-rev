/* sensor_accel @ 0xc3ff814 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_accel(void)

{
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  
  if (unaff_r5 == 0) {
    func_0x0c4c93ec(_DAT_0c3ff864);
    func_0x0c4c910c(_DAT_0c3ff864,0xff);
    *(undefined2 *)(unaff_r7 + 4) = 0;
    *(undefined1 *)(unaff_r7 + 6) = 0;
    func_0x0c4c7e94(_DAT_0c3ff864,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c4c8d94(_DAT_0c3ff864);
    func_0x0c4c907c(_DAT_0c3ff864);
    *unaff_r6 = 1;
  }
  func_0x0c4c7f4c();
  func_0x0c4c8a44();
  return;
}

