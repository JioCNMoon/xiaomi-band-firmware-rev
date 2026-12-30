// FUN_0c75e172 @ 0xc75e172  (thumb)

void FUN_0c75e172(undefined2 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)ctrl_data_init(0xc);
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 4) = param_2;
  FUN_0c75216c(&UNK_0c81d4c5);
  return;
}


