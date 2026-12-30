// FUN_0c466ab8 @ 0xc466ab8  (thumb)

void FUN_0c466ab8(int param_1)

{
  int iVar1;
  
  if (iRam20110eec == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd2186c,0x2cb9dc88);
  }
  else if (*(short *)(param_1 + 8) == 0xb) {
    iVar1 = func_0x0c4c8928();
    if (iVar1 != 0) {
      func_0x0c4c91b0(iRam20110eec,1);
      iVar1 = FUN_0c4650a4();
      if (iVar1 != 0) {
        FUN_0c465070();
      }
    }
  }
  else if ((*(short *)(param_1 + 8) == 9) && (iVar1 = func_0x0c4c81c0(iRam20110eec,1), iVar1 == 0))
  {
    func_0x0c4c8960(iRam20110eec,1);
  }
  return;
}


