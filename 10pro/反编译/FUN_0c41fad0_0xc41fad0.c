// FUN_0c41fad0 @ 0xc41fad0  (thumb)

void FUN_0c41fad0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_1c;
  
  if (iRam2010e878 != 0) {
    func_0x0c4c8c08(iRam2010e878);
    iRam2010e878 = 0;
  }
  if (iRam2010e870 != 0) {
    func_0x0c4c8c08();
    iRam2010e870 = 0;
  }
  if (param_1 != 0) {
    func_0x0c4c8a30(param_1);
  }
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c91b0(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c4dfc49,7,param_1);
  iVar2 = FUN_0c41f92c(uVar1,&iStack_1c);
  if (iVar2 == 0) {
    iRam2010e878 = func_0x0c4c7ed0(&UNK_0c4dfbf9,iStack_1c * 1000,param_1);
    iRam2010e870 = func_0x0c4c7ed0(&UNK_0c4ded39,6000,uVar1);
    FUN_0c130d20(4,0x2cb91f5c,0x2cb91c34,0x2cd1d37c,uVar1);
  }
  return;
}


