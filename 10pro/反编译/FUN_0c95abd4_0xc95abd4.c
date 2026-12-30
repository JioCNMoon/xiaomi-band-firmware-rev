// FUN_0c95abd4 @ 0xc95abd4  (thumb)

undefined4 FUN_0c95abd4(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_r5;
  uint unaff_r6;
  uint in_r12;
  char in_CY;
  
  if (in_CY != '\0') {
    in_r12 = param_2 - unaff_r6 * in_r12;
  }
  piVar3 = *(int **)(*param_4 + in_r12 * 4);
  if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
    if (param_1 == 0) {
      do {
        if (param_2 == piVar3[1]) {
          if (piVar3[2] == param_2) {
FUN_0c95ac14:
            iVar1 = (**(code **)(*unaff_r5 + 0xec))();
            if (iVar1 != 0) {
              (*(code *)piVar3[3])();
            }
            return 0;
          }
        }
        else if (in_r12 != (param_3 & piVar3[1])) break;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    else {
      uVar4 = piVar3[1];
      if (param_2 == uVar4) goto LAB_0c95ac0a;
      while( true ) {
        if (unaff_r6 <= uVar4) {
          uVar4 = uVar4 - unaff_r6 * (uVar4 / unaff_r6);
        }
        if (in_r12 != uVar4) break;
        while( true ) {
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) goto LAB_0c95ac5e;
          uVar4 = piVar3[1];
          if (param_2 != uVar4) break;
LAB_0c95ac0a:
          if (piVar3[2] == param_2) goto FUN_0c95ac14;
        }
      }
    }
  }
LAB_0c95ac5e:
  uVar2 = FUN_0c8c879c();
  return uVar2;
}


