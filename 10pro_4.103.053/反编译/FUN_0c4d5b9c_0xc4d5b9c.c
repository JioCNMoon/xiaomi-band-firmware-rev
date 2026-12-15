// FUN_0c4d5b9c @ 0xc4d5b9c  (thumb)

void FUN_0c4d5b9c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar2 != puVar1; puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x10))();
  }
  return;
}


