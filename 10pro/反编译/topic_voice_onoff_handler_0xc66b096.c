// topic_voice_onoff_handler @ 0xc66b096  (FUN_0c3a2658)

undefined4 topic_voice_onoff_handler(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)func_0x0c660614(0x20);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 6) = param_2;
    *(undefined4 *)(puVar1 + 8) = param_1;
    *puVar1 = 0x300;
    *(undefined1 *)(puVar1 + 4) = 2;
    func_0x0c66b65c();
    return 0;
  }
  return 3;
}


