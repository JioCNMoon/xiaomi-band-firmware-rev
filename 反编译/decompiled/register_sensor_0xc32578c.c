/* register_sensor @ 0xc32578c */

void register_sensor(void)

{
  undefined4 in_r3;
  undefined4 *unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(char *)(unaff_r7 + 4) = (char)in_r3;
  }
  *unaff_r4 = in_r3;
  func_0x0c130d74(1);
  func_0x0c3256f0(unaff_r7 + 4);
  return;
}

