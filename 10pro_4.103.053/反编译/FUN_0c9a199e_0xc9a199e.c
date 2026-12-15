// FUN_0c9a199e @ 0xc9a199e  (thumb)

undefined4 FUN_0c9a199e(undefined4 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(0xc);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 4) = param_1;
    *puVar1 = 0x201;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


