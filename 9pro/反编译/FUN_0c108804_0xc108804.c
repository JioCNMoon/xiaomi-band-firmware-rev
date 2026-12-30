// FUN_0c108804 @ 0xc108804  (thumb)

void FUN_0c108804(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  *puVar1 = param_2;
  *(undefined1 *)(puVar1 + 2) = 2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


