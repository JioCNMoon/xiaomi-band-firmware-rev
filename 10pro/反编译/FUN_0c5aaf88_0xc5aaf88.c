// FUN_0c5aaf88 @ 0xc5aaf88  (thumb)

void FUN_0c5aaf88(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  
  iVar3 = *(int *)(unaff_r5 + 0x3c);
  if (*(int *)(iVar3 + 0x40) == 0) {
    uVar1 = func_0x0c4c8f30();
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8830(uVar1,2,0);
    uVar2 = FUN_0c125c38(0x2cbe74e0);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar2);
    func_0x0c4c9188(uVar1,9,0,0);
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    iVar3 = *(int *)(unaff_r5 + 0x3c);
  }
  if (*(int *)(iVar3 + 0x44) == 0) {
    uVar1 = func_0x0c4c8f30();
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8830(uVar1,2,0);
    uVar2 = FUN_0c125c38(0x2cbe7338);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar2);
    func_0x0c4c9188(uVar1,9,0,0);
    *(undefined4 *)(iVar3 + 0x44) = uVar1;
  }
  *(undefined4 *)(unaff_r6 + 0x4c) = 1;
  handle_game_mode_send_gameevent();
  FUN_0c5ac018();
  handle_tv_course();
  iVar3 = FUN_0c135784(0x2cbe74f4,0);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c1105e8(0x2cbe74f4,0x1b6);
  return;
}


