/* FOCUSED @ 0xc2f0672 */

char FOCUSED(int param_1)

{
  char cVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r4;
  cVar1 = func_0x0c2ec4d0(param_1 + 0x4a);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

