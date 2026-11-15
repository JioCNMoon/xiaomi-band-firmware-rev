/* Read_Clock @ 0xc399ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Read_Clock(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *param_1 = param_4;
  *(undefined1 *)(unaff_r7 + 0x59) = unaff_r6;
  func_0x0c36f790(param_1 + 1);
  func_0x0c31afd4(_DAT_0c399f2c);
  func_0x0c2297f4(*(undefined4 *)(unaff_r5 + 0x20));
  if ((*unaff_r4 == '\x02') && (*(short *)(unaff_r4 + 8) == 0x910)) {
    func_0x0c12ac34(uRam0c399f14);
    func_0x0c36f790(uRam0c399f1c,uRam0c399f18,0,1);
  }
  return;
}

