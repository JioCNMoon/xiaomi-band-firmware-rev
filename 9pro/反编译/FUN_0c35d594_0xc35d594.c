// FUN_0c35d594 @ 0xc35d594  (thumb)

void FUN_0c35d594(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1 + 1;
  puVar1 = (undefined4 *)param_1[2];
  puVar3 = (undefined4 *)((undefined4 *)param_1[2])[1];
  while (puVar2 != puVar1) {
    FUN_0c35d550(puVar1);
    FUN_0c4908d4(puVar1,0x1c);
    puVar1 = puVar3;
    puVar3 = (undefined4 *)puVar3[1];
  }
  param_1[1] = puVar2;
  param_1[2] = puVar2;
  *param_1 = 0;
  return;
}


