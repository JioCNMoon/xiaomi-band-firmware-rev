// FUN_0c107540 @ 0xc107540  (thumb)

void FUN_0c107540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  *(undefined1 *)(puVar1 + 2) = 3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


