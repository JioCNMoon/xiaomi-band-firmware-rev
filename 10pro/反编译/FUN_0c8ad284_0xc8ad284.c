// FUN_0c8ad284 @ 0xc8ad284  (thumb)

void FUN_0c8ad284(int param_1,undefined4 param_2,uint param_3,int param_4)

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
  
  uVar3 = *(uint *)(param_1 + 0x54);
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
    piVar2 = *(int **)(*(int *)(param_1 + 0x50) + uVar7 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (uVar6 == piVar2[1]) {
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) goto LAB_0c8ad326;
          }
          else if (uVar7 != (uVar5 & piVar2[1])) {
            return;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar5 = piVar2[1];
        if (uVar6 == uVar5) goto LAB_0c8ad316;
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
LAB_0c8ad316:
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) goto LAB_0c8ad326;
          }
        }
      }
    }
  }
  return;
LAB_0c8ad326:
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  uStack_30 = param_3;
  iStack_2c = param_4;
  if (param_3 != 0x20000 || param_4 != 0) {
    if (param_4 < (int)(uint)(param_3 < 0x20001)) {
      if (param_3 != 0x10000 || param_4 != 0) {
LAB_0c8ad3d8:
        FUN_0c9089b4(2,0x2cca6d10,0x2cca6cf8,param_4,param_3,param_4);
        return;
      }
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      uVar1 = func_0x0c4c8630(uVar4);
      uStack_3c = monitor_start(param_1,uVar1,0);
      uVar1 = func_0x0c4c7f80(uVar4);
      uStack_38 = monitor_start(param_1,uVar1,0);
      uStack_34 = (uint)*(byte *)(param_1 + 0x25b);
      if (uStack_34 != 0) {
        uStack_34 = 2 - *(byte *)(param_1 + 0x25c);
      }
      puStack_28 = &uStack_3c;
    }
    else if ((param_3 != 0x40000 || param_4 != 0) && (param_3 != 0x80000 || param_4 != 0))
    goto LAB_0c8ad3d8;
  }
  (*(code *)piVar2[6])(param_1,&uStack_30);
  return;
}


