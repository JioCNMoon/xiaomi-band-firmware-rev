// FUN_0c633ac4 @ 0xc633ac4  (thumb)

void FUN_0c633ac4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c2e8f68(param_2,&uStack_2c);
  FUN_0c12a810(0x2cc09c5c,&uStack_2c);
  FUN_0c12a810(0x2cc09cac);
  puVar1 = (undefined1 *)(param_3 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0c12a810(0x2cc1736c,*puVar1);
  } while (puVar1 != (undefined1 *)(param_3 + 0xf));
  FUN_0c12ab18(10);
  FUN_0c12a810(0x2cc09cc4);
  puVar1 = (undefined1 *)(param_4 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0c12a810(0x2cc1736c,*puVar1);
  } while (puVar1 != (undefined1 *)(param_4 + 0xf));
  FUN_0c12ab18(10);
  return;
}


