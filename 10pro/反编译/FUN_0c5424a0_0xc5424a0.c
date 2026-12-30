// FUN_0c5424a0 @ 0xc5424a0  (thumb)

void FUN_0c5424a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_68 [2];
  undefined4 auStack_60 [16];
  
  FUN_0c130d20(6,0x2cbce06c,0x2cbd229c,0x2cd3522c,0x20119d74);
  FUN_0c130d20(6,0x2cbce08c,0x2cbd229c,0x2cd35218);
  func_0x0c4c89c0(param_2,0);
  func_0x0c4c7c60(param_2,0);
  func_0x0c4c80a0(param_2,0);
  func_0x0c4c93c0(param_2,0);
  func_0x0c4c83f8(param_2,0);
  uRam20119e50 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c7eb8();
  chartDataSetsParse(uRam20119e50);
  func_0x0c4c8628(uRam20119e50,0x150,0x1e0);
  uVar1 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c8628(uVar1,0x50);
  func_0x0c4c7fa0(uVar1,0x2cbce0a8);
  func_0x0c4c8260(uVar1,1);
  func_0x0c4c9188(uVar1,2,0,0x18);
  uVar2 = func_0x0c4c8f30(param_2);
  uVar3 = FUN_0c125c38(0x2cbd1a38);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8530(uVar2,0x144,0);
  Impact(uVar2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
  func_0x0c4c8830(uVar2,2,0);
  uVar1 = func_0x0c4c8f30(param_2);
  func_0x0c4c9490(uVar1,0x20119d74);
  func_0x0c4c8530(uVar1,0x144,0);
  func_0x0c4c8bf8(uVar1,0);
  FwErrCode(uVar1,0);
  func_0x0c4c8e30(uVar1,0xff,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x10);
  func_0x0c4c8830(uVar1,2,0);
  iVar4 = func_0x0c4c8f30(param_2);
  func_0x0c4c8530(iVar4,0x144,0);
  FwRetryCnt(iVar4,0);
  func_0x0c4c8a70(iVar4,0x999999,0);
  func_0x0c4c8ef0(iVar4,uVar1,0xe,0,0x10);
  func_0x0c4c8830(iVar4,2,0);
  FUN_0c131664(aiStack_68);
  aiStack_68[0] = aiStack_68[0] - *(int *)(param_1 + 0x2c);
  if (iVar4 == 0) goto LAB_0c54268e;
  func_0x0c4c8980(auStack_60,0,0x40);
  if (aiStack_68[0] < 0x3c) {
    uVar1 = FUN_0c125c38(0x2cbce0d4);
    FUN_0c12a8bc(auStack_60,0x3f,uVar1);
  }
  else {
    if (aiStack_68[0] < 0xe10) {
      iVar5 = aiStack_68[0] / 0x3c;
      uVar2 = 0x2cbce0e4;
      uVar1 = 0x2cbce0fc;
    }
    else {
      if (0x1517f < aiStack_68[0]) goto LAB_0c542684;
      iVar5 = aiStack_68[0] / 0xe10;
      uVar2 = 0x2cbce114;
      uVar1 = 0x2cbce12c;
    }
    uVar1 = FUN_0c125c54(uVar1,uVar2,iVar5);
    FUN_0c12a8bc(auStack_60,0x3f,uVar1,iVar5);
  }
LAB_0c542684:
  func_0x0c4c9490(iVar4,auStack_60);
LAB_0c54268e:
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c8628(uVar1,0x144,0x58);
  auStack_60[0] = CONCAT13(auStack_60[0]._3_1_,0x222222);
  FUN_0c988510(uVar1,auStack_60[0]);
  uVar2 = FUN_0c125c38(uRam2cd1a6fc);
  FUN_0c988688(uVar1,uVar2);
  FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
  FUN_0c9885b4(uVar1,0xffffff);
  func_0x0c4c8ef0(uVar1,iVar4,0xe,0,0x18);
  func_0x0c4c83f0(uVar1,&UNK_0c602469,7,0);
  return;
}


