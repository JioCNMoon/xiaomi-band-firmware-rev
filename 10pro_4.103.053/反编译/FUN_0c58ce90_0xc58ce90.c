// FUN_0c58ce90 @ 0xc58ce90  (thumb)

void FUN_0c58ce90(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 0xbd) == '\x06') {
    iVar2 = *(int *)(*param_1 + -0x50);
    if (*(char *)((int)param_1 + iVar2 + 4) == '\x01') {
      *(undefined2 *)((int)param_1 + iVar2 + 0x1b) = *(undefined2 *)(param_2 + 0x36);
      *(undefined1 *)((int)param_1 + iVar2 + 0x1d) = *(undefined1 *)(param_2 + 0x34);
      *(undefined2 *)((int)param_1 + iVar2 + 0x18c) = *(undefined2 *)(param_2 + 0x36);
      uVar1 = *(undefined1 *)(param_2 + 0x34);
      *(undefined1 *)((int)param_1 + iVar2 + 0x18e) = 1;
      *(undefined1 *)((int)param_1 + iVar2 + 399) = uVar1;
      return;
    }
  }
  return;
}


