/* vigor_remind_set_def_settings @ 0xc418db8 */

undefined4 vigor_remind_set_def_settings(void)

{
  int in_r3;
  code *pcVar1;
  undefined1 *unaff_r5;
  int unaff_r7;
  
  if (in_r3 != 0) {
    func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
    pcVar1 = (code *)*puRam0c418e08;
    *(undefined4 *)(unaff_r7 + 8) = uRam0c418e04;
    *unaff_r5 = 0;
    (*pcVar1)(unaff_r7 + 4);
    return 1;
  }
  return 0;
}

