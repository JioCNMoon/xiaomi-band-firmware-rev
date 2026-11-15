/* lvx_calendar_get_pressed_date @ 0xc6febf0 */

void lvx_calendar_get_pressed_date(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  
  iVar1 = func_0x0c6fd280();
  if (*(int *)(unaff_r9 + (iVar1 + 0x3fffffff) * 4) == 0) {
    iVar1 = iVar1 + -1;
  }
  (*(code *)*puRam0c6fec14)();
  if (unaff_r8 == 0x2d) {
    iVar1 = -iVar1;
  }
  *(int *)(unaff_r5 + 4) = iVar1;
  return;
}

