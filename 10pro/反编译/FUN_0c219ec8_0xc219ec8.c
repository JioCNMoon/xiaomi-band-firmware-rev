// FUN_0c219ec8 @ 0xc219ec8  (thumb)

void FUN_0c219ec8(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar5 = param_3 >> 1;
  if (uVar5 != 0) {
    if ((uVar5 - 1 < 4) || ((uint)((int)param_1 + (3 - (int)param_2)) < 7)) {
      puVar2 = param_1;
      do {
        uVar1 = *(undefined2 *)puVar2;
        puVar3 = (undefined4 *)((int)puVar2 + 2);
        *(undefined2 *)puVar2 = *(undefined2 *)param_2;
        *(undefined2 *)param_2 = uVar1;
        puVar2 = puVar3;
        param_2 = (undefined4 *)((int)param_2 + 2);
      } while (puVar3 != (undefined4 *)((int)param_1 + uVar5 * 2));
    }
    else {
      uVar4 = param_3 >> 2;
      puVar2 = param_1;
      puVar3 = param_2;
      do {
        uVar6 = *puVar2;
        puVar7 = puVar2 + 1;
        *puVar2 = *puVar3;
        *puVar3 = uVar6;
        puVar2 = puVar7;
        puVar3 = puVar3 + 1;
      } while ((undefined4 *)((param_3 & 0xfffffffc) + (int)param_1) != puVar7);
      if (uVar5 != uVar4 * 2) {
        uVar1 = *(undefined2 *)(param_1 + uVar4);
        *(undefined2 *)(param_1 + uVar4) = *(undefined2 *)(param_2 + uVar4);
        *(undefined2 *)(param_2 + uVar4) = uVar1;
        return;
      }
    }
  }
  return;
}


