// FUN_0c6d7848 @ 0xc6d7848  (thumb)

void FUN_0c6d7848(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc6eed8,0x2cc6f35c,0x2cdd2b0c);
    *(undefined1 *)(iVar1 + 0x24) = 0;
    uRam200dd8e0 = 0;
    if (*(int *)(iVar1 + 0x1c) != 0) {
      (**(code **)(*(int *)(iVar1 + 0x1c) + 0x1c))();
      FUN_0c6d6b88(*(undefined4 *)(iVar1 + 0x1c));
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
    iVar2 = *(int *)(iVar1 + 8);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2cc6eef4,0x2cc6f35c,0x2cdd2a98);
      FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x10));
      FUN_0ca57f88(*(undefined4 *)(iVar1 + 8));
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    (*(code *)0x1c066089)(iVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd2b0c);
  return;
}


