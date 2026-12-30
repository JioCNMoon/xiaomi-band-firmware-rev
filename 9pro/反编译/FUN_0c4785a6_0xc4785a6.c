// FUN_0c4785a6 @ 0xc4785a6  (thumb)

void FUN_0c4785a6(uint param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar3 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  do {
    puVar2 = param_4;
    uVar5 = uVar3 / param_3;
    param_4 = puVar2 + 1;
    *puVar2 = *(undefined1 *)((uVar3 - param_3 * uVar5) + 0x2c7c307d);
    uVar3 = uVar5;
  } while (uVar5 != 0);
  if ((int)param_1 < 0) {
    *param_4 = 0x2d;
    param_4 = puVar2 + 2;
  }
  puVar4 = (undefined1 *)(param_2 + -1);
  puVar2 = param_4;
  while ((param_2 + ((int)param_4 - param_2)) - (int)puVar2 < ((int)param_4 - param_2) / 2) {
    puVar2 = puVar2 + -1;
    uVar1 = *puVar2;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar4;
    *puVar4 = uVar1;
  }
  *param_4 = 0;
  return;
}


