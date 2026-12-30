// FUN_0c909894 @ 0xc909894  (thumb)

void FUN_0c909894(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = *(uint *)(param_1 + 0x54);
  if (uVar2 != 0) {
    uVar4 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            ((param_3 * 0x5bd1e995 ^ (uint)(param_3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8
            ) * 0x5bd1e995;
    uVar5 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
    uVar4 = uVar2 - 1;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    if ((uVar2 & uVar4) == 0) {
      uVar3 = uVar5 & uVar4;
    }
    else {
      uVar3 = uVar5;
      if (uVar2 <= uVar5) {
        uVar3 = uVar5 - uVar2 * (uVar5 / uVar2);
      }
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x50) + uVar3 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar2 & uVar4) == 0) {
        do {
          if (uVar5 == piVar1[1]) {
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) {
LAB_0c90992a:
              uStack_24 = 0;
              uStack_28 = 0;
              iStack_30 = param_3;
              iStack_2c = param_4;
              (*(code *)piVar1[6])(param_1,&iStack_30);
              return;
            }
          }
          else if (uVar3 != (uVar4 & piVar1[1])) {
            return;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar4 = piVar1[1];
        if (uVar5 == uVar4) goto LAB_0c90991a;
        while( true ) {
          if (uVar2 <= uVar4) {
            uVar4 = uVar4 - uVar2 * (uVar4 / uVar2);
          }
          if (uVar3 != uVar4) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) {
              return;
            }
            uVar4 = piVar1[1];
            if (uVar5 != uVar4) break;
LAB_0c90991a:
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) goto LAB_0c90992a;
          }
        }
      }
    }
  }
  return;
}


