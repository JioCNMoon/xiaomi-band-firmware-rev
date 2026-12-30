// FUN_0c8c4284 @ 0xc8c4284  (thumb)

int * FUN_0c8c4284(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    uVar2 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            ((param_3 * 0x5bd1e995 ^ (uint)(param_3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8
            ) * 0x5bd1e995;
    uVar2 = (uVar2 ^ uVar2 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar3 - 1;
    uVar2 = uVar2 ^ uVar2 >> 0xf;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = uVar2 & uVar5;
    }
    else {
      uVar4 = uVar2;
      if (uVar3 <= uVar2) {
        uVar4 = uVar2 - uVar3 * (uVar2 / uVar3);
      }
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x50) + uVar4 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (uVar2 == piVar1[1]) {
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) {
LAB_0c8c431c:
              return piVar1 + 4;
            }
          }
          else if (uVar4 != (uVar5 & piVar1[1])) goto LAB_0c8c435a;
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar5 = piVar1[1];
        if (uVar2 == uVar5) goto LAB_0c8c430c;
        while( true ) {
          if (uVar3 <= uVar5) {
            uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
          }
          if (uVar4 != uVar5) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) {
              return (int *)0x0;
            }
            uVar5 = piVar1[1];
            if (uVar2 != uVar5) break;
LAB_0c8c430c:
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) goto LAB_0c8c431c;
          }
        }
LAB_0c8c435a:
        piVar1 = (int *)0x0;
      }
    }
  }
  return piVar1;
}


