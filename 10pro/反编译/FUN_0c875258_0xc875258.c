// FUN_0c875258 @ 0xc875258  (thumb)

void FUN_0c875258(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[0x33];
  puVar3 = (undefined4 *)param_1[0x34];
  *param_1 = 0;
  param_1[1] = 0;
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar1 + 1;
      func_0x0c4c88c8(*puVar1,0);
      puVar1 = puVar2;
    } while (puVar3 != puVar2);
    puVar1 = (undefined4 *)param_1[0x33];
  }
  param_1[0x34] = puVar1;
  func_0x0c4c88c8(param_1,0);
  return;
}


