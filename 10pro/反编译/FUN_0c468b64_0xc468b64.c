// FUN_0c468b64 @ 0xc468b64  (thumb)

void FUN_0c468b64(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_10 [4];
  int iStack_c;
  
  if (*(short *)(param_1 + 8) != 1) {
    if (*(short *)(param_1 + 8) == 8) {
      uVar1 = func_0x0c4c7a90();
      func_0x0c4c7b50(uVar1,auStack_10);
      if (5 < iRam20110ef8 - iStack_c) {
        FUN_0c403d40();
      }
    }
    return;
  }
  uVar1 = func_0x0c4c7a90();
  func_0x0c4c7b50(uVar1,auStack_10);
  iRam20110ef8 = iStack_c;
  return;
}


