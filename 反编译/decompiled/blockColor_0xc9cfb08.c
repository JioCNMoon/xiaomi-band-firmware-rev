/* blockColor @ 0xc9cfb08 */

undefined4 blockColor(undefined4 param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int *in_r12;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return 0;
    }
    if (unaff_r5 == unaff_r4[2]) break;
    unaff_r4 = (int *)unaff_r4[1];
    in_ZR = in_r12 == unaff_r4;
  }
  iVar1 = unaff_r4[3];
  unaff_r4[3] = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return 0;
  }
  iVar1 = *unaff_r4;
  *(int *)unaff_r4[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r4[1];
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  func_0x0c9d05c4(param_1,unaff_r4[4]);
  func_0x0c13904c(unaff_r4);
  return 0;
}

