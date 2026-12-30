// FUN_0c36c4e4 @ 0xc36c4e4  (thumb)

void FUN_0c36c4e4(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  for (puVar1 = *(undefined4 **)(param_1 + 0x10); puVar1 != puVar2; puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x10))();
  }
  return;
}


