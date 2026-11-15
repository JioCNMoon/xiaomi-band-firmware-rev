/* reminder_list @ 0xc33b07c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reminder_list(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 unaff_r4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *_DAT_0c33b0c4 = 1;
    return;
  }
  iVar1 = (**(code **)(param_3 + 0xb4))(9);
  *_DAT_0c33b0c4 = unaff_r4;
  if (-1 < iVar1) {
    return;
  }
  func_0x0c130d74(3,uRam0c33b0cc,uRam0c33b0c8,iVar1);
  return;
}

