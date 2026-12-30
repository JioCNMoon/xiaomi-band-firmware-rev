// FUN_0c558794 @ 0xc558794  (thumb)

void FUN_0c558794(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_28;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cbd4ddc,0x2cd36aac);
  }
  else {
    if (param_3 == 0) {
      FUN_0c130d20(3,0x2cbd5a40,0x2cbd4ddc,0x2cd36aac);
      return;
    }
    param_3 = param_3 & 0xff;
    uVar5 = param_3;
    FUN_0c130d20(6,0x2cbd5a58,0x2cbd4ddc,0x2cd36aac,param_3);
    func_0x0c4c91b0(param_2,3);
    func_0x0c4c91b0(param_2,0x10);
    if (param_3 == 1) {
      FUN_0c130d20(6,0x2cbce08c,0x2cbd4ddc,0x2cd36a9c,uVar5);
      uVar1 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c7fa0(uVar1,0x2cb974dc);
      uVar2 = func_0x0c4c8f30(param_2);
      iVar4 = FUN_0c558080();
      if (iVar4 == 0) {
        uVar3 = FUN_0c125c38(0x2cbd59d8);
        func_0x0c4c9490(uVar2,uVar3);
        func_0x0c4c9188(uVar1,2,0,0x28);
        func_0x0c4c9188(uVar2,2,0,0xb8);
      }
      else {
        uVar3 = FUN_0c125c38(0x2cbd59c8);
        func_0x0c4c9490(uVar2,uVar3);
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
      uVar3 = FUN_0c125c38(uRam2cd1a700);
      FUN_0c988688(uVar1,uVar3);
      FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
      FUN_0c9885b4(uVar1,0xffffff);
      func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x18);
      func_0x0c4c83f0(uVar1,&UNK_0c618731,7,0);
      return;
    }
    if (param_3 == 2) {
      uVar1 = func_0x0c4c81e0(param_2,0);
      func_0x0c4c7eb8();
      func_0x0c4c8628(uVar1,0x150,0x1e0);
      func_0x0c4c9188(uVar1,9,0);
      func_0x0c4c89c0(uVar1,0);
      func_0x0c4c7c60(uVar1,0);
      func_0x0c4c80a0(uVar1,0);
      func_0x0c4c93c0(uVar1,0);
      uVar2 = func_0x0c4c8d58(uVar1,0);
      func_0x0c4c7fa0(uVar2,0x2cb974dc);
      func_0x0c4c9188(uVar2,2,0,8);
      uVar1 = func_0x0c4c8f30(uVar1);
      calculate_calendar_event_cb(uVar1,0);
      func_0x0c4c8bf8(uVar1,0);
      func_0x0c4c8420(uVar1,0x144);
      uVar3 = FUN_0c125c38(0x2cbd5a88);
      func_0x0c4c9490(uVar1,uVar3);
      uVar3 = Keyboard(0x2010d06c);
      func_0x0c4c8e78(uVar1,uVar3,0);
      func_0x0c4c8a70(uVar1,0xffffff,0);
      func_0x0c4c8da0(uVar1,0xff,0);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x18);
      uVar2 = func_0x0c4c8ba0(param_2,0);
      func_0x0c4c8628(uVar2,0x144,0x58);
      func_0x0c4c8500(uVar2,0x24,0);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
      uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
      func_0x0c4c8cb8(uVar2,uStack_28,0);
      func_0x0c4c83f0(uVar2,&UNK_0c618761,7,0);
      uVar1 = func_0x0c4c8f30(uVar2);
      uVar2 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar1,uVar2,0);
      uVar2 = FUN_0c125c38(uRam2cd1a700);
      func_0x0c4c9490(uVar1,uVar2);
      func_0x0c4c9188(uVar1,9,0);
      return;
    }
  }
  return;
}


