// FUN_0c679b88 @ 0xc679b88  (thumb)

void FUN_0c679b88(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_124;
  undefined1 auStack_120 [256];
  
  iVar4 = 0;
  FUN_0c130d20(6,0x2cc19dcc,0x2cd52930);
  uStack_124 = 0;
  func_0x0c4c8980(auStack_120,0,0x100);
  iVar1 = async_complete_screen_state_change(1,0xc);
  if (iVar1 != 0) {
    uVar2 = FUN_0c31afe0(0x2cbede8c,0);
    if (uVar2 < 5) {
      if (uVar2 == 0) {
        FUN_0c130d20(6,0x2cc1c324,0x2cd52930);
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        goto LAB_0c679c78;
      }
      iVar3 = async_complete_screen_state_change(uVar2,4);
      if (iVar3 != 0) {
        FUN_0c31adb0(0x2cbef934,auStack_120,0x2cb31d9c);
        FUN_0c6768bc(iVar3,auStack_120,&uStack_124,uVar2);
        FUN_0c31adb0(0x2cbef954,auStack_120,0x2cb31d9c);
        FUN_0c6768bc(iVar3,auStack_120,&uStack_124,uVar2);
        FUN_0c31adb0(0x2cbef974,auStack_120,0x2cb31d9c);
        FUN_0c6768bc(iVar3,auStack_120,&uStack_124,uVar2);
        FUN_0c31adb0(0x2cbef990,auStack_120,0x2cb31d9c);
        FUN_0c6768bc(iVar3,auStack_120,&uStack_124,uVar2);
        *(uint *)(iVar1 + 4) = uVar2;
        *(int *)(iVar1 + 8) = iVar3;
        uVar6 = uStack_124;
        FUN_0c130d20(6,0x2cc1c33c,0x2cd52930,uVar2,uStack_124);
        puVar5 = (undefined4 *)(iVar3 + -4);
        do {
          puVar5 = puVar5 + 1;
          iVar4 = iVar4 + 1;
          FUN_0c130d20(6,0x2cc1c364,0x2cd52930,*puVar5,uVar6);
        } while (iVar4 < (int)uVar2);
        goto LAB_0c679c78;
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1c304,0x2cd52930);
    }
    aod_alarm_cb(iVar1);
  }
  iVar1 = 0;
LAB_0c679c78:
  iVar1 = FUN_0c6751c4(iRam200e0bac + 0xa8,0xe,iVar1);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c130d20(3,0x2cc1a57c,0x2cd52930,0x2cc1c380);
  FUN_0c130d20(3,0x2cc1c3c4,0x2cd52930);
  return;
}


