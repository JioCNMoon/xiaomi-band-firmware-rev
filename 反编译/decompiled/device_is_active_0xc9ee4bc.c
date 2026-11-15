/* device_is_active @ 0xc9ee4bc */

void device_is_active(void)

{
  code *pcVar1;
  undefined1 in_r3;
  int unaff_r4;
  int unaff_r7;
  
  pcVar1 = *(code **)(unaff_r4 + 8);
  *(undefined1 *)(unaff_r7 + 6) = in_r3;
  (*pcVar1)();
  return;
}

