/* Date @ 0xc83c14c */

void Date(void)

{
  int iVar1;
  int *in_r3;
  int *unaff_r5;
  
  iVar1 = *in_r3;
  *in_r3 = iVar1 + -1;
  if (iVar1 == 0) {
    (**(code **)(*unaff_r5 + 8))();
    func_0x0c15cab4();
    return;
  }
  return;
}

