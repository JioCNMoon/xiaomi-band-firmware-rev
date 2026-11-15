// Synchronization_Train_Complete @ 0xc50c9fe  (FUN_0c3a2658)

void Synchronization_Train_Complete
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uRam20117730 = param_4;
  uRam20117728 = func_0x0c4c81e0(param_4,0);
  func_0x0c3ff6c0();
  iVar1 = func_0x0c40a0cc(uRam20117730,param_1);
  iRam2011772c = iVar1;
  uVar2 = func_0x0c3ff87c(0x2010cf10);
  func_0x0c4c8e78(iVar1,uVar2,0x90000);
  iVar1 = iRam2011772c;
  if (iRam20117710 == 0x32b) {
    uVar2 = 0x2cbc1f54;
  }
  else {
    uVar2 = 0x2cbc1fa0;
  }
  uVar2 = func_0x0c125c38(uVar2);
  func_0x0c40a130(iVar1,0,0x2cbc1f6c,uVar2,0,0,0);
  func_0x0c4c83f0(iRam2011772c,&UNK_0c5cc591,7,0);
  if (iRam2011772c != 0) {
    uRam20117724 = func_0x0c4c7ed0(&UNK_0c5cc841,1000,uRam20117730);
    func_0x0c4c7a28(uRam20117724,6);
    uRam200d8544 = 6;
  }
  return;
}


