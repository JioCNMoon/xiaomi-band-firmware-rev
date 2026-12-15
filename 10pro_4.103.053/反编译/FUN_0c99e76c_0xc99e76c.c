// FUN_0c99e76c @ 0xc99e76c  (thumb)

undefined4 FUN_0c99e76c(undefined1 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(10);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 4) = param_1;
    *puVar1 = 0x101;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


