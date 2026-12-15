// FUN_0c977860 @ 0xc977860  (thumb)

void FUN_0c977860(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  if ((((uint)param_2 | (uint)param_1) & 3) == 0) {
    if (3 < param_3) {
      uVar2 = param_3 - 4 >> 2;
      if ((param_3 - 4 < 0x1c) || (param_1 == param_2 + 1)) {
        puVar3 = param_2 + -1;
        puVar4 = param_1;
        do {
          puVar3 = puVar3 + 1;
          puVar8 = puVar4 + 1;
          *puVar4 = *puVar3;
          puVar4 = puVar8;
        } while (param_1 + uVar2 + 1 != puVar8);
      }
      else {
        uVar7 = uVar2 + 1;
        puVar3 = param_2;
        puVar4 = param_1;
        do {
          uVar5 = *puVar3;
          uVar6 = puVar3[1];
          puVar3 = puVar3 + 2;
          *puVar4 = uVar5;
          puVar4[1] = uVar6;
          puVar4 = puVar4 + 2;
        } while (puVar3 != param_2 + (uVar7 & 0xfffffffe));
        if ((uVar7 & 1) != 0) {
          param_1[uVar7 & 0xfffffffe] = param_2[uVar7 & 0xfffffffe];
        }
      }
      param_3 = param_3 & 3;
      if (param_3 == 0) {
        return;
      }
      param_2 = param_2 + uVar2 + 1;
      param_1 = param_1 + uVar2 + 1;
    }
  }
  else if ((5 < param_3 - 1) && (2 < (int)param_1 - ((int)param_2 + 1U))) {
    uVar2 = param_3 & 0xfffffffc;
    puVar3 = param_2;
    puVar4 = param_1;
    do {
      puVar8 = puVar3;
      *puVar4 = *puVar8;
      puVar3 = puVar8 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar8 + 1 != (undefined4 *)((int)param_2 + uVar2));
    if (param_3 == uVar2) {
      return;
    }
    *(undefined1 *)(param_1 + (param_3 >> 2)) = *(undefined1 *)(param_2 + (param_3 >> 2));
    if (param_3 - uVar2 == 1) {
      return;
    }
    *(undefined1 *)((int)param_1 + uVar2 + 1) = *(undefined1 *)((int)puVar8 + 5);
    if (param_3 - uVar2 == 2) {
      return;
    }
    *(undefined1 *)((int)param_1 + uVar2 + 2) = *(undefined1 *)((int)puVar8 + 6);
    return;
  }
  puVar1 = (undefined1 *)((int)param_2 - 1);
  puVar3 = param_1;
  do {
    puVar1 = puVar1 + 1;
    puVar4 = (undefined4 *)((int)puVar3 + 1);
    *(undefined1 *)puVar3 = *puVar1;
    puVar3 = puVar4;
  } while ((undefined4 *)(param_3 + (int)param_1) != puVar4);
  return;
}


