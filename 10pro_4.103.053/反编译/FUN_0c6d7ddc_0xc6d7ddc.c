// FUN_0c6d7ddc @ 0xc6d7ddc  (thumb)

void FUN_0c6d7ddc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc4dcc8,0x2cc6f35c,0x2cdd2c7c);
    *(undefined1 *)(iVar1 + 0x14) = 0;
    if (*(int *)(iVar1 + 8) != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 0x18))();
      FUN_0c6d6b88(*(undefined4 *)(iVar1 + 8));
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    (*(code *)0x1c066089)(iVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd2c7c);
  return;
}


