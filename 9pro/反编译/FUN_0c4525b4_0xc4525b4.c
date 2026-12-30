// FUN_0c4525b4 @ 0xc4525b4  (thumb)

int FUN_0c4525b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  iVar1 = FUN_0c08cf7a();
  if ((iVar1 == 0) || (unaff_r4[0xf] == 0)) {
    FUN_0c4775d0(unaff_r4[7],2);
    if (unaff_r6 != 0) {
      FUN_0c477930(*unaff_r4,unaff_r4[7]);
      unaff_r4[7] = 0;
    }
    if ((*unaff_r5 == 1) && (iVar1 = FUN_0c08d040(), iVar1 == 0)) {
      *unaff_r5 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


