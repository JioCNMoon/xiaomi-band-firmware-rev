// FUN_0c99ddbc @ 0xc99ddbc  (thumb)

undefined4 FUN_0c99ddbc(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(0x30);
  if (puVar1 != (undefined2 *)0x0) {
    puVar1[0x15] = param_1;
    puVar1[0x16] = param_2;
    *puVar1 = 0x401;
    *(undefined1 *)(puVar1 + 6) = 4;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


