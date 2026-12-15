// FUN_0c672d78 @ 0xc672d78  (thumb)

void FUN_0c672d78(int param_1,undefined4 param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_2;
  lVar2 = FUN_0c8fadf4();
  lVar2 = lVar2 - *(longlong *)(param_1 + 0x160);
  uVar1 = (uint)lVar2;
  if ((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)(uVar1 < 3)) {
    return;
  }
  FUN_0c8fa7bc(0x22,1,*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c),uVar1,
               auStack_14,1);
  return;
}


