// FUN_0c4770c0 @ 0xc4770c0  (thumb)

void FUN_0c4770c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c099bd8();
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 8) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x44) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x40) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x38) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


