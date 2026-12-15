// FUN_0c977854 @ 0xc977854  (thumb)

undefined4 * FUN_0c977854(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_3 == 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = param_1;
  if ((((uint)param_2 | (uint)param_1) & 3) == 0) {
    if (3 < param_3) {
      uVar2 = param_3 - 4 >> 2;
      if ((param_3 - 4 < 0x1c) || (param_1 == param_2 + 1)) {
        puVar3 = param_2 + -1;
        puVar4 = param_1;
        do {
          puVar3 = puVar3 + 1;
          puVar5 = puVar4 + 1;
          *puVar4 = *puVar3;
          puVar4 = puVar5;
        } while (param_1 + uVar2 + 1 != puVar5);
      }
      else {
        uVar8 = uVar2 + 1;
        puVar3 = param_2;
        puVar4 = param_1;
        do {
          uVar6 = *puVar3;
          uVar7 = puVar3[1];
          puVar3 = puVar3 + 2;
          *puVar4 = uVar6;
          puVar4[1] = uVar7;
          puVar4 = puVar4 + 2;
        } while (puVar3 != param_2 + (uVar8 & 0xfffffffe));
        if ((uVar8 & 1) != 0) {
          param_1[uVar8 & 0xfffffffe] = param_2[uVar8 & 0xfffffffe];
        }
      }
      param_3 = param_3 & 3;
      if (param_3 == 0) {
        return param_1;
      }
      param_2 = param_2 + uVar2 + 1;
      puVar3 = param_1 + uVar2 + 1;
    }
  }
  else if ((5 < param_3 - 1) && (2 < (int)param_1 - ((int)param_2 + 1U))) {
    uVar2 = param_3 & 0xfffffffc;
    puVar3 = param_2;
    puVar4 = param_1;
    do {
      puVar5 = puVar3;
      *puVar4 = *puVar5;
      puVar3 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar5 + 1 != (undefined4 *)((int)param_2 + uVar2));
    if (param_3 == uVar2) {
      return param_1;
    }
    *(undefined1 *)(param_1 + (param_3 >> 2)) = *(undefined1 *)(param_2 + (param_3 >> 2));
    if (param_3 - uVar2 == 1) {
      return param_1;
    }
    *(undefined1 *)((int)param_1 + uVar2 + 1) = *(undefined1 *)((int)puVar5 + 5);
    if (param_3 - uVar2 == 2) {
      return param_1;
    }
    *(undefined1 *)((int)param_1 + uVar2 + 2) = *(undefined1 *)((int)puVar5 + 6);
    return param_1;
  }
  puVar1 = (undefined1 *)((int)param_2 - 1);
  puVar4 = puVar3;
  do {
    puVar1 = puVar1 + 1;
    puVar5 = (undefined4 *)((int)puVar4 + 1);
    *(undefined1 *)puVar4 = *puVar1;
    puVar4 = puVar5;
  } while ((undefined4 *)(param_3 + (int)puVar3) != puVar5);
  return param_1;
}


