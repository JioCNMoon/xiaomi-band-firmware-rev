// FUN_0c50b728 @ 0xc50b728  (thumb)

undefined4 * FUN_0c50b728(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    piVar2 = (int *)param_1[1];
    if (piVar3 != piVar2) {
      do {
        while( true ) {
          piVar1 = (int *)piVar2[-2];
          piVar2 = piVar2 + -6;
          if (piVar2 != piVar1) break;
          (**(code **)(*piVar2 + 0x10))(piVar2);
          if (piVar3 == piVar2) goto LAB_0c50b75c;
        }
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))();
        }
      } while (piVar3 != piVar2);
LAB_0c50b75c:
      piVar2 = (int *)*param_1;
    }
    param_1[1] = piVar3;
    FUN_0c9c1eac(piVar2,param_1[2] - (int)piVar2);
  }
  return param_1;
}


