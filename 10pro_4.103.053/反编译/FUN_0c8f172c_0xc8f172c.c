// FUN_0c8f172c @ 0xc8f172c  (thumb)

void FUN_0c8f172c(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_2 + 0x148) != 0) {
    iVar2 = *(int *)(param_2 + 0x140);
    uVar1 = *(undefined1 *)(param_2 + iVar2 * 5);
    uVar4 = *(undefined4 *)(param_2 + iVar2 * 5 + 1);
    if (iVar2 == *(int *)(param_2 + 0x144)) {
      uVar3 = 0xffffffff;
      *(undefined4 *)(param_2 + 0x144) = 0;
    }
    else {
      uVar3 = iVar2 + 0x3fU & 0x3f;
    }
    *(uint *)(param_2 + 0x140) = uVar3;
    *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + -1;
    *(undefined1 *)param_1 = uVar1;
    *(undefined4 *)((int)param_1 + 1) = uVar4;
    return;
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


