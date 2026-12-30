// FUN_0c845928 @ 0xc845928  (thumb)

int FUN_0c845928(undefined4 param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int unaff_r9;
  
  iVar2 = FUN_0c13083c(param_3,0x2cb5ad50);
  if (iVar2 == 0) {
    iVar2 = FUN_0c13083c(param_3,0x2cc95fb4);
    if (iVar2 == 0) {
      iVar2 = FUN_0c13083c(param_3,0x2cb4be98);
      if ((iVar2 != 0) || (iVar2 = FUN_0c13083c(param_3,0x2cb4bea0), iVar2 != 0)) {
        iVar2 = func_0x0c4c85b0(param_3);
        iVar4 = report_screen_on_count_power_event(iVar2 + 1);
        func_0x0c4c8db0(iVar4,param_3,iVar2 + 1);
        if (param_4 == (undefined1 *)0x0) {
          return iVar4;
        }
        iVar2 = FUN_0c13083c(param_3,0x2cb4be98);
        if (iVar2 == 0) {
          uVar5 = 5;
        }
        else {
          uVar5 = 4;
        }
        *param_4 = uVar5;
        return iVar4;
      }
      unaff_r9 = FUN_0c13083c(param_3,0x2cc18cc4);
      if (unaff_r9 != 0) {
        iVar2 = func_0x0c4c85b0(param_3);
        iVar4 = report_screen_on_count_power_event(iVar2 + 1);
        func_0x0c4c8db0(iVar4,param_3,iVar2 + 1);
        if (param_4 == (undefined1 *)0x0) {
          return iVar4;
        }
        *param_4 = 6;
        return iVar4;
      }
      goto LAB_0c845a82;
    }
    uVar3 = report_screen_on_count_power_event(0x100);
    func_0x0c4c7f10(uVar3,param_3);
    iVar2 = FUN_0c7d7eec(uVar3);
    if (iVar2 != 0) {
      aod_alarm_cb(uVar3);
      if (param_4 == (undefined1 *)0x0) {
        return iVar2;
      }
      *param_4 = 3;
      return iVar2;
    }
  }
  else {
    uVar3 = report_screen_on_count_power_event(0x100);
    func_0x0c4c7f10(uVar3,param_3);
    iVar2 = FUN_0c7d7dbc(param_1,uVar3);
    if (iVar2 != 0) {
      aod_alarm_cb(uVar3);
      if (param_4 == (undefined1 *)0x0) {
        return iVar2;
      }
      *param_4 = 2;
      return iVar2;
    }
    FUN_0c85475c(3,0x2cc960e0,0x2cca38a0,0x2a,0x2cca390c,0x2cca38b8,0x2cb343d8,0x2cca0eb4);
    FUN_0c124180(0x2cca3948,0x2a,0);
    iVar2 = 0;
  }
  param_3 = (byte *)0x2cca3980;
  FUN_0c85475c(3,0x2cc960e0,0x2cca38a0,0x33,0x2cca3980,0x2cca38b8,0x2cb343d8,0x2cca0eb4);
  FUN_0c124180(0x2cca3948,0x33,iVar2);
LAB_0c845a82:
  iVar2 = report_screen_on_count_power_event(0x100);
  iVar4 = func_0x0c4c85b0(param_3);
  iVar6 = *param_3 - 0x2f;
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  iVar4 = FUN_0c130b08(param_2,(0xff - iVar6) - iVar4);
  FUN_0c130bd8(iVar2,param_2,iVar4);
  bVar1 = *param_3;
  *(char *)(iVar2 + iVar4) = (char)unaff_r9;
  if (bVar1 != 0x2f) {
    iVar6 = func_0x0c4c85b0(iVar2);
    *(undefined2 *)(iVar2 + iVar6) = uRam2cb47aa8;
  }
  iVar4 = FUN_0c130c48(param_3,iVar2,iVar4);
  if (iVar4 == 0) {
    func_0x0c4c7f10(iVar2,param_3);
  }
  else {
    cz0J(iVar2);
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 1;
  }
  return iVar2;
}


