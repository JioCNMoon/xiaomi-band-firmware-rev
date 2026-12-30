// FUN_0c633acc @ 0xc633acc  (thumb)

void FUN_0c633acc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  
  FUN_0c2e8f68(param_2,&stack0x00000004);
  FUN_0c12a810(0x2cc09c5c,&stack0x00000004);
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


