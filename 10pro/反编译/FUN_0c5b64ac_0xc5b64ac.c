// FUN_0c5b64ac @ 0xc5b64ac  (thumb)

void FUN_0c5b64ac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_d0 [188];
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3faf8);
  FUN_0c130d20(4,0x2cbed128,0x2cbe9948,0x2cd3faf8,param_1);
  iVar2 = iRam200dcc40;
  FUN_0c130d20(4,0x2cbed140,0x2cbe9948,0x2cd3faf8,iRam200dcc40);
  if (iRam200dcc40 == param_1) {
    iVar1 = FUN_0c9d9928(0x2b0007);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cbed17c,0x2cbe9948,0x2cd3faf8,iVar2);
      return;
    }
  }
  else {
    iVar1 = FUN_0c9d9928(0x2b0007);
    if (iVar1 != 0) {
      FUN_0c9d9860(0x2b0007);
      FUN_0c130d20(4,0x2cbed15c,0x2cbe9948,0x2cd3faf8,iVar2);
    }
  }
  iRam200dcc40 = param_1;
  func_0x0c4c8980(auStack_d0,0,0xb8);
  FUN_0c9d989c(auStack_d0,0x2b0007);
  FUN_0c9d987c(auStack_d0,4);
  FUN_0c9d986c(auStack_d0,0x200dcc40);
  FUN_0c9d8d44(auStack_d0,&UNK_0c676101);
  FUN_0c9d8dcc(auStack_d0,5);
  FUN_0c9d8ddc(auStack_d0,5);
  FUN_0c9d8dec(auStack_d0,1);
  FUN_0c9d9994(auStack_d0,0x2cbecffc,0x2cb84214,0);
  FUN_0c9d8d54(auStack_d0,&UNK_0c6760ed);
  FUN_0c9d8e34(auStack_d0,1);
  if (iRam200dcc40 == 1) {
    FUN_0c52b020(0);
    FUN_0c9d988c(auStack_d0,0x14,0);
    FUN_0c130d20(4,0x2cbed198,0x2cbe9948,0x2cd3faf8);
  }
  else {
    FUN_0c9d988c(auStack_d0,4,0);
    FUN_0c130d20(4,0x2cbed1bc,0x2cbe9948,0x2cd3faf8);
  }
  FUN_0c9d8e7c(auStack_d0);
  return;
}


