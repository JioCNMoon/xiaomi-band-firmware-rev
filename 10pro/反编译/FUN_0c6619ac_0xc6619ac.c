// FUN_0c6619ac @ 0xc6619ac  (thumb)

undefined4 FUN_0c6619ac(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(0x30);
  if (puVar1 != (undefined2 *)0x0) {
    puVar1[0x15] = param_1;
    puVar1[0x16] = param_2;
    *puVar1 = 0x401;
    *(undefined1 *)(puVar1 + 6) = 4;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


