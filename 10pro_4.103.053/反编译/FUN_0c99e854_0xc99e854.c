// FUN_0c99e854 @ 0xc99e854  (thumb)

undefined4 FUN_0c99e854(undefined2 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(10);
  if (puVar1 != (undefined2 *)0x0) {
    puVar1[4] = param_1;
    *puVar1 = 0x106;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


