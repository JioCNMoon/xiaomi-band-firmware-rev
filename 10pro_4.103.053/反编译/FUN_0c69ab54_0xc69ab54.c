// FUN_0c69ab54 @ 0xc69ab54  (thumb)

void FUN_0c69ab54(int param_1,undefined4 param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  lVar2 = FUN_0c8fadf4();
  lVar2 = lVar2 - *(longlong *)(param_1 + 0x16e8);
  uVar1 = (uint)lVar2;
  if ((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)(uVar1 < 3)) {
    return;
  }
  FUN_0c8fa7bc(0x1e,1,*(undefined4 *)(param_1 + 0x16e0),*(undefined4 *)(param_1 + 0x16e4),uVar1,
               &uStack_14,1);
  return;
}


