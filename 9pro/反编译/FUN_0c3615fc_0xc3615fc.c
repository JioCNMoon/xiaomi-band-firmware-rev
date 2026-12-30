// FUN_0c3615fc @ 0xc3615fc  (thumb)

void FUN_0c3615fc(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (-1 < *(int *)(param_1 + 0x29c) << 0x1d) {
    piVar1 = (int *)(*(int *)(param_1 + 0x274) + 0xe0);
    iVar2 = *piVar1;
    *(int *)(param_1 + 0x2a4) = iVar2;
    *(int **)(param_1 + 0x2a8) = piVar1;
    *(int *)(iVar2 + 4) = param_1 + 0x2a4;
    *(int *)(*(int *)(param_1 + 0x274) + 0xe0) = param_1 + 0x2a4;
    *(undefined **)(param_1 + 0x2a0) = &UNK_0c3e153d;
    uVar4 = *(uint *)(param_1 + 0x29c);
    if (-1 < (int)(uVar4 << 0x1d)) {
      uVar3 = uVar4 | 4;
      iVar2 = uVar4 << 0x1c;
      bVar5 = iVar2 < 0;
      *(uint *)(param_1 + 0x29c) = uVar3;
      if (bVar5) {
        uVar3 = *(uint *)(param_1 + 0x274);
        iVar2 = *(int *)(uVar3 + 4) + 1;
      }
      if (bVar5) {
        *(int *)(uVar3 + 4) = iVar2;
      }
    }
  }
  FUN_0c090a66(param_1 + 0x270);
  if (-1 < *(int *)(param_1 + 0x224) << 0x1d) {
    piVar1 = (int *)(*(int *)(param_1 + 0x1fc) + 0xe8);
    iVar2 = *piVar1;
    *(int *)(param_1 + 0x22c) = iVar2;
    *(int **)(param_1 + 0x230) = piVar1;
    *(int *)(iVar2 + 4) = param_1 + 0x22c;
    *(int *)(*(int *)(param_1 + 0x1fc) + 0xe8) = param_1 + 0x22c;
    *(undefined **)(param_1 + 0x228) = &UNK_0c3e1599;
    uVar4 = *(uint *)(param_1 + 0x224);
    if (-1 < (int)(uVar4 << 0x1d)) {
      uVar3 = uVar4 | 4;
      iVar2 = uVar4 << 0x1c;
      bVar5 = iVar2 < 0;
      *(uint *)(param_1 + 0x224) = uVar3;
      if (bVar5) {
        uVar3 = *(uint *)(param_1 + 0x1fc);
        iVar2 = *(int *)(uVar3 + 4) + 1;
      }
      if (bVar5) {
        *(int *)(uVar3 + 4) = iVar2;
      }
    }
  }
  FUN_0c090a66(param_1 + 0x1f8);
  if (*(char *)(param_1 + 0x32c) == '\0') {
    FUN_0c090a66(param_1 + 0x2ac);
  }
  FUN_0c361458(param_1);
  FUN_0c095054(param_1 + 0x18,0);
  return;
}


