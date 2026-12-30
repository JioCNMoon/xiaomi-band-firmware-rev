// FUN_0c4785a4 @ 0xc4785a4  (thumb)

void FUN_0c4785a4(uint param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  puVar3 = param_2;
  uVar4 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  do {
    puVar2 = puVar3;
    uVar6 = uVar4 / param_3;
    puVar3 = puVar2 + 1;
    *puVar2 = *(undefined1 *)((uVar4 - param_3 * uVar6) + 0x2c7c307d);
    uVar4 = uVar6;
  } while (uVar6 != 0);
  if ((int)param_1 < 0) {
    *puVar3 = 0x2d;
    puVar3 = puVar2 + 2;
  }
  puVar5 = param_2 + -1;
  puVar2 = puVar3;
  while ((int)(param_2 + (((int)puVar3 - (int)param_2) - (int)puVar2)) <
         ((int)puVar3 - (int)param_2) / 2) {
    puVar2 = puVar2 + -1;
    uVar1 = *puVar2;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar5;
    *puVar5 = uVar1;
  }
  *puVar3 = 0;
  return;
}


