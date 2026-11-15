/* LESCAD @ 0xc41bef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LESCAD(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r7;
  undefined4 in_cr4;
  
  iVar1 = _DAT_0c41bf08;
  coprocessor_loadlong(10,in_cr4,param_2 + -0x10);
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  (**(code **)(iVar1 + 4))(unaff_r7 + 4,param_2 + -0x10);
  return;
}

