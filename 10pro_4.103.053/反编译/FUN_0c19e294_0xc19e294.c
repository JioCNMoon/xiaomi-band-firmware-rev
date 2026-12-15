// FUN_0c19e294 @ 0xc19e294  (thumb)

void FUN_0c19e294(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  *puVar1 = param_2;
  *(undefined1 *)(puVar1 + 2) = 2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


