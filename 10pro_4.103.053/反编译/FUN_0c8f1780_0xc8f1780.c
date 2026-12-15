// FUN_0c8f1780 @ 0xc8f1780  (thumb)

void FUN_0c8f1780(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x148) != 0) {
    iVar2 = *(int *)(param_2 + 0x140) * 5;
    uVar1 = *(undefined1 *)(param_2 + iVar2);
    *(undefined4 *)((int)param_1 + 1) = *(undefined4 *)(param_2 + iVar2 + 1);
    *(undefined1 *)param_1 = uVar1;
    return;
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


