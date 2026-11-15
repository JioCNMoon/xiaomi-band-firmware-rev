/* notify_calendar_icon_with_num @ 0xc950798 */

void notify_calendar_icon_with_num(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c96fe24();
  if (iVar1 != 0) {
    func_0x0ca00484(*(undefined4 *)(unaff_r4 + 0x260));
    *(char *)(unaff_r4 + 0x2c5) = (char)iVar1;
    return;
  }
  func_0x0ca00af4(*(undefined4 *)(unaff_r4 + 0x260));
  *(char *)(unaff_r4 + 0x2c5) = (char)iVar1;
  return;
}

