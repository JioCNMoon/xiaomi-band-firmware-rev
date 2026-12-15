// FUN_0cadcbee @ 0xcadcbee  (thumb)

void FUN_0cadcbee(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  do {
    puVar2 = puVar1 + 1;
    *param_1 = *puVar1;
    param_1[4] = *param_3;
    param_1[8] = param_4;
    param_1[0xc] = param_4;
    param_1 = param_1 + 1;
    puVar1 = puVar2;
    param_3 = param_3 + 1;
  } while (puVar2 != param_2 + 4);
  return;
}


