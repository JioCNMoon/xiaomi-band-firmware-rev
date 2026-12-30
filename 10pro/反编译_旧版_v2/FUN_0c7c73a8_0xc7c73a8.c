// FUN_0c7c73a8 @ 0xc7c73a8  (FUN_0c3a2658)

void FUN_0c7c73a8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c689664(0xc0);
  if (puVar1 == (undefined4 *)0x0) {
    enable_charger_hiz(param_2);
    func_0x0c7c5b70(3,0x2cc92350,0x2cc92334,0x150,0x2cc92088,0x2cc92334);
  }
  else {
    func_0x0c4c8980(puVar1,0,0xc0);
    puVar1[0x2a] = 0;
    puVar1[0x2b] = puVar1 + 0x2b;
    puVar1[0x2c] = puVar1 + 0x2b;
    puVar1[0x2d] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[0x28] = puVar1 + 0x28;
    puVar1[0x29] = puVar1 + 0x28;
    enable_charger_hiz(param_2);
    uVar2 = get_adapter_type_by_charger();
    func_0x0c223994(uVar2,puVar1 + 6);
    func_0x0c223b84(puVar1 + 6,&UNK_0c885f31,0,0,1000);
    puVar1[0x2f] = puVar1[0x2f] + 1;
    func_0x0c7a1e68(param_2,puVar1);
  }
  return;
}


