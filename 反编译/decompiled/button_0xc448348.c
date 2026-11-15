/* button @ 0xc448348 */

bool button(void)

{
  int unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr2;
  
  coprocessor_load(0xc,in_cr2,unaff_r5 + -0x14);
  return !in_ZR && in_NG == in_OV;
}

