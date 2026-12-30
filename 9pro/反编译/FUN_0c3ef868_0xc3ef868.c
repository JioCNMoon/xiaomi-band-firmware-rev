// FUN_0c3ef868 @ 0xc3ef868  (thumb)

void FUN_0c3ef868(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
  puVar2 = *(undefined4 **)(param_1 + 0x200);
  for (puVar1 = *(undefined4 **)(param_1 + 0x1fc); puVar1 != puVar2; puVar1 = puVar1 + 1) {
    FUN_0c3ef868(*puVar1);
  }
  return;
}


