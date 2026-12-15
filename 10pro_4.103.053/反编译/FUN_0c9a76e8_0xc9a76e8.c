// FUN_0c9a76e8 @ 0xc9a76e8  (thumb)

undefined4 FUN_0c9a76e8(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    return 9;
  }
  puVar1 = (undefined2 *)FUN_0c99c990(0x20);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 6) = param_2;
    *(int *)(puVar1 + 8) = param_1;
    *puVar1 = 0x300;
    *(undefined1 *)(puVar1 + 4) = 2;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


