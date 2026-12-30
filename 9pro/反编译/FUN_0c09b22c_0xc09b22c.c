// FUN_0c09b22c @ 0xc09b22c  (thumb)

undefined4 FUN_0c09b22c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c099eb4();
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x38) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


