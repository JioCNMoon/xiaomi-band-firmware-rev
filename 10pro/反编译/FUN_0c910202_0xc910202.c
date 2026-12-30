// FUN_0c910202 @ 0xc910202  (thumb)

void FUN_0c910202(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  
  iVar1 = heapcheck();
  uVar3 = *(uint *)(iVar1 + 0x54);
  uStack_34 = param_5;
  if (uVar3 != 0) {
    uVar4 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            ((param_3 * 0x5bd1e995 ^ (uint)(param_3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8
            ) * 0x5bd1e995;
    uVar5 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
    uVar4 = uVar3 - 1;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    if ((uVar3 & uVar4) == 0) {
      uVar6 = uVar5 & uVar4;
    }
    else {
      uVar6 = uVar5;
      if (uVar3 <= uVar5) {
        uVar6 = uVar5 - uVar3 * (uVar5 / uVar3);
      }
    }
    piVar2 = *(int **)(*(int *)(iVar1 + 0x50) + uVar6 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar4) == 0) {
        do {
          if (uVar5 == piVar2[1]) {
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) {
LAB_0c9102a6:
              puStack_28 = &uStack_34;
              iStack_30 = param_3;
              iStack_2c = param_4;
              (*(code *)piVar2[6])(iVar1,&iStack_30);
              return;
            }
          }
          else if (uVar6 != (uVar4 & piVar2[1])) {
            return;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar4 = piVar2[1];
        if (uVar5 == uVar4) goto LAB_0c910296;
        while( true ) {
          if (uVar3 <= uVar4) {
            uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
          }
          if (uVar6 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return;
            }
            uVar4 = piVar2[1];
            if (uVar5 != uVar4) break;
LAB_0c910296:
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) goto LAB_0c9102a6;
          }
        }
      }
    }
  }
  return;
}


