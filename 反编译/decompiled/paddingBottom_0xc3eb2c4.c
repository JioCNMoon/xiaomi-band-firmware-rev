/* paddingBottom @ 0xc3eb2c4 */

bool paddingBottom(void)

{
  int iVar1;
  code *in_r3;
  int *unaff_r4;
  
  iVar1 = (*in_r3)();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*unaff_r4 + 0x10))();
    return iVar1 == 1;
  }
  return true;
}

