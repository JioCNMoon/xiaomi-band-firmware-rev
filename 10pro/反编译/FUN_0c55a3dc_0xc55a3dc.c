// FUN_0c55a3dc @ 0xc55a3dc  (thumb)

void FUN_0c55a3dc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r3;
  int unaff_r4;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  func_0x0c4c8628(*(undefined4 *)(in_r3 + 0x4c),0x150);
  uVar3 = *(undefined4 *)(*unaff_r6 + 0x4c);
  func_0x0c4c89c0(uVar3);
  func_0x0c4c7c60(uVar3);
  func_0x0c4c80a0(uVar3);
  func_0x0c4c93c0(uVar3);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r6 + 0x4c),9);
  if (iRam2011cc30 != 0) {
    FUN_0c2239dc();
  }
  switch(unaff_r4) {
  case 0:
    uVar3 = FUN_0c125c38(0x2cbd5e94);
    unaff_r7[1] = uVar3;
    iVar6 = FUN_0c125c38(0x2cbd5ea4);
    iVar5 = 3000;
    break;
  case 1:
    uVar3 = 0x2cbd5e94;
    goto code_r0x0c55a71e;
  case 2:
    uVar3 = FUN_0c125c38(0x2cbd5ec4);
    unaff_r7[1] = uVar3;
    iVar6 = FUN_0c125c38(0x2cbd5ed4);
    iVar5 = 3000;
    break;
  case 3:
    uVar3 = 0x2cbd5ec4;
    goto code_r0x0c55a71e;
  case 4:
    uVar3 = 0x2cbd5ee4;
code_r0x0c55a71e:
    uVar3 = FUN_0c125c38(uVar3);
    unaff_r7[1] = uVar3;
    iVar6 = FUN_0c125c38(0x2cbd5eb4);
    iVar5 = 5000;
    break;
  case 5:
    uVar3 = FUN_0c125c38(0x2cbd5ef8);
    iVar5 = 0;
    unaff_r7[1] = uVar3;
    iVar6 = 0;
    break;
  case 6:
    iVar5 = 0;
    uVar3 = FUN_0c125c38(0x2cbd5a88);
    iVar6 = 0;
    unaff_r7[1] = uVar3;
    break;
  default:
    iVar5 = 0;
    iVar6 = 0;
    unaff_r7[1] = 0;
  }
  uVar4 = *(undefined4 *)(*unaff_r6 + 0x4c);
  uVar3 = func_0x0c4c81e0(uVar4,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar3,0x150,0x1e0);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c91b0(uVar3,0x10);
  uVar1 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(uVar1,0x2cb974dc);
  uVar3 = func_0x0c4c8f30(uVar3);
  calculate_calendar_event_cb(uVar3,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x144);
  func_0x0c4c9490(uVar3,unaff_r7[1]);
  uVar2 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar3,uVar2,0);
  *(undefined2 *)(unaff_r7 + 3) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8a70(uVar3,unaff_r7[3],0);
  func_0x0c4c8da0(uVar3,0xff,0);
  func_0x0c4c8830(uVar3,2,0);
  switch(unaff_r4) {
  case 0:
  case 1:
  case 4:
    func_0x0c4c9188(uVar1,2,0,0x24);
    func_0x0c4c9188(uVar3,2,0,0xb4);
    break;
  case 2:
  case 3:
    func_0x0c4c9188(uVar1,2,0,0xc);
    func_0x0c4c9188(uVar3,2,0,0x9c);
    break;
  default:
    func_0x0c4c9188(uVar1,2,0,0x28);
    func_0x0c4c9188(uVar3,2,0,0xb8);
    break;
  case 6:
    func_0x0c4c9188(uVar1,2,0,0x10);
    func_0x0c4c9188(uVar3,2,0,0xa0);
  }
  uVar1 = func_0x0c4c8ba0(uVar4,0);
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8500(uVar1,0x24,0);
  *unaff_r7 = uRam2cd1a700;
  if (iVar6 == 0) {
    func_0x0c4c8ef0(uVar1,uVar3,0xe,0);
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x22;
    func_0x0c4c8cb8(uVar1,unaff_r7[4],0);
    func_0x0c4c83f0(uVar1,&UNK_0c618b59,7,0);
    uVar3 = func_0x0c4c8f30(uVar1);
    uVar1 = Keyboard(0x2010d054);
    func_0x0c4c8e78(uVar3,uVar1,0);
    uVar1 = FUN_0c125c38(*unaff_r7);
    func_0x0c4c9490(uVar3,uVar1);
    func_0x0c4c9188(uVar3,9,0,0);
  }
  else {
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x22;
    func_0x0c4c8cb8(uVar1,unaff_r7[4],0);
    func_0x0c4c83f0(uVar1,&UNK_0c618b59,7,0);
    uVar2 = func_0x0c4c8f30(uVar1);
    unaff_r7[1] = uVar2;
    uVar2 = Keyboard(0x2010d054);
    func_0x0c4c8e78(unaff_r7[1],uVar2,0);
    uVar2 = FUN_0c125c38(*unaff_r7);
    func_0x0c4c9490(unaff_r7[1],uVar2);
    func_0x0c4c9188(unaff_r7[1],9,0);
    uVar2 = func_0x0c4c8f30(uVar4);
    calculate_calendar_event_cb(uVar2,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x144);
    func_0x0c4c9490(uVar2,iVar6);
    uVar4 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar2,uVar4,0);
    *(undefined2 *)(unaff_r7 + 5) = 0xe5e5;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xe5;
    func_0x0c4c8a70(uVar2,unaff_r7[5],0);
    func_0x0c4c8da0(uVar2,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8980(unaff_r7 + 6,0,0x80);
    ROW_REVERSE(unaff_r7 + 6);
    iVar6 = func_0x0c4c9518(unaff_r7 + 6,0x2cb907c0);
    if (iVar6 == 0) {
      func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
    }
    else if (unaff_r4 == 0) {
      func_0x0c4c8ef0(uVar2,uVar3,0xe);
    }
    else {
      func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
    }
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  }
  if (iVar5 != 0) {
    iVar6 = *unaff_r6;
    uVar3 = func_0x0c4c7ed0(&UNK_0c618b05,iVar5);
    *(undefined4 *)(iVar6 + 0x50) = uVar3;
  }
  LOG10E(0x11);
  if ((unaff_r4 == 1) || (unaff_r4 - 3U < 2)) {
    FUN_0c55563c();
    FUN_0c130d20(6,0x2cbd5ab8,0x2cbd4ddc,0x2cd36c20);
    uRam2011cc34 = uRam2011cc34 | 0x10;
    FUN_0c55563c();
    FUN_0c5557e4();
    LOG10E(0x14);
    FUN_0c55581c();
    FUN_0c5556a4(4);
  }
  FUN_0c130d20(6,0x2cbd5f04,0x2cbd4ddc,0x2cd36c20);
  return;
}


