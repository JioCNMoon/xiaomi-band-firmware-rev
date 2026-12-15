// FUN_0c5384d0 @ 0xc5384d0  (thumb)

undefined4 * FUN_0c5384d0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = 0x2cdbafc8;
  FUN_0c9c1e4c(param_1 + 0x16);
  piVar3 = (int *)param_1[0x13];
  if (piVar3 != (int *)0x0) {
    piVar2 = (int *)param_1[0x14];
    if (piVar3 != piVar2) {
      do {
        while( true ) {
          piVar1 = (int *)piVar2[-2];
          piVar2 = piVar2 + -6;
          if (piVar2 != piVar1) break;
          (**(code **)(*piVar2 + 0x10))(piVar2);
          if (piVar3 == piVar2) goto LAB_0c53850e;
        }
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))();
        }
      } while (piVar3 != piVar2);
LAB_0c53850e:
      piVar2 = (int *)param_1[0x13];
    }
    param_1[0x14] = piVar3;
    FUN_0c9c1eac(piVar2,param_1[0x15] - (int)piVar2);
  }
  FUN_0c9c1eac(param_1,0x74);
  return param_1;
}


