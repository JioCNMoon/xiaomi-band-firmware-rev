// FUN_0c910208 @ 0xc910208  (thumb)

void FUN_0c910208(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  
  uVar2 = *(uint *)(param_1 + 0x54);
  uStack_34 = param_5;
  if (uVar2 != 0) {
    uVar3 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            ((param_3 * 0x5bd1e995 ^ (uint)(param_3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8
            ) * 0x5bd1e995;
    uVar4 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
    uVar3 = uVar2 - 1;
    uVar4 = uVar4 ^ uVar4 >> 0xf;
    if ((uVar2 & uVar3) == 0) {
      uVar5 = uVar4 & uVar3;
    }
    else {
      uVar5 = uVar4;
      if (uVar2 <= uVar4) {
        uVar5 = uVar4 - uVar2 * (uVar4 / uVar2);
      }
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x50) + uVar5 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar2 & uVar3) == 0) {
        do {
          if (uVar4 == piVar1[1]) {
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) {
LAB_0c9102a6:
              puStack_28 = &uStack_34;
              iStack_30 = param_3;
              iStack_2c = param_4;
              (*(code *)piVar1[6])(param_1,&iStack_30);
              return;
            }
          }
          else if (uVar5 != (uVar3 & piVar1[1])) {
            return;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar3 = piVar1[1];
        if (uVar4 == uVar3) goto LAB_0c910296;
        while( true ) {
          if (uVar2 <= uVar3) {
            uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
          }
          if (uVar5 != uVar3) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) {
              return;
            }
            uVar3 = piVar1[1];
            if (uVar4 != uVar3) break;
LAB_0c910296:
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) goto LAB_0c9102a6;
          }
        }
      }
    }
  }
  return;
}


