// FUN_0c69c8bc @ 0xc69c8bc  (thumb)

void FUN_0c69c8bc(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(short *)(param_1 + 2) != 0) {
      iVar1 = *(int *)(param_1 + 4);
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x1c);
        bthci_register(iVar1);
        iVar1 = iVar2;
      }
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  return;
}


