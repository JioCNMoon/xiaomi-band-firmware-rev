// FUN_0c94ad84 @ 0xc94ad84  (thumb)

undefined4 FUN_0c94ad84(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  uint uVar3;
  uint unaff_r5;
  uint in_r12;
  uint uVar4;
  char in_CY;
  
  uVar4 = in_r12;
  if (in_CY != '\0') {
    uVar4 = in_r12 - unaff_r5 * (in_r12 / unaff_r5);
  }
  piVar2 = *(int **)(*param_4 + uVar4 * 4);
  if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
    if (unaff_r4 == 0) {
      do {
        if (in_r12 == piVar2[1]) {
          if (piVar2[2] == in_r12) {
LAB_0c94adc6:
            (*(code *)piVar2[4])();
            return 0;
          }
        }
        else if (uVar4 != (param_3 & piVar2[1])) break;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    else {
      uVar3 = piVar2[1];
      if (in_r12 == uVar3) goto LAB_0c94adbc;
      while( true ) {
        if (unaff_r5 <= uVar3) {
          uVar3 = uVar3 - unaff_r5 * (uVar3 / unaff_r5);
        }
        if (uVar4 != uVar3) break;
        while( true ) {
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) goto LAB_0c94adfa;
          uVar3 = piVar2[1];
          if (in_r12 != uVar3) break;
LAB_0c94adbc:
          if (piVar2[2] == in_r12) goto LAB_0c94adc6;
        }
      }
    }
  }
LAB_0c94adfa:
  uVar1 = FUN_0c8c83e8();
  return uVar1;
}


