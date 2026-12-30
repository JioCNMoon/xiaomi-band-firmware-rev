// FUN_0c8fb8e8 @ 0xc8fb8e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8fb8e8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  uVar6 = *(uint *)(param_1 + 0x54);
  if (uVar6 != 0) {
    uVar4 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            ((param_3 * 0x5bd1e995 ^ param_3 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
            0x5bd1e995;
    uVar5 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
    uVar4 = uVar6 - 1;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    if ((uVar6 & uVar4) == 0) {
      uVar3 = uVar5 & uVar4;
    }
    else {
      uVar3 = uVar5;
      if (uVar6 <= uVar5) {
        uVar3 = uVar5 - uVar6 * (uVar5 / uVar6);
      }
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x50) + uVar3 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar6 & uVar4) == 0) {
        do {
          if (uVar5 == piVar1[1]) {
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) goto LAB_0c8fb98c;
          }
          else if (uVar3 != (uVar4 & piVar1[1])) {
            return;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar4 = piVar1[1];
        if (uVar5 == uVar4) goto LAB_0c8fb97c;
        while( true ) {
          if (uVar6 <= uVar4) {
            uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
          }
          if (uVar3 != uVar4) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) {
              return;
            }
            uVar4 = piVar1[1];
            if (uVar5 != uVar4) break;
LAB_0c8fb97c:
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) goto LAB_0c8fb98c;
          }
        }
      }
    }
  }
  return;
LAB_0c8fb98c:
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  uStack_30 = param_3;
  iStack_2c = param_4;
  if (param_3 != 0x20000 || param_4 != 0) {
    if (param_4 < (int)(uint)(param_3 < _FUN_0c8fba58)) {
      if (param_3 != 0x10000 || param_4 != 0) {
LAB_0c8fba2e:
        FUN_0c9089b4(2,0x2cca6d10,0x2cca6cf8,param_4,param_3,param_4);
        return;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      uStack_3c = func_0x0ca00400(uVar2);
      uStack_38 = func_0x0ca007b8(uVar2);
      uStack_34 = (uint)*(byte *)(param_1 + 0x281);
      if (uStack_34 != 0) {
        uStack_34 = 2 - *(byte *)(param_1 + 0x282);
      }
      puStack_28 = &uStack_3c;
    }
    else if (((param_3 != 0x80000 || param_4 != 0) && (param_3 != 0x100000 || param_4 != 0)) &&
            (param_3 != 0x40000 || param_4 != 0)) goto LAB_0c8fba2e;
  }
  (*(code *)piVar1[6])(param_1,&uStack_30);
  return;
}


