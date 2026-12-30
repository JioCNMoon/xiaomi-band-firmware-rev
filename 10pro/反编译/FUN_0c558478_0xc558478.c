// FUN_0c558478 @ 0xc558478  (thumb)

void FUN_0c558478(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(6,0x2cbd59a8,0x2cbd4ddc,0x2cd36a3c);
  FUN_0c130d20(6,0x2cbce08c,0x2cbd4ddc,0x2cd36a28);
  func_0x0c4c89c0(param_2,0);
  func_0x0c4c7c60(param_2,0);
  func_0x0c4c80a0(param_2,0);
  func_0x0c4c93c0(param_2,0);
  func_0x0c4c83f8(param_2,0);
  uRam2011cc10 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c7eb8();
  chartDataSetsParse(uRam2011cc10);
  func_0x0c4c8628(uRam2011cc10,0x150,0x1e0);
  uVar1 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar1,0x2cb974dc);
  uVar2 = func_0x0c4c8f30(param_2);
  iVar3 = FUN_0c558080();
  if (iVar3 == 0) {
    uVar4 = FUN_0c125c38(0x2cbd59d8);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c9188(uVar1,2,0,0x28);
    func_0x0c4c9188(uVar2,2,0,0xb8);
  }
  else {
    uVar4 = FUN_0c125c38(0x2cbd59c8);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c9188(uVar1,2,0,0x40);
    func_0x0c4c9188(uVar2,2,0,0xd0);
  }
  func_0x0c4c8530(uVar2,0x144,0);
  Impact(uVar2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c8628(uVar1,0x144,0x58);
  FUN_0c988510(uVar1,0x222222);
  uVar4 = FUN_0c125c38(uRam2cd1a700);
  FUN_0c988688(uVar1,uVar4);
  FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
  FUN_0c9885b4(uVar1,0xffffff);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x18);
  func_0x0c4c83f0(uVar1,&UNK_0c618441,7,0);
  return;
}


