// FUN_0c0725ec @ 0xc0725ec  (thumb)

int FUN_0c0725ec(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0c06b0e8(4,0x2c6e6bfa,0x2c5e6e2a,0x1da,param_4);
  iVar1 = FUN_0c03c074(param_1 + 4);
  if (-1 < iVar1) {
    func_0x0c4349c0(param_2,0,0x2c);
    iRam200b7dd0 = func_0x0c434bf8();
    iVar2 = func_0x0c434658();
    if (iVar2 == 0) {
      uRam200b7dd4 = (uint)(iRam200b7dd0 - iRam200b845c) / 16000;
      func_0x0c4349f0(param_2,0x200b842c,0x2c);
      *param_2 = *param_2 + uRam200b7dd4;
    }
    else {
      iVar1 = FUN_0c497b74(param_2);
    }
    FUN_0c03caf8(param_1 + 4);
  }
  return iVar1;
}


