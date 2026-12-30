// FUN_0c9d7770 @ 0xc9d7770  (thumb)

void FUN_0c9d7770(void)

{
  int iVar1;
  
  iVar1 = func_0x0ca00d88(0x200eb8f4);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2ccb4f8c,0x2cb96930,0x2cdbf708);
    if (iRam2014016c != 0) {
      FUN_0c130d20(6,0x2ccb4f44,0x2cb96930,0x2cdbf6dc);
      FUN_0c9b3aec(0x2cb96930,200);
      FUN_0c9b2acc(iRam2014016c);
      iRam2014016c = iVar1;
      return;
    }
  }
  else {
    if (*(int *)(iVar1 + 0x20) != 0) {
      FUN_0c130d20(6,0x2ccb4f64,0x2cb96930,0x2cdbf708);
      FUN_0c9d76e4(*(undefined4 *)(iVar1 + 0x20),((uint)*(byte *)(iVar1 + 0x25) << 0x19) >> 0x1f,
                   *(byte *)(iVar1 + 0x26) & 1);
      return;
    }
    FUN_0c130d20(6,0x2ccb4f64,0x2cb96930,0x2cdbf708);
    if (iRam2014016c != 0) {
      FUN_0c130d20(6,0x2ccb4f44,0x2cb96930,0x2cdbf6dc);
      FUN_0c9b3aec(0x2cb96930,200);
      FUN_0c9b2acc(iRam2014016c);
      iRam2014016c = 0;
    }
  }
  return;
}


