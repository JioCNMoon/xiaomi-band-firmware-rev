// FUN_0c63e100 @ 0xc63e100  (thumb)

void FUN_0c63e100(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x50) + 0x58))(*(undefined1 *)(param_1 + 0x54));
  if ((*(int *)(param_1 + 0x58) != 0) &&
     (iVar2 = FUN_0c8a651c(*(int *)(param_1 + 0x58)), iVar2 != 0)) {
    FUN_0c8a64dc(*(undefined4 *)(param_1 + 0x58));
  }
  if (iVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 0x50) + 0x2c))(*(undefined1 *)(param_1 + 0x54));
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x50) + 0x30))();
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_0c8d9c34();
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x5c));
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}


