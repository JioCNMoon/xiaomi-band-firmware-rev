// health_get_cur_language @ 0xc19860c  (thumb)

undefined4 * health_get_cur_language(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c17fd9c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c474abc(puVar1,param_1);
    *puVar1 = 0x2c676080;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined1 *)(puVar1 + 0xe) = 0;
  }
  return puVar1;
}


