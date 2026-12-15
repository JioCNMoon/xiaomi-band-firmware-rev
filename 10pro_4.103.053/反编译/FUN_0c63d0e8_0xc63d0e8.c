// FUN_0c63d0e8 @ 0xc63d0e8  (thumb)

void FUN_0c63d0e8(undefined1 *param_1)

{
  int iVar1;
  int aiStack_20 [2];
  int iStack_18;
  
  **(undefined1 **)(param_1 + 0xa48) = 1;
  iVar1 = *(int *)(param_1 + 0xa48);
  if (*(char *)(iVar1 + 1) == '\0') {
    FUN_0ca61a5c(2,aiStack_20);
    *(int *)(iVar1 + 4) = aiStack_20[0] * 1000 + iStack_18 / 1000000;
  }
  else {
    *(undefined1 *)(iVar1 + 1) = 0;
    FUN_0ca61a5c(2,aiStack_20);
    *(int *)(*(int *)(param_1 + 0xa48) + 8) =
         (aiStack_20[0] * 1000 + iStack_18 / 1000000) - *(int *)(*(int *)(param_1 + 0xa48) + 8);
    iVar1 = *(int *)(param_1 + 0xa48);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 8);
  }
  *(undefined4 *)(*(int *)(param_1 + 0xa48) + 8) = 0;
  func_0x0c596148(*(undefined4 *)(param_1 + 4));
  *param_1 = 1;
  *(undefined1 *)(*(int *)(param_1 + 0xa48) + 0x21) = 1;
  return;
}


