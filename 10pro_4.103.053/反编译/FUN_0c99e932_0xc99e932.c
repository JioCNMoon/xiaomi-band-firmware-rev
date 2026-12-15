// FUN_0c99e932 @ 0xc99e932  (thumb)

undefined4 FUN_0c99e932(undefined1 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(0x10);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 6) = param_1;
    *(undefined4 *)(puVar1 + 4) = param_2;
    *puVar1 = 0x117;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


