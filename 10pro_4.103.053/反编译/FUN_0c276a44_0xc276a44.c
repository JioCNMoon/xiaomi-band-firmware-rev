// FUN_0c276a44 @ 0xc276a44  (thumb)

void FUN_0c276a44(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  
  if (param_3 == 0) {
    return;
  }
  uVar6 = param_3 - 1;
  if ((uVar6 < 4) || ((undefined1 *)((int)param_1 + (3 - (int)param_2)) < (undefined1 *)0x7)) {
    puVar2 = param_1;
    do {
      uVar1 = *(undefined1 *)puVar2;
      puVar3 = (undefined4 *)((int)puVar2 + 1);
      *(undefined1 *)puVar2 = *(undefined1 *)param_2;
      *(undefined1 *)param_2 = uVar1;
      puVar2 = puVar3;
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while ((undefined4 *)(param_3 + (int)param_1) != puVar3);
  }
  else {
    uVar7 = param_3 & 0xfffffffc;
    uVar8 = param_3 >> 2;
    puVar5 = (undefined4 *)(uVar7 + (int)param_1);
    puVar2 = param_1;
    puVar3 = param_2;
    do {
      uVar9 = *puVar2;
      puVar4 = puVar2 + 1;
      *puVar2 = *puVar3;
      *puVar3 = uVar9;
      puVar2 = puVar4;
      puVar3 = puVar3 + 1;
    } while (puVar5 != puVar4);
    if (param_3 != uVar7) {
      uVar1 = *(undefined1 *)(param_1 + uVar8);
      *(undefined1 *)(param_1 + uVar8) = *(undefined1 *)(param_2 + uVar8);
      *(undefined1 *)(param_2 + uVar8) = uVar1;
      if (uVar6 != uVar7) {
        uVar1 = *(undefined1 *)((int)puVar5 + 1);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)param_2 + uVar7 + 1);
        *(undefined1 *)((int)param_2 + uVar7 + 1) = uVar1;
        if (uVar6 - uVar7 != 1) {
          uVar1 = *(undefined1 *)((int)puVar5 + 2);
          *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)param_2 + uVar7 + 2);
          *(undefined1 *)((int)param_2 + uVar7 + 2) = uVar1;
          return;
        }
      }
    }
  }
  return;
}


