// FUN_0c43f304 @ 0xc43f304  (thumb)

void FUN_0c43f304(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [188];
  
  func_0x0c4c8980(auStack_d8,0,0xb8);
  iRam2010fc98 = FUN_0c9b22dc();
  func_0x0c4c8980(auStack_f8,0,0x20);
  iVar2 = FUN_0c31b204(0x2cb95c6c,auStack_f8,0x20);
  if (iVar2 == 0) {
    iVar4 = 10;
    iVar2 = 0;
  }
  else {
    cVar1 = FUN_0c12bcd8(auStack_f8);
    iVar2 = (int)cVar1;
    if (iVar2 == 1) {
      iVar4 = 0x78;
    }
    else if (iVar2 == 2) {
      iVar4 = 600;
    }
    else {
      iVar4 = 10;
    }
  }
  FUN_0c130d20(4,0x2cb95c84,0x2cb7416c,0x2cd1e988,iVar2);
  iRam2010fc90 = iRam2010fc98 / 1000 + 0x3c + iVar4;
  iRam2010fc94 = iVar4;
  iVar2 = iRam2010fc98;
  iVar5 = iRam2010fc90;
  FUN_0c130d20(4,0x2cb95ca0,0x2cb95b78,0x2cd1e974,iRam2010fc98,iVar4,iRam2010fc90);
  if (param_1 != 0) {
    uVar3 = FUN_0c9b2544();
    uRam2010fc9d = (undefined1)uVar3;
    FUN_0c130d20(4,0x2cb95bf4,0x2cb95b78,0x2cd1e974,uVar3,iVar4,iVar5);
    FUN_0c9b2494(0);
    uRam2010fc9e = 1;
    uRam2010fc9c = 1;
    FUN_0c9d989c(auStack_d8,0x260000);
    FUN_0c9d98ac(auStack_d8,0xc);
    FUN_0c9d987c(auStack_d8,1);
    FUN_0c9d8db4(auStack_d8,0);
    FUN_0c4056bc();
    FUN_0c9d988c(auStack_d8,0xc,1);
    FUN_0c9d8dec(auStack_d8,1);
    FUN_0c9d8e04(auStack_d8,1);
    FUN_0c9d8e1c(auStack_d8,1);
    FUN_0c9d8e34(auStack_d8,1);
    FUN_0c9d8dcc(auStack_d8,iRam2010fc90);
    FUN_0c4405e4((iRam2010fc90 - iRam2010fc94) * 1000);
    FUN_0c9d8d44(auStack_d8,&UNK_0c4fef8d);
    FUN_0c9d8d74(auStack_d8,&UNK_0c4feca9);
    FUN_0c9d8cd4(auStack_d8,&UNK_0c4fed9d);
    FUN_0c9d8d54(auStack_d8,&UNK_0c4fedc1);
    FUN_0c9d986c(auStack_d8,param_1);
    FUN_0c9d98bc(auStack_d8);
    FUN_0c9d8e7c(auStack_d8);
    FUN_0c43eb8c(0x2010fc30,uRam2010fc8c,1,1);
    return;
  }
  FUN_0c130d20(3,0x2cb95cd8,0x2cb95b78,0x2cd1e974,iVar2,iVar4,iVar5);
  return;
}


