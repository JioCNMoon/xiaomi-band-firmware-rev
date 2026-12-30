// FUN_0c496330 @ 0xc496330  (thumb)

void FUN_0c496330(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  if (((param_3 != 0) && (*(int *)(param_3 + 4) < 2)) &&
     (iVar1 = *(int *)(param_1 + 0x11c), iVar1 < 0x401)) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    uStack_14 = *(undefined4 *)(param_1 + 300);
    *(int *)(param_1 + 0x11c) = iVar1 + 1;
    *(int **)(param_1 + 300) = &iStack_18;
    iStack_18 = param_3;
    FUN_0c494238(param_1,0x11);
    iVar1 = *(int *)(param_3 + 4);
    iVar2 = *(int *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 300) = uStack_14;
    *(int *)(param_3 + 4) = iVar1 + -1;
    *(int *)(param_1 + 0x11c) = iVar2 + -1;
    return;
  }
  *(undefined4 *)(param_1 + 0x118) = 1;
  return;
}


