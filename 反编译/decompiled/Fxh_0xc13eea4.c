/* Fxh @ 0xc13eea4 */

void Fxh(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_function2(6,1,0,in_cr4,in_cr7,in_cr3);
  if (param_1 == 0) {
    if (*(char *)(unaff_r4 + 0x70) != '\0') {
      *(undefined1 *)(unaff_r4 + 0x70) = param_4;
      func_0x0c13f1c0();
      return;
    }
    *(undefined4 *)(unaff_r5 + 0x38) = 0;
    if ((*(byte *)(unaff_r4 + 0x40) & 0xf) == 4) {
      func_0x0c1406d0();
      func_0x0c140574();
      func_0x0c140068();
      return;
    }
  }
  return;
}

