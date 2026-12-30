// FUN_0c9b4b4c @ 0xc9b4b4c  (thumb)

undefined4 FUN_0c9b4b4c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0xc);
  uStack_24 = uRam2013fe24;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccae2c4,0x2ccad3b4,0x2cdbbf9c);
  }
  else {
    *puVar1 = param_1;
    puStack_28 = &UNK_0ca74719;
    puStack_20 = puVar1;
    puStack_1c = puVar1;
    iVar2 = FUN_0c9b4a28(&puStack_28,0x10);
    if (-1 < iVar2) {
      uVar3 = FUN_0c9b4660(param_1);
      uStack_24 = uRam2013fe24;
      puVar1[2] = uVar3;
      puStack_28 = &UNK_0ca746d9;
      puStack_20 = puVar1;
      puStack_1c = puVar1;
      FUN_0c9b4a28(&puStack_28,0x10);
      *param_2 = puVar1;
      return 0;
    }
    aod_alarm_cb(puVar1);
  }
  return 0xffffffff;
}


