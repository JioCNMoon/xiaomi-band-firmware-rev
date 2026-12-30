// FUN_0c94aeb0 @ 0xc94aeb0  (thumb)

undefined4 FUN_0c94aeb0(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_r5;
  uint unaff_r6;
  uint uVar5;
  
  uVar5 = param_2 & param_3;
  piVar3 = *(int **)(*param_4 + uVar5 * 4);
  if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
    if (param_1 == 0) {
      do {
        if (param_2 == piVar3[1]) {
          if (piVar3[2] == param_2) {
LAB_0c94ae74:
            iVar1 = (**(code **)(*unaff_r5 + 0xec))();
            if (iVar1 != 0) {
              (*(code *)piVar3[3])();
            }
            return 0;
          }
        }
        else if (uVar5 != (param_3 & piVar3[1])) break;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    else {
      uVar4 = piVar3[1];
      if (param_2 == uVar4) goto LAB_0c94ae6a;
      while( true ) {
        if (unaff_r6 <= uVar4) {
          uVar4 = uVar4 - unaff_r6 * (uVar4 / unaff_r6);
        }
        if (uVar5 != uVar4) break;
        while( true ) {
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) goto LAB_0c94aebe;
          uVar4 = piVar3[1];
          if (param_2 != uVar4) break;
LAB_0c94ae6a:
          if (piVar3[2] == param_2) goto LAB_0c94ae74;
        }
      }
    }
  }
LAB_0c94aebe:
  uVar2 = FUN_0c8c879c();
  return uVar2;
}


