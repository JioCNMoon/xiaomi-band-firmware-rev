// FUN_0c41f368 @ 0xc41f368  (thumb)

void FUN_0c41f368(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  uVar3 = *(uint *)(param_1 + 0x48);
  if (uVar3 != 0) {
    uVar5 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            ((param_3 * 0x5bd1e995 ^ param_3 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
            0x5bd1e995;
    uVar6 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar3 - 1;
    uVar6 = uVar6 ^ uVar6 >> 0xf;
    if ((uVar3 & uVar5) == 0) {
      uVar7 = uVar6 & uVar5;
    }
    else {
      uVar7 = uVar6;
      if (uVar3 <= uVar6) {
        uVar7 = uVar6 - uVar3 * (uVar6 / uVar3);
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x44) + uVar7 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (uVar6 == piVar2[1]) {
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) goto LAB_0c41f40a;
          }
          else if (uVar7 != (uVar5 & piVar2[1])) {
            return;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar5 = piVar2[1];
        if (uVar6 == uVar5) goto LAB_0c41f3fa;
        while( true ) {
          if (uVar3 <= uVar5) {
            uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
          }
          if (uVar7 != uVar5) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return;
            }
            uVar5 = piVar2[1];
            if (uVar6 != uVar5) break;
LAB_0c41f3fa:
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) goto LAB_0c41f40a;
          }
        }
      }
    }
  }
  return;
LAB_0c41f40a:
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  uStack_30 = param_3;
  iStack_2c = param_4;
  if (param_3 != 0x20000 || param_4 != 0) {
    if (param_4 < (int)(uint)(param_3 < 0x20001)) {
      if (param_3 != 0x10000 || param_4 != 0) {
LAB_0c41f4bc:
        FUN_0c45f594(2,0x2cc1c6dc,0x2cc1c6c4,param_4,param_3,param_4);
        return;
      }
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar1 = func_0x0c595f78(uVar4);
      uStack_3c = FUN_0c43ede8(param_1,uVar1,0);
      uVar1 = func_0x0c597318(uVar4);
      uStack_38 = FUN_0c43ede8(param_1,uVar1,0);
      uStack_34 = (uint)*(byte *)(param_1 + 0xab);
      if (uStack_34 != 0) {
        uStack_34 = 2 - *(byte *)(param_1 + 0xac);
      }
      puStack_28 = &uStack_3c;
    }
    else if ((param_3 != 0x40000 || param_4 != 0) && (param_3 != 0x80000 || param_4 != 0))
    goto LAB_0c41f4bc;
  }
  (*(code *)piVar2[6])(param_1,&uStack_30);
  return;
}


