// FUN_0c4ebd08 @ 0xc4ebd08  (thumb)

undefined4 * FUN_0c4ebd08(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[2];
  *param_1 = 0x2cdb4c2c;
  if (piVar3 != (int *)0x0) {
    piVar2 = (int *)param_1[3];
    if (piVar3 != piVar2) {
      do {
        while( true ) {
          piVar2 = piVar2 + -1;
          piVar1 = (int *)*piVar2;
          *piVar2 = 0;
          if (piVar1 == (int *)0x0) break;
          (**(code **)(*piVar1 + 4))();
          if (piVar3 == piVar2) goto LAB_0c4ebd36;
        }
      } while (piVar3 != piVar2);
LAB_0c4ebd36:
      piVar2 = (int *)param_1[2];
    }
    param_1[3] = piVar3;
    FUN_0c9c1eac(piVar2,param_1[4] - (int)piVar2);
  }
  FUN_0c9c1eac(param_1,0x14);
  return param_1;
}


