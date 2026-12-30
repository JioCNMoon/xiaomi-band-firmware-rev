// FUN_0c752c78 @ 0xc752c78  (thumb)

undefined4 FUN_0c752c78(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined4 uStack_1a;
  undefined4 uStack_16;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  FUN_0c72a0f0(0x2cc814d0,*(undefined1 *)(param_1 + 0xb),*(undefined1 *)(param_1 + 10),
               *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 8),
               *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 6));
  iVar1 = FUN_0c72ad7c(0x2013c124,0,6,param_1 + 6);
  uStack_24 = *(undefined2 *)(param_1 + 10);
  uStack_28 = *(undefined4 *)(param_1 + 6);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x108) << 0x1f)) {
    FUN_0c72a0f0(0x2cc81514,*(undefined1 *)(param_1 + 0xb),*(undefined1 *)(param_1 + 10),
                 *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 8),
                 *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 6));
    uStack_11 = 0;
    uStack_22 = 0;
    uStack_1e = 0;
    uStack_1a = 0;
    uStack_16 = 0;
  }
  else {
    uStack_22 = *(undefined4 *)(iVar1 + 0xe7);
    uStack_1e = *(undefined4 *)(iVar1 + 0xeb);
    uStack_1a = *(undefined4 *)(iVar1 + 0xef);
    uStack_16 = *(undefined4 *)(iVar1 + 0xf3);
    uStack_12 = *(undefined1 *)(iVar1 + 0xf7);
    uStack_11 = 1;
  }
  FUN_0c751634(&uStack_28);
  return 1;
}


