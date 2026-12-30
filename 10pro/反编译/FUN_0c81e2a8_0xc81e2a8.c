// FUN_0c81e2a8 @ 0xc81e2a8  (thumb)

void FUN_0c81e2a8(int param_1)

{
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = 0;
  uStack0000000c = 0;
  uStack00000000 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  uStack00000004 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  app_signal();
  return;
}


