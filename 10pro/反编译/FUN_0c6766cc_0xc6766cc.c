// FUN_0c6766cc @ 0xc6766cc  (thumb)

void FUN_0c6766cc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = param_2;
  FUN_0c130d20(6,0x2cc1ab8c,0x2cd528bc,param_1,param_2);
  if (param_1 != 0xb0) {
    FUN_0c130d20(3,0x2cc1abb4,0x2cd528bc);
    return;
  }
  if (param_2 != 5) {
    FUN_0c130d20(3,0x2cc1abd4,0x2cd528bc);
    return;
  }
  if (*(char *)(param_3 + 3) != '\x01') {
    FUN_0c130d20(3,0x2cc1abf8,0x2cd528bc,*(char *)(param_3 + 3),iVar4);
    return;
  }
  bVar1 = *(byte *)(param_3 + 4);
  uVar6 = (uint)bVar1;
  FUN_0c130d20(6,0x2cc1ac24,0x2cd528bc,uVar6,iVar4);
  uVar7 = uVar6 & 0xfd;
  if ((bVar1 & 0xfd) == 0) {
    sRam20128d5e = sRam20128d5e << 4;
    FUN_0c130d20(6,0x2cc1ac44,0x2cd528bc,sRam20128d5e,iVar4);
    puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x10);
    if (sRam20128d5e == 0) {
      uVar5 = 5;
    }
    else {
      uVar5 = 4;
    }
    iVar4 = iRam200e0bac + 0xa8;
    *puVar3 = 0xe0;
    puVar3[3] = uVar5;
    puVar3[1] = uVar7;
    *(short *)(puVar3 + 2) = (short)uVar7;
    iVar4 = FUN_0c6751c4(iVar4,uVar7,puVar3);
  }
  else {
    if (uVar6 != 3) {
      FUN_0c130d20(6,0x2cc1ad18,0x2cd528bc);
      return;
    }
    iVar2 = FUN_0c65e1d0(0);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc1acc8,0x2cd528bc,0x2cc1acb0,0x2cc1acf0);
      return;
    }
    iVar2 = FUN_0c65e1d0(0x4c0);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc1acc8,0x2cd528bc,0x2cc1ad00,0x2cc1acf0);
      return;
    }
    sRam20128d5e = 0;
    FUN_0c130d20(6,0x2cc1ac44,0x2cd528bc,0,iVar4);
    puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x10);
    iVar4 = iRam200e0bac;
    *puVar3 = 0xe9;
    puVar3[1] = 0;
    *(undefined2 *)(puVar3 + 2) = 0;
    puVar3[3] = 5;
    iVar4 = FUN_0c6751c4(iVar4 + 0xa8,0,puVar3);
  }
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd528bc,0x2cc1ac68);
    aod_alarm_cb(puVar3);
  }
  return;
}


