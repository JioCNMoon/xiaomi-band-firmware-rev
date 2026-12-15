// FUN_0c41cfd8 @ 0xc41cfd8  (thumb)

int * FUN_0c41cfd8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x90);
  if (uVar1 == 0) {
    return (int *)0x0;
  }
  uVar2 = (param_2 * 0x5bd1e995 ^ (uint)(param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
  uVar2 = (uVar2 ^ uVar2 >> 0xd) * 0x5bd1e995;
  uVar4 = uVar1 - 1;
  uVar2 = uVar2 ^ uVar2 >> 0xf;
  if ((uVar1 & uVar4) == 0) {
    uVar5 = uVar2 & uVar4;
    piVar3 = *(int **)(*(int *)(param_1 + 0x8c) + uVar5 * 4);
  }
  else {
    uVar5 = uVar2;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2 - uVar1 * (uVar2 / uVar1);
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x8c) + uVar5 * 4);
  }
  if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
    if ((uVar1 & uVar4) != 0) {
      uVar4 = piVar3[1];
      if (uVar2 == uVar4) goto LAB_0c4024e2;
      while( true ) {
        if (uVar1 <= uVar4) {
          uVar4 = uVar4 - uVar1 * (uVar4 / uVar1);
        }
        if (uVar5 != uVar4) break;
        while( true ) {
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) {
            return (int *)0x0;
          }
          uVar4 = piVar3[1];
          if (uVar2 != uVar4) break;
LAB_0c4024e2:
          if (piVar3[2] == param_2) {
            return (int *)0x1;
          }
        }
      }
      return (int *)0x0;
    }
    do {
      if (uVar2 == piVar3[1]) {
        if (piVar3[2] == param_2) {
          return (int *)0x1;
        }
      }
      else if (uVar5 != (uVar4 & piVar3[1])) {
        return (int *)0x0;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return piVar3;
}


