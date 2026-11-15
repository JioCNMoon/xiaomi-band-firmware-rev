/* system_vibrator_wrap_vibrate @ 0xc509de4 */

void system_vibrator_wrap_vibrate(void)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  char in_ZR;
  
  while (in_ZR == '\0') {
    func_0x0c4c89b4(*unaff_r4,1);
    func_0x0c4c89b4(*unaff_r8,1);
    func_0x0c4c89b4(*unaff_r6,1);
    in_ZR = unaff_r4 + 1 == unaff_r9;
    unaff_r4 = unaff_r4 + 1;
    unaff_r6 = unaff_r6 + 1;
    unaff_r8 = unaff_r8 + 1;
  }
  func_0x0c4c89b4(*unaff_r5,1);
  return;
}

