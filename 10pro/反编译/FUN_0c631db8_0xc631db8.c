// FUN_0c631db8 @ 0xc631db8  (thumb)

int FUN_0c631db8(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_5c [8];
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  char cStack_48;
  undefined4 uStack_40;
  undefined1 uStack_3b;
  undefined2 uStack_32;
  int iStack_24;
  int iStack_1c;
  uint uStack_18;
  
  *(undefined2 *)(param_4 + 0x1c) = param_1;
  *(undefined2 *)(param_4 + 0x16) = param_1;
  *(undefined2 *)(param_4 + 0x2c) = param_1;
  *(undefined2 *)(param_4 + 0x1e) = param_1;
  *(undefined2 *)(param_4 + 0x14) = param_1;
  *(undefined2 *)(param_4 + 0x28) = param_1;
  uVar1 = *(ushort *)(param_3 + 0x1a);
  uStack_18 = (uint)uVar1;
  uVar2 = *(undefined2 *)(param_4 + 0xe);
  *(ushort *)(param_3 + 0x18) = uVar1;
  *(ushort *)(param_3 + 0x20) = uVar1;
  func_0x0c4c8980(auStack_54,0,0x3c);
  FUN_0c27aecc();
  while (((iVar3 = FUN_0c10efdc(0,1), iVar3 == -1 || (iVar3 = FUN_0c10efdc(1), iVar3 == -1)) ||
         (iVar3 = FUN_0c10efdc(2,1), iVar3 == -1))) {
    iVar3 = FUN_0c0e609c(auStack_5c,0);
    if (iVar3 != 0) {
      FUN_0c274878(auStack_54,0x2cc08d08);
      return 2;
    }
  }
  FUN_0c12a5a8(0xd,0);
  auStack_54[0] = 0;
  uStack_3b = 1;
  uStack_32 = 0x32;
  iStack_24 = report_screen_on_count_power_event(0x310);
  iStack_1c = iStack_24;
  if (iStack_24 == 0) {
    FUN_0c274878(auStack_54,0x2cc08cf0);
    iVar3 = 2;
  }
  else {
    iVar3 = FUN_0c2412d4(3);
    if (iVar3 == 0) {
      iVar3 = FUN_0c274594();
      if (iVar3 == 0) {
        FUN_0c26e770(iStack_24);
        *(undefined1 **)(iStack_24 + 0x2c0) = auStack_54;
        iVar4 = FUN_0c2782c4(auStack_54,uVar2,param_2);
        FUN_0c241378();
        aod_alarm_cb(iStack_50);
        iStack_50 = iVar3;
        if ((cStack_48 != '\0') && (iStack_4c != 0)) {
          FUN_0c12aea0();
        }
        iStack_4c = 0;
        aod_alarm_cb(uStack_40);
        uStack_40 = 0;
        FUN_0c26e7a8(iStack_1c);
        iVar3 = iVar4;
      }
      else {
        FUN_0c274878(auStack_54,0x2cc08ca4);
        aod_alarm_cb(iStack_24);
      }
    }
    else {
      FUN_0c274878(auStack_54,0x2cc08cd0);
      aod_alarm_cb(iStack_24);
    }
  }
  return iVar3;
}


