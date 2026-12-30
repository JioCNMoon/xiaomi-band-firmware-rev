// FUN_0c8752b4 @ 0xc8752b4  (thumb)

undefined4 FUN_0c8752b4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_r5;
  uint unaff_r6;
  uint in_r12;
  uint in_lr;
  
  piVar2 = *(int **)(param_4 + unaff_r6 * 4);
  if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
    if (param_3 == 0) {
      do {
        if (in_r12 == piVar2[1]) {
          if (piVar2[2] == in_r12) {
LAB_0c8752ea:
            uVar1 = (*(code *)piVar2[3])();
            return uVar1;
          }
        }
        else if ((in_lr & piVar2[1]) != unaff_r6) {
          return 1;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    else {
      uVar3 = piVar2[1];
      if (in_r12 == uVar3) goto LAB_0c8752e0;
      while( true ) {
        if (unaff_r5 <= uVar3) {
          uVar3 = uVar3 - unaff_r5 * (uVar3 / unaff_r5);
        }
        if (unaff_r6 != uVar3) break;
        while( true ) {
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            return 1;
          }
          uVar3 = piVar2[1];
          if (in_r12 != uVar3) break;
LAB_0c8752e0:
          if (piVar2[2] == in_r12) goto LAB_0c8752ea;
        }
      }
    }
  }
  return 1;
}


