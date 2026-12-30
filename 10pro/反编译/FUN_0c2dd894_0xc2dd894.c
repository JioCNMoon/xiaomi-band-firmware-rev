// FUN_0c2dd894 @ 0xc2dd894  (thumb)

void FUN_0c2dd894(int param_1)

{
  if ((*(byte *)(param_1 + 4) & 0x10) != 0) {
    (**(code **)(param_1 + 8))();
    return;
  }
  (**(code **)(param_1 + 8))();
  return;
}


