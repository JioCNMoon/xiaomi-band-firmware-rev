// FUN_0c99e73c @ 0xc99e73c  (thumb)

undefined4 FUN_0c99e73c(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    return 3;
  }
  if ((param_2 != 0) && (puVar1 = (undefined2 *)FUN_0c99c990(0x10), puVar1 != (undefined2 *)0x0)) {
    *(int *)(puVar1 + 4) = param_1;
    *(int *)(puVar1 + 6) = param_2;
    *puVar1 = 0x100;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


