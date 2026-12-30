// FUN_0c55c208 @ 0xc55c208  (thumb)

void FUN_0c55c208(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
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
  if (cRam2011cc84 == '\0') {
    uVar3 = FUN_0c125c38(0x2cbd59c8);
    func_0x0c4c9490(uVar1,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbd5a88);
    func_0x0c4c9490(uVar1,uVar3);
  }
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8da0(uVar1,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x18);
  uVar2 = func_0x0c4c8ba0(param_1,0);
  func_0x0c4c8628(uVar2,0x144,0x58);
  func_0x0c4c8500(uVar2,0x24,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,uStack_24,0);
  func_0x0c4c83f0(uVar2,&UNK_0c61c115,7,0);
  uVar1 = func_0x0c4c8f30(uVar2);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar2,0);
  uVar2 = FUN_0c125c38(uRam2cd1a700);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,9,0);
  cRam2011cc84 = 0;
  return;
}


