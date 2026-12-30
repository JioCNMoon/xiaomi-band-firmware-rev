// FUN_0c5b1904 @ 0xc5b1904  (thumb)

int FUN_0c5b1904(int param_1)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  byte *unaff_r8;
  byte unaff_r9;
  
  iVar1 = async_complete_screen_state_change(param_1 + 1);
  *unaff_r5 = iVar1;
  if (iVar1 == 0) {
    *unaff_r8 = unaff_r9;
    return -1;
  }
  iVar1 = FUN_0c9fe910(0x2cbebfe0,0x2cbec0e4,iVar1);
  if (iVar1 == unaff_r6) {
    return unaff_r4;
  }
  FUN_0c130d20(3,0x2cbec130,0x2cbe9948,0x2cd3f678);
  return -(uint)*unaff_r8;
}


