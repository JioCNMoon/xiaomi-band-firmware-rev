// FUN_0c096698 @ 0xc096698  (thumb)

void FUN_0c096698(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)(param_1 + 8);
      puVar1 = (undefined4 *)*puVar1) {
    if (*(char *)(puVar1 + -2) == '\x10') {
      algo_actigraphy(puVar1 + -4);
    }
  }
  if (*(int *)(param_1 + 0x148) != -1) {
    FUN_0c09284c();
    *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x14c) != -1) {
    FUN_0c09284c();
    *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  }
  return;
}


