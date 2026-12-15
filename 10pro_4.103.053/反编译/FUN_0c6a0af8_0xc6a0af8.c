// FUN_0c6a0af8 @ 0xc6a0af8  (thumb)

void FUN_0c6a0af8(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_2c [4];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65754,0x2cc65e90,0x2cdcf55c);
    return;
  }
  uVar1 = func_0x0c597298();
  iVar2 = FUN_0c899fb4(uVar1,param_1);
  if (iVar2 != 0) {
    func_0x0c5963e8(iVar2,0x2cc6513c);
    func_0x0c597290(iVar2,2,0);
    FUN_0c69da5c(param_1,0x2cc65ab8,iRam20108b64 + 4);
    uVar1 = uRam2cdc3d58;
    iVar2 = iRam20108b64;
    param_2[1] = *(int *)(iRam20108b64 + 4);
    param_2[2] = *(int *)(iVar2 + 8);
    uVar1 = FUN_0ca41974(uVar1);
    iVar2 = FUN_0c5f96d8(param_1,uVar1,0,0,0);
    *param_2 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc65794,0x2cc65e90,0x2cdcf55c);
      return;
    }
    FUN_0c5f9860(iVar2,0xffffff);
    func_0x0c596f60(*param_2,0,0);
    iVar2 = FUN_0c5f6560(param_1);
    param_2[3] = iVar2;
    FUN_0c5f6610(iVar2,2);
    iVar2 = param_2[3];
    uVar1 = FUN_0c909348(0x2011a004);
    FUN_0c5f657c(iVar2,uVar1,0xffffff,0x2cbe8de4,0x2cbd9654);
    iVar2 = param_2[3];
    uVar1 = FUN_0c909348(0x2011a0b8);
    uVar3 = FUN_0ca41974(uRam2cdc3e5c);
    FUN_0c5f657c(iVar2,uVar1,0x999999,0x2cbe8de4,uVar3);
    func_0x0c595b38(param_2[3],2,0);
    func_0x0c597290(param_2[3],5,0,0xffffffa3);
    iVar2 = func_0x0c597170(param_1);
    param_2[4] = iVar2;
    uVar1 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar2,uVar1,0);
    func_0x0c5966a0(param_2[4],0x666666,0);
    func_0x0c595b38(param_2[4],2,0);
    func_0x0c597290(param_2[4],5,0,0xffffffc8);
    func_0x0c596cf0(param_2[4],1);
    FUN_0ca4ef40(6,0,0x2cc65ae8,0x2cc65e90,0x2cdcf55c);
    aiStack_2c[0] = 0;
    aiStack_2c[1] = 0;
    aiStack_2c[2] = 0;
    FUN_0c6a3564(aiStack_2c,3);
    if (aiStack_2c[0] - 1U < 3) {
      iVar2 = func_0x0c597170(param_1);
      param_2[5] = iVar2;
      uVar1 = FUN_0c909348(0x20119ea8);
      func_0x0c595d58(iVar2,uVar1,0);
      func_0x0c5966a0(param_2[5],0x666666,0);
      func_0x0c595b38(param_2[5],2,0);
      func_0x0c5964c0(param_2[5],0x96);
      func_0x0c596ca0(param_2[5],0);
      func_0x0c597290(param_2[5],5,0,0xffffffc8);
      if (aiStack_2c[0] == 1) {
        uVar1 = 0x2cc65b08;
      }
      else if (aiStack_2c[0] == 2) {
        uVar1 = 0x2cc65b18;
      }
      else {
        if (aiStack_2c[0] != 3) {
          return;
        }
        uVar1 = 0x2cc65b24;
      }
      iVar2 = param_2[5];
      uVar1 = FUN_0ca41974(uVar1);
      func_0x0c5973b8(iVar2,0x2cbe8de4,uVar1);
    }
  }
  return;
}


