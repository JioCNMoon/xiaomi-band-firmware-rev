// responseType @ 0xc5ed894  (thumb)

undefined4 responseType(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c8980(auStack_28,0,0x20);
  iVar1 = FUN_0c31adb0(0x2cbfacc0,auStack_28,0);
  if (0 < iVar1) {
    FUN_0c5ed29c(0x2cbface0,auStack_28);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfacd0);
  return 1;
}


