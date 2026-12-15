// FUN_0ca45b34 @ 0xca45b34  (thumb)

void FUN_0ca45b34(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x48) = *puVar1;
    *puVar1 = 0;
    *(byte *)(puVar1 + 1) = *(byte *)(puVar1 + 1) | 2;
    puVar1[6] = 0;
    FUN_0ca6818c(puVar1 + 2,1);
    puVar1 = *(undefined4 **)(param_1 + 0x48);
  }
  return;
}


