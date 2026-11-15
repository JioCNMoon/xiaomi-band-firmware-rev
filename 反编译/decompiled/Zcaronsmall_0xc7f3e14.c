/* Zcaronsmall @ 0xc7f3e14 */

void Zcaronsmall(void)

{
  int *piVar1;
  int in_r3;
  int unaff_r4;
  int *unaff_r7;
  
  *unaff_r7 = in_r3;
  unaff_r7[1] = unaff_r4;
  unaff_r7[4] = (int)unaff_r7;
  func_0x0c7f943c();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 != unaff_r7) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  return;
}

