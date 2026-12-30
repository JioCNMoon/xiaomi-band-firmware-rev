// FUN_0c166926 @ 0xc166926  (FUN_0c3a2658)

void FUN_0c166926(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && ((((uint)param_2 ^ (uint)param_1) & 3) == 0)) {
    for (; puVar1 = param_1, puVar5 = param_2, uVar3 = param_3, ((uint)param_1 & 3) != 0;
        param_1 = (undefined4 *)((int)param_1 + 1)) {
      if (param_3 == 0) {
        return;
      }
      param_3 = param_3 - 1;
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
    while( true ) {
      if (uVar3 < 0x10) break;
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      puVar1[3] = puVar5[3];
      puVar1 = puVar1 + 4;
      puVar5 = puVar5 + 4;
      uVar3 = uVar3 - 0x10;
    }
    uVar3 = param_3 >> 4;
    param_3 = param_3 + uVar3 * -0x10;
    puVar5 = param_2 + uVar3 * 4;
    uVar4 = param_3 & 0xfffffffc;
    puVar1 = param_1 + uVar3 * 4 + -1;
    param_2 = (undefined4 *)((int)puVar5 + uVar4);
    for (; puVar5 != param_2; puVar5 = puVar5 + 1) {
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar5;
    }
    param_3 = param_3 & 3;
    param_1 = (undefined4 *)((int)param_1 + uVar4 + uVar3 * 0x10);
  }
  puVar2 = (undefined1 *)((int)param_1 + -1);
  puVar1 = (undefined4 *)(param_3 + (int)param_2);
  for (; param_2 != puVar1; param_2 = (undefined4 *)((int)param_2 + 1)) {
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined1 *)param_2;
  }
  return;
}


