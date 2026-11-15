/* D2D @ 0xc0763c0 */

void D2D(undefined4 param_1,int *param_2)

{
  int *unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *param_2 = (int)unaff_r10;
    if (*unaff_r10 != 0) {
      *param_2 = *unaff_r10;
      func_0x0c076394();
      *unaff_r4 = (int)unaff_r10;
    }
    if ((code *)unaff_r10[1] != (code *)0x0) {
      (*(code *)unaff_r10[1])();
    }
    *unaff_r4 = unaff_r9;
  }
  if (*(code **)(unaff_r9 + 4) != (code *)0x0) {
    (**(code **)(unaff_r9 + 4))();
  }
  *unaff_r4 = unaff_r6;
  if (*(code **)(unaff_r6 + 4) != (code *)0x0) {
    (**(code **)(unaff_r6 + 4))();
  }
  *unaff_r4 = unaff_r8;
  if (*(code **)(unaff_r8 + 4) != (code *)0x0) {
    (**(code **)(unaff_r8 + 4))();
  }
  return;
}

