// FUN_0c69ea50 @ 0xc69ea50  (thumb)

void FUN_0c69ea50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0b9e,(int)cRam2cd5489c,0x2ccd0b29,param_2);
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x70);
  do {
    FUN_0c6950d4(puVar1);
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    FUN_0c6950d4(puVar1 + 4);
    puVar1[4] = 0;
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 0x80));
  FUN_0c6950d4(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_0c6950d4(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  FUN_0c69e86c(*(undefined4 *)(param_1 + 0x90));
  aod_alarm_cb(param_1);
  return;
}


