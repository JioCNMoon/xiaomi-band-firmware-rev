/* focus_data @ 0xc33b0e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void focus_data(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 unaff_r4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *_DAT_0c33b12c = 1;
    return;
  }
  iVar1 = (**(code **)(param_3 + 0xb4))(0xb);
  *_DAT_0c33b12c = unaff_r4;
  if (-1 < iVar1) {
    return;
  }
  func_0x0c130d74(3,uRam0c33b134,uRam0c33b130,iVar1);
  return;
}

