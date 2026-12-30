// FUN_0c356ebc @ 0xc356ebc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0c356ebc(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 100) = unaff_r6;
  *param_1 = (int)param_2;
  param_1[1] = (int)&stack0x000003c4;
  param_1[2] = unaff_r7;
  piVar2 = (int *)*param_2;
  piVar1 = (int *)param_2[1];
  if (piVar1 != piVar2) {
    param_1[8] = *piVar2;
  }
  else {
    FUN_0c06b0e8(4,0x2c70aaf1,_FUN_0c356f00,0x2c6e0a4e);
  }
  return piVar1 != piVar2;
}


