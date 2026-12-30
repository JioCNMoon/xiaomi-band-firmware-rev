// FUN_0c7f9780 @ 0xc7f9780  (FUN_0c3a2658)

void FUN_0c7f9780(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  for (puVar1 = *(undefined4 **)(param_1 + 0x10); puVar2 != puVar1; puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x10))();
  }
  return;
}


