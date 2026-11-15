/* on_pressure_destroy @ 0xc998d4e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_pressure_destroy(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  unaff_r7[9] = param_3;
  unaff_r7[10] = param_4;
  iVar1 = iRam0c998d8c;
  iVar3 = *(int *)(unaff_r4 + 0x70);
  iVar2 = *(int *)(unaff_r4 + 0x68);
  unaff_r7[3] = _DAT_0c998d90;
  unaff_r7[0xc] = iVar2;
  unaff_r7[0xd] = -iVar3;
  unaff_r7[1] = iVar1;
  *unaff_r7 = unaff_r4;
  unaff_r7[0xb] = unaff_r5;
  func_0x0ca00994();
  func_0x0ca0107c();
  return;
}

