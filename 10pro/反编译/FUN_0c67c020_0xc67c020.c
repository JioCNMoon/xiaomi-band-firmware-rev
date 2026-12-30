// FUN_0c67c020 @ 0xc67c020  (thumb)

void FUN_0c67c020(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    FUN_0c130d20(6,0x2cc1d7fc,0x2cd525f8);
    return;
  }
  uStack_24 = 0x2807002;
  uStack_28 = 0;
  **(undefined4 **)(param_1 + 0x10) = 1;
  iVar1 = async_complete_screen_state_change(0xff);
  if (iVar1 == 0) goto LAB_0c67c0d4;
  FUN_0c130d20(6,0x2cc1d828,0x2cd525f8,bRam20128e70);
  iVar2 = FUN_0c65e7e8(&uStack_24,4,iVar1,0xff,&uStack_28,2000);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cc1d854,0x2cd525f8,iVar2);
  }
  bRam20128e70 = 0;
  FUN_0c130d20(6,0x2cc1d878,0x2cd525f8,bRam20128d65);
  if ((bRam20128d65 & 0xf) == 0) {
    iVar2 = FUN_0c65ee24();
  }
  uVar3 = FUN_0c65e1c4();
  uVar4 = FUN_0c65e1b8();
  uVar5 = (uint)bRam20128e70;
  uVar6 = uVar4;
  FUN_0c130d20(6,0x2cc1d8a0,0x2cd525f8,uVar3,uVar4,uVar5);
  if (((uVar3 & 1) == 0) || ((uVar4 & 4) != 0)) {
    if (iVar2 != 0) goto LAB_0c67c0e4;
LAB_0c67c0c8:
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  else {
    FUN_0c130d20(6,0x2cc1d8dc,0x2cd525f8);
    FUN_0c65da28(0);
    FUN_0c65e2f8(1,0);
    if (iVar2 == 0) goto LAB_0c67c0c8;
LAB_0c67c0e4:
    if (iVar2 == 0xe5) goto LAB_0c67c0c8;
    FUN_0c130d20(6,0x2cc1d900,0x2cd525f8,iVar2,uVar6,uVar5);
  }
  aod_alarm_cb(iVar1);
LAB_0c67c0d4:
  if (*(int *)(param_1 + 0xc) != 0) {
    evt_sendconfirm();
  }
  return;
}


