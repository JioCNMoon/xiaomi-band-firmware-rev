// FUN_0c3a34ec @ 0xc3a34ec  (thumb)

undefined4 * FUN_0c3a34ec(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  *param_1 = 0x2cda46a4;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = param_1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[5] = param_1 + 6;
  param_1[10] = 0;
  param_1[0xb] = param_1 + 0xc;
  piVar1 = (int *)FUN_0c9c1e5c(0x28);
  piVar6 = (int *)param_1[8];
  piVar7 = (int *)param_1[9];
  if (piVar7 == piVar6) {
    param_1[8] = piVar1;
    param_1[9] = piVar1;
    iVar2 = param_1[10];
    param_1[10] = piVar1 + 10;
  }
  else {
    piVar3 = piVar1;
    piVar5 = piVar7;
    do {
      piVar5 = piVar5 + -1;
      iVar2 = *piVar5;
      *piVar5 = 0;
      piVar3 = piVar3 + -1;
      *piVar3 = iVar2;
    } while (piVar3 != (int *)(((int)piVar6 - (int)piVar7) + (int)piVar1));
    iVar4 = -4 - (int)piVar6;
    piVar6 = (int *)param_1[8];
    piVar5 = (int *)param_1[9];
    iVar2 = param_1[10];
    param_1[8] = ~((int)piVar7 + iVar4 & 0xfffffffcU ^ 3) + (int)piVar1;
    param_1[9] = piVar1;
    param_1[10] = piVar1 + 10;
    if (piVar5 != piVar6) {
      do {
        piVar5 = piVar5 + -1;
        piVar1 = (int *)*piVar5;
        *piVar5 = 0;
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1] + -1, piVar1[1] = iVar4, iVar4 == 0)) {
          (**(code **)(*piVar1 + 4))();
        }
      } while (piVar5 != piVar6);
      goto LAB_0c3a3594;
    }
  }
  if (piVar6 == (int *)0x0) {
    return param_1;
  }
LAB_0c3a3594:
  FUN_0c9c1eac(piVar6,iVar2 - (int)piVar6);
  return param_1;
}


