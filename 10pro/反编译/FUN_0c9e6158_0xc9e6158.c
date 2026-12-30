// FUN_0c9e6158 @ 0xc9e6158  (thumb)

undefined4 FUN_0c9e6158(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if (*param_1 == '\x06') {
    puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x40,param_3,6,param_4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      *(undefined4 **)(param_1 + 0x20) = puVar1;
      FUN_0c2212ac(uRam20140ae8,puVar1,&UNK_0caa6135,&UNK_0caa6111);
      return 0;
    }
    FUN_0c9e5614(*(undefined4 *)(param_1 + 0x28),0,0xffffffff);
  }
  return 0xffffffff;
}


