// FUN_0c149fa0 @ 0xc149fa0  (thumb)

void FUN_0c149fa0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  cache_add_internal_no_lock(param_1 + 0x38);
  *(int *)(param_1 + 0x2a8) = param_1 + 0x38;
  cache_add_internal_no_lock(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  iVar2 = param_1 + 0x118;
  iVar3 = 0;
  do {
    while( true ) {
      FUN_0c1269d8(iVar2);
      iVar1 = iVar2 + 0x38;
      *(int *)(iVar2 + 0x24) = iVar3;
      *(int *)(iVar2 + 0x28) = iVar1;
      *(int *)(iVar2 + 0x2c) = iVar2 + 0x78;
      *(int *)(iVar2 + 0x30) = iVar1;
      *(int *)(iVar2 + 0x34) = iVar1;
      *(undefined1 *)(iVar2 + 0x7a) = 0xc;
      if (iVar3 != 0) break;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined2 *)(iVar2 + 0x78) = 1;
      iVar2 = iVar2 + 0x84;
      iVar3 = 1;
    }
    bVar4 = iVar3 != 2;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined2 *)(iVar2 + 0x78) = 2;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    iVar2 = iVar2 + 0x84;
    iVar3 = 2;
  } while (bVar4);
  return;
}


