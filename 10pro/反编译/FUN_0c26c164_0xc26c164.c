// FUN_0c26c164 @ 0xc26c164  (thumb)

int FUN_0c26c164(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0xe) != *(char *)(param_2 + 0xe)) {
    return 0;
  }
  if (param_1[0xd] != param_2[0xd]) {
    return 0;
  }
  if (*(char *)(param_1 + 0xc) != *(char *)(param_2 + 0xc)) {
    return 0;
  }
  if (((*(byte *)((int)param_1 + 0x39) ^ *(byte *)((int)param_2 + 0x39)) & 7) == 0) {
    puVar2 = (undefined4 *)param_1[8];
    puVar3 = (undefined4 *)param_2[8];
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      if (puVar2[1] != puVar3[1]) {
        return 0;
      }
      puVar3 = (undefined4 *)FUN_0c130b48(*puVar2,*puVar3,puVar2[1],puVar3[1],param_4);
    }
    if (puVar3 != (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)param_1[9];
    puVar3 = (undefined4 *)param_2[9];
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      if (puVar2[1] != puVar3[1]) {
        return 0;
      }
      puVar3 = (undefined4 *)FUN_0c130b48(*puVar2,*puVar3,puVar2[1],puVar3[1],param_4);
    }
    if (puVar3 != (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)param_1[10];
    puVar3 = (undefined4 *)param_2[10];
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      if (puVar2[1] != puVar3[1]) {
        return 0;
      }
      puVar3 = (undefined4 *)FUN_0c130b48(*puVar2,*puVar3,puVar2[1],puVar3[1],param_4);
    }
    if ((((((puVar3 == (undefined4 *)0x0) && (iVar1 = FUN_0c2612e8(*param_1,*param_2), iVar1 != 0))
          && (iVar1 = FUN_0c2612e8(param_1[1],param_2[1]), iVar1 != 0)) &&
         ((iVar1 = FUN_0c2612e8(param_1[2],param_2[2]), iVar1 != 0 &&
          (iVar1 = FUN_0c2612e8(param_1[3],param_2[3]), iVar1 != 0)))) &&
        ((iVar1 = FUN_0c2611c0(param_1[4],param_2[4]), iVar1 != 0 &&
         ((iVar1 = FUN_0c2611c0(param_1[5],param_2[5]), iVar1 != 0 &&
          (iVar1 = FUN_0c2611c0(param_1[0xb],param_2[0xb]), iVar1 != 0)))))) &&
       (iVar1 = FUN_0c2611c0(param_1[7],param_2[7]), iVar1 != 0)) {
      iVar1 = FUN_0c2611c0(param_1[6],param_2[6]);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    return 0;
  }
  return 0;
}


