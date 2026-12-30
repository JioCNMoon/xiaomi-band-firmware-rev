// FUN_0c56e304 @ 0xc56e304  (thumb)

void FUN_0c56e304(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  undefined4 *in_r12;
  
  *in_r12 = unaff_r5;
  *unaff_r6 = unaff_r4;
  FUN_0c130d20(param_1,0x2cbdae9c);
  if (*unaff_r6 == 2) {
    iVar1 = FUN_0c3fb858();
    if (((iVar1 == 0) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x25)) ||
       (iVar1 = FUN_0c3fb858(), iVar1 == 0x1e)) {
      FUN_0c56dae0();
      return;
    }
    FUN_0c56df08();
  }
  else if (*unaff_r6 == 3) {
    FUN_0c56700c();
    return;
  }
  return;
}


