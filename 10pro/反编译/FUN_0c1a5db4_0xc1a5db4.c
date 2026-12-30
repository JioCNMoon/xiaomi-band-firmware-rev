// FUN_0c1a5db4 @ 0xc1a5db4  (thumb)

int FUN_0c1a5db4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c194808(*(int *)(param_1 + 0x40) + 0x260);
  FUN_0c1947f4(*(int *)(param_1 + 0x40) + 0x260);
  iVar2 = *(int *)(param_1 + 0x40);
  uVar1 = FUN_0c1947d0(6);
  iVar2 = FUN_0c194908(iVar2 + 0x260,uVar1,0);
  if ((iVar2 == 0) && (iVar2 = FUN_0c1949dc(*(int *)(param_1 + 0x40) + 0x260), iVar2 == 0)) {
    FUN_0c194808(*(int *)(param_1 + 0x40) + 0x26c);
    FUN_0c1947f4(*(int *)(param_1 + 0x40) + 0x26c);
    iVar2 = *(int *)(param_1 + 0x40);
    uVar1 = FUN_0c1947d0(7);
    iVar2 = FUN_0c194908(iVar2 + 0x26c,uVar1,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c1949dc(*(int *)(param_1 + 0x40) + 0x26c);
      return iVar2;
    }
  }
  return iVar2;
}


