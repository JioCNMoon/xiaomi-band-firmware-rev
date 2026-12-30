// FUN_0c893f50 @ 0xc893f50  (thumb)

undefined4 FUN_0c893f50(void)

{
  undefined4 uVar1;
  uint uVar2;
  int *in_r3;
  int *piVar3;
  uint unaff_r5;
  uint in_r12;
  uint uVar4;
  
  if (unaff_r5 != 0) {
    uVar2 = unaff_r5 - 1;
    if ((unaff_r5 & uVar2) == 0) {
      uVar4 = in_r12 & uVar2;
    }
    else {
      uVar4 = in_r12;
      if (unaff_r5 <= in_r12) {
        uVar4 = in_r12 - unaff_r5 * (in_r12 / unaff_r5);
      }
    }
    piVar3 = *(int **)(*in_r3 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((unaff_r5 & uVar2) == 0) {
        do {
          if (in_r12 == piVar3[1]) {
            if (piVar3[2] == in_r12) {
LAB_0c893fb0:
              (*(code *)piVar3[4])();
              return 0;
            }
          }
          else if (uVar4 != (uVar2 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (in_r12 == uVar2) goto LAB_0c893fa6;
        while( true ) {
          if (unaff_r5 <= uVar2) {
            uVar2 = uVar2 - unaff_r5 * (uVar2 / unaff_r5);
          }
          if (uVar4 != uVar2) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c893f52;
            uVar2 = piVar3[1];
            if (in_r12 != uVar2) break;
LAB_0c893fa6:
            if (piVar3[2] == in_r12) goto LAB_0c893fb0;
          }
        }
      }
    }
  }
LAB_0c893f52:
  uVar1 = FUN_0c8c8480();
  return uVar1;
}


