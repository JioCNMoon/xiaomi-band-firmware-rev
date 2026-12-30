// FUN_0c219f40 @ 0xc219f40  (thumb)

void FUN_0c219f40(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar3 = param_3 >> 2;
  if (uVar3 != 0) {
    if ((uVar3 - 1 < 4) || ((uint)((int)param_1 + (7 - (int)param_2)) < 0xf)) {
      puVar1 = param_1;
      do {
        uVar2 = *puVar1;
        puVar6 = puVar1 + 1;
        *puVar1 = *param_2;
        *param_2 = uVar2;
        puVar1 = puVar6;
        param_2 = param_2 + 1;
      } while (puVar6 != param_1 + uVar3);
    }
    else {
      uVar7 = param_3 >> 3;
      puVar1 = param_1;
      puVar6 = param_2;
      do {
        uVar5 = puVar6[1];
        uVar4 = *puVar1;
        uVar2 = puVar1[1];
        *puVar1 = *puVar6;
        puVar1[1] = uVar5;
        puVar1 = puVar1 + 2;
        *puVar6 = uVar4;
        puVar6[1] = uVar2;
        puVar6 = puVar6 + 2;
      } while ((undefined4 *)((param_3 & 0xfffffff8) + (int)param_1) != puVar1);
      if (uVar3 != uVar7 * 2) {
        uVar2 = param_1[uVar7 * 2];
        param_1[uVar7 * 2] = param_2[uVar7 * 2];
        param_2[uVar7 * 2] = uVar2;
        return;
      }
    }
  }
  return;
}


