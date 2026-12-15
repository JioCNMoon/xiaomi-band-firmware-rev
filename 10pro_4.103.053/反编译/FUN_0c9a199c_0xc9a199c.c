// FUN_0c9a199c @ 0xc9a199c  (thumb)

undefined4 FUN_0c9a199c(int param_1)

{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    return 9;
  }
  puVar1 = (undefined2 *)FUN_0c99c990(0xc);
  if (puVar1 != (undefined2 *)0x0) {
    *(int *)(puVar1 + 4) = param_1;
    *puVar1 = 0x201;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


