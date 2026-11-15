// FUN_0c88ecbc @ 0xc88ecbc  (FUN_0c3a2658)

int * FUN_0c88ecbc(uint param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = (param_2 * 0x5bd1e995 ^ (uint)(param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * 0x5bd1e995;
  uVar3 = param_1 - 1;
  uVar1 = uVar1 ^ uVar1 >> 0xf;
  if ((param_1 & uVar3) == 0) {
    uVar4 = uVar1 & uVar3;
    piVar2 = *(int **)(*param_4 + uVar4 * 4);
  }
  else {
    uVar4 = uVar1;
    if (param_1 <= uVar1) {
      uVar4 = uVar1 - param_1 * (uVar1 / param_1);
    }
    piVar2 = *(int **)(*param_4 + uVar4 * 4);
  }
  if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
    if ((param_1 & uVar3) != 0) {
      uVar3 = piVar2[1];
      if (uVar1 == uVar3) goto LAB_0c88ed22;
      while( true ) {
        if (param_1 <= uVar3) {
          uVar3 = uVar3 - param_1 * (uVar3 / param_1);
        }
        if (uVar4 != uVar3) break;
        while( true ) {
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            return (int *)0x0;
          }
          uVar3 = piVar2[1];
          if (uVar1 != uVar3) break;
LAB_0c88ed22:
          if (piVar2[2] == param_2) {
            return (int *)0x1;
          }
        }
      }
      return (int *)0x0;
    }
    do {
      if (uVar1 == piVar2[1]) {
        if (piVar2[2] == param_2) {
          return (int *)0x1;
        }
      }
      else if (uVar4 != (uVar3 & piVar2[1])) {
        return (int *)0x0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return piVar2;
}


