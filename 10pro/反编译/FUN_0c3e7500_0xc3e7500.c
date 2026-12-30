// FUN_0c3e7500 @ 0xc3e7500  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3e7500(int param_1)

{
  if ((*(char *)(param_1 + 0x2e) != '\x02') && (*(char *)(param_1 + 0x2c) != '\0')) {
    FUN_0c130d20(6,0x2cb804b0,0x2cb8044c);
    FUN_0c6b869c();
    FUN_0c6b969c(&UNK_0c4a77a9);
    *(undefined8 *)(param_1 + 0x17d8) = 0;
    *(undefined8 *)(param_1 + 0x17e0) = 0;
    store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
    store_demo(param_1,0x2ccf2fc4,0x32,_FUN_0c3e7598,0);
    *(undefined1 *)(param_1 + 0x2e) = 2;
    *(undefined1 *)(param_1 + 0x17c3) = 0;
    return;
  }
  FUN_0c130d20(3,0x2cb804a0,0x2cb8044c);
  return;
}


