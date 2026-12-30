// FUN_0c5424b0 @ 0xc5424b0  (thumb)

void FUN_0c5424b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  FUN_0c130d20(6,0x2cbce06c,0x2cbd229c,0x2cd3522c);
  FUN_0c130d20(6,0x2cbce08c,0x2cbd229c,0x2cd35218);
  func_0x0c4c89c0();
  func_0x0c4c7c60();
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c83f8();
  uRam20119e50 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  chartDataSetsParse(uRam20119e50);
  func_0x0c4c8628(uRam20119e50,0x150,0x1e0);
  uVar1 = func_0x0c4c8d58();
  func_0x0c4c8628(uVar1,0x50);
  func_0x0c4c7fa0(uVar1,0x2cbce0a8);
  func_0x0c4c8260(uVar1,1);
  func_0x0c4c9188(uVar1,2,0,0x18);
  uVar2 = func_0x0c4c8f30();
  uVar3 = FUN_0c125c38(0x2cbd1a38);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8530(uVar2,0x144,0);
  Impact(uVar2,0);
  *(undefined2 *)(unaff_r7 + 3) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8a70(uVar2,unaff_r7[3],0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c9490();
  func_0x0c4c8530(uVar1,0x144,0);
  func_0x0c4c8bf8(uVar1,0);
  FwErrCode(uVar1,0);
  func_0x0c4c8e30(uVar1,0xff,0);
  *(undefined2 *)(unaff_r7 + 2) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70(uVar1,unaff_r7[2],0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  func_0x0c4c8830(uVar1,2,0);
  iVar4 = func_0x0c4c8f30();
  func_0x0c4c8530(iVar4,0x144,0);
  FwRetryCnt(iVar4,0);
  *(undefined2 *)(unaff_r7 + 1) = 0x9999;
  *(undefined1 *)((int)unaff_r7 + 6) = 0x99;
  func_0x0c4c8a70(iVar4,unaff_r7[1],0);
  func_0x0c4c8ef0(iVar4,uVar1,0xe,0);
  func_0x0c4c8830(iVar4,2,0);
  FUN_0c131664(unaff_r7 + 4);
  iVar5 = unaff_r7[4] - *(int *)(unaff_r8 + 0x2c);
  if (iVar4 == 0) goto LAB_0c54268e;
  func_0x0c4c8980(unaff_r7 + 6,0,0x40);
  if (iVar5 < 0x3c) {
    uVar1 = FUN_0c125c38(0x2cbce0d4);
    FUN_0c12a8bc(unaff_r7 + 6,0x3f,uVar1);
  }
  else {
    if (iVar5 < 0xe10) {
      iVar5 = iVar5 / 0x3c;
      uVar2 = 0x2cbce0e4;
      uVar1 = 0x2cbce0fc;
    }
    else {
      if (0x1517f < iVar5) goto LAB_0c542684;
      iVar5 = iVar5 / 0xe10;
      uVar2 = 0x2cbce114;
      uVar1 = 0x2cbce12c;
    }
    uVar1 = FUN_0c125c54(uVar1,uVar2,iVar5);
    FUN_0c12a8bc(unaff_r7 + 6,0x3f,uVar1,iVar5);
  }
LAB_0c542684:
  func_0x0c4c9490(iVar4,unaff_r7 + 6);
LAB_0c54268e:
  uVar1 = FUN_0c988474();
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c8628(uVar1,0x144,0x58);
  *(undefined2 *)(unaff_r7 + 6) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x22;
  FUN_0c988510(uVar1,unaff_r7[6]);
  uVar2 = FUN_0c125c38(uRam2cd1a6fc);
  FUN_0c988688(uVar1,uVar2);
  FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  FUN_0c9885b4(uVar1,*unaff_r7);
  func_0x0c4c8ef0(uVar1,iVar4,0xe,0);
  func_0x0c4c83f0(uVar1,&UNK_0c602469,7,0);
  return;
}


