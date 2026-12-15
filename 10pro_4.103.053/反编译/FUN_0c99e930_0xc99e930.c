// FUN_0c99e930 @ 0xc99e930  (thumb)

undefined4 FUN_0c99e930(undefined1 param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 == 0) {
    return 3;
  }
  puVar1 = (undefined2 *)FUN_0c99c990(0x10);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 6) = param_1;
    *(int *)(puVar1 + 4) = param_2;
    *puVar1 = 0x117;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


