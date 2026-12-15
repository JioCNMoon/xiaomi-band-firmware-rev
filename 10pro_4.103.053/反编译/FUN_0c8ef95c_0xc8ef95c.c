// FUN_0c8ef95c @ 0xc8ef95c  (thumb)

undefined4 FUN_0c8ef95c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if (*param_1 == '\x06') {
    puVar1 = (undefined4 *)ps_record_2(1,0x40,param_3,6,param_4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      *(undefined4 **)(param_1 + 0x11c) = puVar1;
      FUN_0c27e734(uRam20118280,puVar1,0xc8ef915,0xc8ef931);
      return 0;
    }
    FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),0,0xffffffff);
  }
  return 0xffffffff;
}


