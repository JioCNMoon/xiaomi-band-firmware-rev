// FUN_0c3006b0 @ 0xc3006b0  (thumb)

void FUN_0c3006b0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c2f2954();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(byte *)(param_1 + 0x70) - 1 < 2) {
    iVar1 = FUN_0c3042a4(7);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cb56788,0x2ccfff24,*(undefined2 *)(param_1 + 0x30));
    }
    Chicken(*(undefined2 *)(param_1 + 0x2e));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_0c3042a4(7);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cb567b8,0x2ccfff24,*(undefined2 *)(param_1 + 0x30),
                   *(undefined4 *)(param_1 + 0xc));
    }
    FUN_0c2e9f68(*(undefined4 *)(param_1 + 0xc),&UNK_0c3c1049);
    *(undefined1 *)(param_1 + 0x71) = 3;
  }
  if (*(short *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    return;
  }
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    FUN_0c130d20(7,0x2cb567ec,0x2ccfff24,*(undefined2 *)(param_1 + 0x14));
  }
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x18));
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}


