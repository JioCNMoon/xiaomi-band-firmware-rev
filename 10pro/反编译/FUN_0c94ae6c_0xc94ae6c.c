// FUN_0c94ae6c @ 0xc94ae6c  (thumb)

undefined4 FUN_0c94ae6c(undefined4 param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *unaff_r5;
  uint unaff_r6;
  uint in_r12;
  
  do {
    if (param_3 == param_2) {
      iVar1 = (**(code **)(*unaff_r5 + 0xec))();
      if (iVar1 != 0) {
        (*(code *)param_4[3])();
      }
      return 0;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c94aebe;
      uVar3 = param_4[1];
      if (param_2 == uVar3) break;
      if (unaff_r6 <= uVar3) {
        uVar3 = uVar3 - unaff_r6 * (uVar3 / unaff_r6);
      }
      if (in_r12 != uVar3) {
LAB_0c94aebe:
        uVar2 = FUN_0c8c879c();
        return uVar2;
      }
    }
    param_3 = param_4[2];
  } while( true );
}


