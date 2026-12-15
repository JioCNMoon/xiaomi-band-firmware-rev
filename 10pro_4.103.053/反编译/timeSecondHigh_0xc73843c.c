// timeSecondHigh @ 0xc73843c  (thumb)

void timeSecondHigh(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596428(param_1 + 0x30);
  iVar2 = FUN_0c20010c();
  if (iVar2 != 0) {
    if (iRam200eb21c != 0) {
      FUN_0c1ffa50(iVar2,0x2cbc9800,iVar1 == 0);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc4ae1c,0x2cc73b64,iVar2);
    }
    FUN_0c1feff0(iVar2);
  }
  (*(code *)0x1c065829)(param_1 + 0x30,iVar1 == 0);
  return;
}


