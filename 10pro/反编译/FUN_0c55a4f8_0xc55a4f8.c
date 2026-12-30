// FUN_0c55a4f8 @ 0xc55a4f8  (thumb)

void FUN_0c55a4f8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  func_0x0c4c8a70(param_1,unaff_r7[3]);
  func_0x0c4c8da0();
  func_0x0c4c8830();
  switch(unaff_r4) {
  case 0:
  case 1:
  case 4:
    func_0x0c4c9188();
    func_0x0c4c9188();
    break;
  case 2:
  case 3:
    func_0x0c4c9188();
    func_0x0c4c9188();
    break;
  default:
    func_0x0c4c9188();
    func_0x0c4c9188();
    break;
  case 6:
    func_0x0c4c9188();
    func_0x0c4c9188();
  }
  uVar1 = func_0x0c4c8ba0();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8500(uVar1,0x24,0);
  *unaff_r7 = uRam2cd1a700;
  if (unaff_r9 == 0) {
    func_0x0c4c8ef0(uVar1);
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x22;
    func_0x0c4c8cb8(uVar1,unaff_r7[4]);
    func_0x0c4c83f0(uVar1,&UNK_0c618b59,7);
    uVar1 = func_0x0c4c8f30(uVar1);
    uVar2 = Keyboard(0x2010d054);
    func_0x0c4c8e78(uVar1,uVar2);
    uVar2 = FUN_0c125c38(*unaff_r7);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,9);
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
    uVar2 = func_0x0c4c8f30();
    calculate_calendar_event_cb(uVar2,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x144);
    func_0x0c4c9490(uVar2);
    uVar3 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar2,uVar3,0);
    *(undefined2 *)(unaff_r7 + 5) = 0xe5e5;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xe5;
    func_0x0c4c8a70(uVar2,unaff_r7[5],0);
    func_0x0c4c8da0(uVar2,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8980(unaff_r7 + 6,0,0x80);
    ROW_REVERSE(unaff_r7 + 6);
    iVar4 = func_0x0c4c9518(unaff_r7 + 6,0x2cb907c0);
    if (iVar4 == 0) {
      func_0x0c4c8ef0(uVar2);
    }
    else if (unaff_r4 == 0) {
      func_0x0c4c8ef0(uVar2);
    }
    else {
      func_0x0c4c8ef0(uVar2);
    }
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  }
  if (unaff_r11 != 0) {
    iVar4 = *unaff_r6;
    uVar1 = func_0x0c4c7ed0(&UNK_0c618b05);
    *(undefined4 *)(iVar4 + 0x50) = uVar1;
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


