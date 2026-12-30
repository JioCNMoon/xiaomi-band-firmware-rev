// FUN_0c54fad0 @ 0xc54fad0  (thumb)

void FUN_0c54fad0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(3,0x2cb8f17c,0x2cbd229c,0x2cd35e98,param_4);
  if ((param_1 != 0) && (iRam2011ad7c != 0)) {
    iVar1 = FUN_0c54923c();
    if (iVar1 == 0) {
      if (iRam2011ad78 != 0) {
        func_0x0c4c8de8();
        iRam2011ad78 = 0;
      }
      uVar2 = func_0x0c4c7f80(iRam2011ad7c);
      func_0x0c4c8980(uRam2011ad74,0,0x3fc);
      FUN_0c549494();
      FUN_0c54f1dc(iRam2011ad7c);
      func_0x0c4c9420(iRam2011ad7c,uVar2,0);
      return;
    }
    FUN_0c130d20(6,0x2cbd2608,0x2cbd229c,0x2cd35e98,param_4);
    return;
  }
  FUN_0c130d20(3,0x2cbd283c,0x2cbd229c,0x2cd35e98,param_4);
  return;
}


