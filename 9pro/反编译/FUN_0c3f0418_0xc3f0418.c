// FUN_0c3f0418 @ 0xc3f0418  (thumb)

void FUN_0c3f0418(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(undefined1 *)(*(int *)(param_1 + 0x208) + 0xb) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x200);
  for (puVar1 = *(undefined4 **)(param_1 + 0x1fc); puVar2 != puVar1; puVar1 = puVar1 + 1) {
    FUN_0c3f0418(*puVar1);
  }
  return;
}


