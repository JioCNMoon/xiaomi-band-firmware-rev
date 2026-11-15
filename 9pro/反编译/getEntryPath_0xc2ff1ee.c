// getEntryPath @ 0xc2ff1ee  (thumb)

void getEntryPath(int param_1)

{
  longlong lVar1;
  
  lVar1 = func_0x0c30adb8(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104));
  if (lVar1 < 0) {
    FUN_0c2ff1be();
  }
  else {
    *(longlong *)(param_1 + 8) = lVar1;
  }
  return;
}


