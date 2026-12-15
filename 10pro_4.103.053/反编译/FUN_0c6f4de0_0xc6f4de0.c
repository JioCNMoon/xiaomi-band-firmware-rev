// FUN_0c6f4de0 @ 0xc6f4de0  (thumb)

void FUN_0c6f4de0(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_10 [4];
  int iStack_c;
  
  if (*(short *)(param_1 + 8) != 1) {
    if (*(short *)(param_1 + 8) == 8) {
      uVar1 = func_0x0c597770();
      func_0x0c5968d0(uVar1,auStack_10);
      if (5 < iRam20109aec - iStack_c) {
        FUN_0c910728();
      }
    }
    return;
  }
  uVar1 = func_0x0c597770();
  func_0x0c5968d0(uVar1,auStack_10);
  iRam20109aec = iStack_c;
  return;
}


