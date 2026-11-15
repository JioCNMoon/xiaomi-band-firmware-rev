/* hal_gpadc_open @ 0xc642746 */

undefined4 hal_gpadc_open(int param_1)

{
  undefined1 uVar1;
  undefined1 *unaff_r5;
  int unaff_r7;
  
  if (param_1 == 1) {
    func_0x0c4c89d4(unaff_r7 + 8,0,0x40);
    func_0x0c31ae04(uRam0c642794,unaff_r7 + 8,uRam0c642790);
    uVar1 = func_0x0c4c8604(unaff_r7 + 8);
    *unaff_r5 = uVar1;
    func_0x0c4c8e04();
  }
  return 0;
}

