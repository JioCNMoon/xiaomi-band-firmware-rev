// FUN_0c2309c0 @ 0xc2309c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2309c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000004;
  
  uStack00000004 = param_4;
  FUN_0c06b0e8(param_1,_FUN_0c230a14,param_3,0x2c6a4163);
  if (((*(int *)(unaff_r6 + 8) == 1) && (unaff_r4 == 2)) && (*unaff_r5 != '\0')) {
    FUN_0c06b0e8(6,0x2c6a2177,0x2c6b6236,0x2c6a4163);
    if (iRam200cb944 != 0) {
      FUN_0c1d8698();
      iRam200cb944 = 0;
    }
    FUN_0c230310(0);
  }
  return;
}


