// FUN_0c9ed7b0 @ 0xc9ed7b0  (thumb)

undefined4 FUN_0c9ed7b0(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  code *pcVar4;
  int unaff_r7;
  undefined8 uVar5;
  
  iVar2 = FUN_0c609a48();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar3 = func_0x0ca00a48(iVar2,*unaff_r4);
  if (iVar3 != 0) {
    iVar2 = func_0x0ca00a48(iVar2,unaff_r4[3]);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    unaff_r4 = unaff_r4 + 3;
  }
  switch(*(undefined1 *)(unaff_r4 + 1)) {
  case 0:
    iVar2 = FUN_0c6093a8();
    if (iVar2 == 1) {
      FUN_0c6099c8();
    }
    else {
      iVar2 = FUN_0c6094b0();
      if (iVar2 == 0) {
        uVar5 = FUN_0c609890();
        FUN_0c67e40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      else {
        FUN_0c609928();
      }
    }
    (*(code *)unaff_r4[2])();
    break;
  case 1:
    uVar1 = notifications_message_reminder_start();
    *(char *)(unaff_r7 + 4) = (char)uVar1;
    *(char *)(unaff_r7 + 5) = (char)((ushort)uVar1 >> 8);
    (*(code *)unaff_r4[2])();
    break;
  case 2:
    (*(code *)unaff_r4[2])();
    break;
  case 3:
    FUN_0c609bd8();
    (*(code *)unaff_r4[2])();
    break;
  case 4:
    pcVar4 = (code *)unaff_r4[2];
    iVar2 = FUN_0c609608();
    if (iVar2 == 0) {
      iVar2 = FUN_0c609598();
      if (iVar2 != 0) {
        FUN_0c609a48();
      }
    }
    else {
      FUN_0c609bd8();
    }
    (*pcVar4)();
  }
  return 0;
}


