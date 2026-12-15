// FUN_0c546d7c @ 0xc546d7c  (thumb)

undefined4 FUN_0c546d7c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c541910(param_2 + 0xd);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x48), iVar1 != 0)) {
    FUN_0ca4584c(iVar1);
    if (*(int *)(param_2 + 0x2d) != 0) {
      *(int *)(iVar1 + 0xe88) = *(int *)(param_2 + 0x2d);
    }
    if (*(int *)(param_2 + 0x31) != 0) {
      *(int *)(iVar1 + 0xe8c) = *(int *)(param_2 + 0x31);
    }
    if (*(int *)(param_2 + 0x51) != 0) {
      *(int *)(iVar1 + 0xeac) = *(int *)(param_2 + 0x51);
    }
    if (*(char *)(param_2 + 0x55) != '\0') {
      *(char *)(iVar1 + 0xeb0) = *(char *)(param_2 + 0x55);
    }
    if (*(char *)(param_2 + 0x56) != '\0') {
      *(char *)(iVar1 + 0xeb1) = *(char *)(param_2 + 0x56);
    }
    uVar2 = *(undefined4 *)(param_2 + 0x61);
    uVar3 = *(undefined4 *)(param_2 + 0x65);
    uVar4 = *(undefined4 *)(param_2 + 0x69);
    *(undefined4 *)(iVar1 + 0xeb8) = *(undefined4 *)(param_2 + 0x5d);
    *(undefined4 *)(iVar1 + 0xebc) = uVar2;
    *(undefined4 *)(iVar1 + 0xec0) = uVar3;
    *(undefined4 *)(iVar1 + 0xec4) = uVar4;
    FUN_0ca458a8(iVar1);
    return 0;
  }
  return 0xfffffffe;
}


