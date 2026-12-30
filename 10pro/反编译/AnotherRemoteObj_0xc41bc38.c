// AnotherRemoteObj @ 0xc41bc38  (thumb)

void AnotherRemoteObj(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = iRam2010e754;
  FUN_0c130d20(4,0x2cb90ec8,0x2cb8e884,0x2cd1ce5c,iRam2010e754);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb90f04,0x2cbf6748,0x2cd1ce5c,iVar1);
    return;
  }
  func_0x0c4c8a30(param_2);
  iRam2010e75c = param_2;
  if (iRam2010e754 == 0) {
    FUN_0c41b520();
  }
  else {
    FUN_0c41b7e0(param_2);
  }
  if (iRam2010e758 != 0) {
    func_0x0c4c80f0();
    return;
  }
  iRam2010e758 = func_0x0c4c7ed0(&UNK_0c4dbb81,60000,0);
  return;
}


