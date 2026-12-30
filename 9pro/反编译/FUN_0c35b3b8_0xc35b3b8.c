// FUN_0c35b3b8 @ 0xc35b3b8  (thumb)

void FUN_0c35b3b8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1 + 1;
  puVar1 = (undefined4 *)param_1[2];
  puVar3 = (undefined4 *)((undefined4 *)param_1[2])[1];
  while (puVar2 != puVar1) {
    if (puVar1[2] != 0) {
      FUN_0c070790();
      puVar1[2] = 0;
    }
    if (puVar1[3] != 0) {
      FUN_0c070790();
      puVar1[3] = 0;
    }
    if (puVar1[4] != 0) {
      FUN_0c070790();
    }
    FUN_0c4908d4(puVar1,0x14);
    puVar1 = puVar3;
    puVar3 = (undefined4 *)puVar3[1];
  }
  param_1[1] = puVar2;
  param_1[2] = puVar2;
  *param_1 = 0;
  return;
}


