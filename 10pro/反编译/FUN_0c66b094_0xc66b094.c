// FUN_0c66b094 @ 0xc66b094  (thumb)

undefined4 FUN_0c66b094(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    return 9;
  }
  puVar1 = (undefined2 *)FUN_0c660614(0x20);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 6) = param_2;
    *(int *)(puVar1 + 8) = param_1;
    *puVar1 = 0x300;
    *(undefined1 *)(puVar1 + 4) = 2;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


