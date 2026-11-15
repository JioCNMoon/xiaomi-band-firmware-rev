/* DEFOCUSED @ 0xc2f06a6 */

char DEFOCUSED(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x44) = param_4;
  cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

