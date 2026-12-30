// FUN_0c94ae50 @ 0xc94ae50  (thumb)

undefined4 FUN_0c94ae50(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint in_r12;
  
  while( true ) {
    if (unaff_r6 <= unaff_r4) {
      unaff_r4 = unaff_r4 - unaff_r6 * (unaff_r4 / unaff_r6);
    }
    if (in_r12 != unaff_r4) break;
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c94aebe;
      unaff_r4 = param_4[1];
      if (param_2 != unaff_r4) break;
      if (param_4[2] == param_2) {
        iVar1 = (**(code **)(*unaff_r5 + 0xec))();
        if (iVar1 != 0) {
          (*(code *)param_4[3])();
        }
        return 0;
      }
    }
  }
LAB_0c94aebe:
  uVar2 = FUN_0c8c879c();
  return uVar2;
}


