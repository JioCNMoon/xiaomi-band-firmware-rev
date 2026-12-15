// FUN_0c63cdd8 @ 0xc63cdd8  (thumb)

void FUN_0c63cdd8(undefined1 *param_1)

{
  int iVar1;
  int aiStack_20 [2];
  int iStack_18;
  
  iVar1 = *(int *)(param_1 + 0xa10);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 1) == '\0') {
      FUN_0ca61a5c(2,aiStack_20);
      *(int *)(iVar1 + 4) = aiStack_20[0] * 1000 + iStack_18 / 1000000;
      iVar1 = FUN_0c278a10(param_1 + 8);
    }
    else {
      FUN_0ca61a5c(2,aiStack_20);
      *(int *)(*(int *)(param_1 + 0xa10) + 8) =
           (aiStack_20[0] * 1000 + iStack_18 / 1000000) - *(int *)(*(int *)(param_1 + 0xa10) + 8);
      iVar1 = FUN_0c278a10(param_1 + 8);
    }
    if (iVar1 == 0) {
      FUN_0c2789f0(*(undefined4 *)(param_1 + 0x68));
      FUN_0c280bc0(param_1 + 8,&UNK_0c63cfcd,0,0,10);
    }
    *param_1 = 1;
    *(undefined1 *)(*(int *)(param_1 + 0xa10) + 0x21) = 1;
  }
  return;
}


