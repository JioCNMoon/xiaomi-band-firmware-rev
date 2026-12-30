// FUN_0c55a370 @ 0xc55a370  (thumb)

void FUN_0c55a370(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined1 auStack_a8 [132];
  
  if (param_1 < 2) {
    uVar7 = 0x13;
  }
  else {
    uVar7 = 0x10;
  }
  circlularInOut(0x2cbd5e7c,uVar7);
  puVar1 = puRam2011cc48;
  uRam2011cc14 = 1;
  uVar7 = func_0x0c4c81e0(*puRam2011cc48,0);
  puVar2 = puRam2011cc48;
  puVar1[0x13] = uVar7;
  uStack_b8 = uStack_b8 & 0xff000000;
  func_0x0c4c8cb8(puVar2[0x13],uStack_b8,0);
  func_0x0c4c8900(puRam2011cc48[0x13],0,0);
  func_0x0c4c8770(puRam2011cc48[0x13],0,0);
  func_0x0c4c84c8(puRam2011cc48[0x13],0xc);
  func_0x0c4c8628(puRam2011cc48[0x13],0x150,0x1e0);
  uVar7 = puRam2011cc48[0x13];
  func_0x0c4c89c0(uVar7,0,0);
  func_0x0c4c7c60(uVar7,0,0);
  func_0x0c4c80a0(uVar7,0,0);
  func_0x0c4c93c0(uVar7,0,0);
  func_0x0c4c9188(puRam2011cc48[0x13],9,0,0);
  if (iRam2011cc30 != 0) {
    FUN_0c2239dc();
  }
  switch(param_1) {
  case 0:
    uStack_bc = FUN_0c125c38(0x2cbd5e94);
    iVar10 = FUN_0c125c38(0x2cbd5ea4);
    iVar9 = 3000;
    break;
  case 1:
    uVar7 = 0x2cbd5e94;
    goto code_r0x0c55a71e;
  case 2:
    uStack_bc = FUN_0c125c38(0x2cbd5ec4);
    iVar10 = FUN_0c125c38(0x2cbd5ed4);
    iVar9 = 3000;
    break;
  case 3:
    uVar7 = 0x2cbd5ec4;
    goto code_r0x0c55a71e;
  case 4:
    uVar7 = 0x2cbd5ee4;
code_r0x0c55a71e:
    uStack_bc = FUN_0c125c38(uVar7);
    iVar10 = FUN_0c125c38(0x2cbd5eb4);
    iVar9 = 5000;
    break;
  case 5:
    uStack_bc = FUN_0c125c38(0x2cbd5ef8);
    iVar9 = 0;
    iVar10 = 0;
    break;
  case 6:
    iVar9 = 0;
    uStack_bc = FUN_0c125c38(0x2cbd5a88);
    iVar10 = 0;
    break;
  default:
    iVar9 = 0;
    iVar10 = 0;
    uStack_bc = 0;
  }
  uVar8 = puRam2011cc48[0x13];
  uVar7 = func_0x0c4c81e0(uVar8,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar7,0x150,0x1e0);
  func_0x0c4c89c0(uVar7,0);
  func_0x0c4c7c60(uVar7,0);
  func_0x0c4c80a0(uVar7,0);
  func_0x0c4c93c0(uVar7,0);
  func_0x0c4c91b0(uVar7,0x10);
  uVar3 = func_0x0c4c8d58(uVar7,0);
  func_0x0c4c7fa0(uVar3,0x2cb974dc);
  uVar7 = func_0x0c4c8f30(uVar7);
  calculate_calendar_event_cb(uVar7,0);
  func_0x0c4c8bf8(uVar7,0);
  func_0x0c4c8420(uVar7,0x144);
  func_0x0c4c9490(uVar7,uStack_bc);
  uVar4 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar7,uVar4,0);
  func_0x0c4c8a70(uVar7,0xffffff,0);
  func_0x0c4c8da0(uVar7,0xff,0);
  func_0x0c4c8830(uVar7,2,0);
  switch(param_1) {
  case 0:
  case 1:
  case 4:
    func_0x0c4c9188(uVar3,2,0,0x24);
    func_0x0c4c9188(uVar7,2,0,0xb4);
    break;
  case 2:
  case 3:
    func_0x0c4c9188(uVar3,2,0,0xc);
    func_0x0c4c9188(uVar7,2,0,0x9c);
    break;
  default:
    func_0x0c4c9188(uVar3,2,0,0x28);
    func_0x0c4c9188(uVar7,2,0,0xb8);
    break;
  case 6:
    func_0x0c4c9188(uVar3,2,0,0x10);
    func_0x0c4c9188(uVar7,2,0,0xa0);
  }
  uVar4 = func_0x0c4c8ba0(uVar8,0);
  func_0x0c4c8628(uVar4,0x144,0x58);
  func_0x0c4c8500(uVar4,0x24,0);
  uVar3 = uRam2cd1a700;
  if (iVar10 == 0) {
    func_0x0c4c8ef0(uVar4,uVar7,0xe,0,0x18);
    func_0x0c4c8cb8(uVar4,0x222222,0);
    func_0x0c4c83f0(uVar4,&UNK_0c618b59,7,0);
    uVar7 = func_0x0c4c8f30(uVar4);
    uVar4 = Keyboard(0x2010d054);
    func_0x0c4c8e78(uVar7,uVar4,0);
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(uVar7,uVar3);
    func_0x0c4c9188(uVar7,9,0,0);
  }
  else {
    func_0x0c4c8cb8(uVar4,0x222222,0);
    func_0x0c4c83f0(uVar4,&UNK_0c618b59,7,0);
    uVar5 = func_0x0c4c8f30(uVar4);
    uVar6 = Keyboard(0x2010d054);
    func_0x0c4c8e78(uVar5,uVar6,0);
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(uVar5,uVar3);
    func_0x0c4c9188(uVar5,9,0);
    uVar3 = func_0x0c4c8f30(uVar8);
    calculate_calendar_event_cb(uVar3,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x144);
    func_0x0c4c9490(uVar3,iVar10);
    uVar8 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar3,uVar8,0);
    func_0x0c4c8a70(uVar3,0xe5e5e5,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8980(auStack_a8,0,0x80);
    ROW_REVERSE(auStack_a8);
    iVar10 = func_0x0c4c9518(auStack_a8,0x2cb907c0);
    if (iVar10 == 0) {
      func_0x0c4c8ef0(uVar3,uVar7,0xe,0,4);
    }
    else if (param_1 == 0) {
      func_0x0c4c8ef0(uVar3,uVar7,0xe,8,8);
    }
    else {
      func_0x0c4c8ef0(uVar3,uVar7,0xe,0,8);
    }
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
  }
  puVar1 = puRam2011cc48;
  if (iVar9 != 0) {
    uVar7 = func_0x0c4c7ed0(&UNK_0c618b05,iVar9,param_1);
    puVar1[0x14] = uVar7;
  }
  LOG10E(0x11);
  if ((param_1 == 1) || (param_1 - 3 < 2)) {
    uVar7 = FUN_0c55563c();
    FUN_0c130d20(6,0x2cbd5ab8,0x2cbd4ddc,0x2cd36c20,uVar7);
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


