// FUN_0c2f781c @ 0xc2f781c  (thumb)

undefined1 * FUN_0c2f781c(undefined4 *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)screen_init(0x128);
  if (puVar1 != (undefined1 *)0x0) {
    func_0x0c4c8980(puVar1,0,0x128);
    *puVar1 = 0;
    puVar1[0x41] = 0;
    *(undefined4 *)(puVar1 + 0x82) = *param_1;
    *(undefined2 *)(puVar1 + 0x86) = *(undefined2 *)(param_1 + 1);
    FUN_0c2e8f40(puVar1 + 0xc0);
    puVar1[0x90] = 0;
    puVar1[0x88] = param_2;
    puVar1[0x89] = 2;
    *(undefined2 *)(puVar1 + 0xab) = 0;
    *(undefined4 *)(puVar1 + 0xa0) = 0;
    *(undefined2 *)(puVar1 + 0xa4) = 0;
    puVar1[0xbf] = 3;
    puVar1[0x11c] = 1;
  }
  return puVar1;
}


