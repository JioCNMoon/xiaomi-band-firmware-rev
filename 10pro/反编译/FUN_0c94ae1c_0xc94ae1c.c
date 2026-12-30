// FUN_0c94ae1c @ 0xc94ae1c  (thumb)

undefined4 FUN_0c94ae1c(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_r5;
  uint unaff_r6;
  uint uVar5;
  
  if (unaff_r6 != 0) {
    uVar3 = unaff_r6 - 1;
    if ((unaff_r6 & uVar3) == 0) {
      uVar5 = param_2 & uVar3;
      piVar4 = *(int **)(*param_4 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (unaff_r6 <= param_2) {
        uVar5 = param_2 - unaff_r6 * (param_2 / unaff_r6);
      }
      piVar4 = *(int **)(*param_4 + uVar5 * 4);
    }
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((unaff_r6 & uVar3) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c94ae74:
              iVar1 = (**(code **)(*unaff_r5 + 0xec))();
              if (iVar1 != 0) {
                (*(code *)piVar4[3])();
              }
              return 0;
            }
          }
          else if (uVar5 != (uVar3 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar3 = piVar4[1];
        if (param_2 == uVar3) goto LAB_0c94ae6a;
        while( true ) {
          if (unaff_r6 <= uVar3) {
            uVar3 = uVar3 - unaff_r6 * (uVar3 / unaff_r6);
          }
          if (uVar5 != uVar3) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c94aebe;
            uVar3 = piVar4[1];
            if (param_2 != uVar3) break;
LAB_0c94ae6a:
            if (piVar4[2] == param_2) goto LAB_0c94ae74;
          }
        }
      }
    }
  }
LAB_0c94aebe:
  uVar2 = FUN_0c8c879c();
  return uVar2;
}


