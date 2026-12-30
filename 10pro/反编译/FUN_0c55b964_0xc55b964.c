// FUN_0c55b964 @ 0xc55b964  (thumb)

void FUN_0c55b964(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar1,0x2cb974dc);
  func_0x0c4c9188(uVar1,2,0,8);
  uVar2 = func_0x0c4c8f30(param_1);
  calculate_calendar_event_cb(uVar2,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x144);
  if (cRam2011cc84 == '\0') {
    uVar3 = FUN_0c125c38(0x2cbd59d8);
    func_0x0c4c9490(uVar2,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbd5a88);
    func_0x0c4c9490(uVar2,uVar3);
  }
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
  uVar1 = FUN_0c988474(param_1);
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x18);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  FUN_0c988510(uVar1,uStack_28);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  Outlook(uVar1,0);
  uVar2 = FUN_0c125c38(0x2cb8a78c);
  FUN_0c988688(uVar1,uVar2);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c61c115,7,0);
  return;
}


