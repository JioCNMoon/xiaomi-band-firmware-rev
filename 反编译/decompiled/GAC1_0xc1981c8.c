/* GAC1 @ 0xc1981c8 */

int GAC1(int param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iStack00000000;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int iStack00000010;
  int iStack00000014;
  undefined4 uStack00000018;
  
  if (param_1 == 0) {
    uStack00000018 = *(undefined4 *)(unaff_r7 + 4);
    iStack00000014 = *unaff_r4;
    iStack00000000 = param_1;
    iStack00000004 = param_1;
    iStack00000008 = param_1;
    iStack0000000c = param_1;
    iStack00000010 = param_1;
    iVar1 = func_0x0c19bc30();
    param_1 = iRam0c198218;
    if (iVar1 == 0) {
      *unaff_r4 = *unaff_r4 + *(int *)(unaff_r7 + 4);
      iVar1 = func_0x0c19bca4();
      param_1 = iRam0c198218;
      if (((iVar1 == 0) && (iVar1 = func_0x0c19bf2c(), param_1 = iRam0c198218, iVar1 == 0)) &&
         (param_1 = 0, *unaff_r4 != unaff_r5)) {
        param_1 = iRam0c198214;
      }
    }
  }
  else {
    param_1 = param_1 + -0x3b00;
  }
  return param_1;
}

