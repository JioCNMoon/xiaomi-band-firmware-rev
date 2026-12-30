// FUN_0c4a4376 @ 0xc4a4376  (thumb)

void FUN_0c4a4376(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && ((((uint)param_1 ^ (uint)param_2) & 3) == 0)) {
    for (; puVar1 = param_1, puVar4 = param_2, uVar3 = param_3, ((uint)param_1 & 3) != 0;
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
      *puVar1 = *puVar4;
      puVar1[1] = puVar4[1];
      puVar1[2] = puVar4[2];
      puVar1[3] = puVar4[3];
      puVar1 = puVar1 + 4;
      puVar4 = puVar4 + 4;
      uVar3 = uVar3 - 0x10;
    }
    uVar3 = param_3 >> 4;
    param_3 = param_3 + uVar3 * -0x10;
    uVar5 = param_3 & 0xfffffffc;
    puVar4 = param_2 + uVar3 * 4;
    puVar1 = param_1 + uVar3 * 4 + -1;
    param_2 = (undefined4 *)((int)puVar4 + uVar5);
    for (; puVar4 != param_2; puVar4 = puVar4 + 1) {
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar4;
    }
    param_3 = param_3 - uVar5;
    param_1 = (undefined4 *)((int)param_1 + uVar5 + uVar3 * 0x10);
  }
  puVar2 = (undefined1 *)((int)param_1 + -1);
  puVar1 = (undefined4 *)(param_3 + (int)param_2);
  for (; param_2 != puVar1; param_2 = (undefined4 *)((int)param_2 + 1)) {
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined1 *)param_2;
  }
  return;
}


