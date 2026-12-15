// FUN_0c4b38f4 @ 0xc4b38f4  (thumb)

int * FUN_0c4b38f4(int param_1,int param_2,ushort param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = *(uint *)(param_1 + 8);
  if (uVar4 == 0) {
    return (int *)0x0;
  }
  uVar5 = (uint)param_3 | param_2 << 0x10;
  uVar2 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
          ((uVar5 * 0x5bd1e995 ^ uVar5 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995
  ;
  uVar3 = (uVar2 ^ uVar2 >> 0xd) * 0x5bd1e995;
  uVar2 = uVar4 - 1;
  uVar3 = uVar3 ^ uVar3 >> 0xf;
  if ((uVar4 & uVar2) == 0) {
    uVar6 = uVar3 & uVar2;
  }
  else {
    uVar6 = uVar3;
    if (uVar4 <= uVar3) {
      uVar6 = uVar3 - uVar4 * (uVar3 / uVar4);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar6 * 4);
  if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    if ((uVar4 & uVar2) != 0) {
      uVar2 = piVar1[1];
      if (uVar3 == uVar2) goto LAB_0c4b397a;
      do {
        if (uVar4 <= uVar2) {
          uVar2 = uVar2 - uVar4 * (uVar2 / uVar4);
        }
        if (uVar6 != uVar2) {
          return (int *)0x0;
        }
        while( true ) {
          piVar1 = (int *)*piVar1;
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
          uVar2 = piVar1[1];
          if (uVar3 != uVar2) break;
LAB_0c4b397a:
          if (param_4 == piVar1[3] && uVar5 == piVar1[2]) goto LAB_0c4b398a;
        }
      } while( true );
    }
    do {
      if (uVar3 == piVar1[1]) {
        if (piVar1[3] == param_4 && piVar1[2] == uVar5) {
LAB_0c4b398a:
          return piVar1 + 4;
        }
      }
      else if (uVar6 != (uVar2 & piVar1[1])) {
        return (int *)0x0;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return piVar1;
}


