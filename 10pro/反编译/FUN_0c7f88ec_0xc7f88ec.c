// FUN_0c7f88ec @ 0xc7f88ec  (thumb)

bool FUN_0c7f88ec(void)

{
  int iVar1;
  code *in_r3;
  int *unaff_r4;
  
  iVar1 = (*in_r3)();
  if (((iVar1 != 0xe) && (iVar1 = (**(code **)(*unaff_r4 + 8))(), iVar1 != 0xf)) &&
     (iVar1 = (**(code **)(*unaff_r4 + 8))(), iVar1 != 0x10)) {
    iVar1 = (**(code **)(*unaff_r4 + 8))();
    return iVar1 == 0x11;
  }
  return true;
}


