/* Dec @ 0xc7f893c */

bool Dec(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  
  iVar1 = (**(code **)(in_r3 + 8))();
  if (((iVar1 != 0xe) && (iVar1 = (**(code **)(*unaff_r4 + 8))(), iVar1 != 0xf)) &&
     (iVar1 = (**(code **)(*unaff_r4 + 8))(), iVar1 != 0x10)) {
    iVar1 = (**(code **)(*unaff_r4 + 8))();
    return iVar1 == 0x11;
  }
  return true;
}

