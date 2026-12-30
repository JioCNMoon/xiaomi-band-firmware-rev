// FUN_0c142e70 @ 0xc142e70  (thumb)

void FUN_0c142e70(int param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0c07110c(1,0x48);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = param_2;
    *(int *)(puVar1 + 4) = param_1;
    if (param_1 != 0) {
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param_1 + 0x24);
      *(undefined1 **)(param_1 + 0x24) = puVar1;
    }
  }
  return;
}


