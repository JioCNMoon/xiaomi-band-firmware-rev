// FUN_0c6763c4 @ 0xc6763c4  (thumb)

void FUN_0c6763c4(undefined1 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_54 [56];
  
  if (cRam20128d0c != '\0') {
    return;
  }
  func_0x0c4c8980(auStack_54,0,0x32);
  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  FUN_0c674cf8(param_1 + 1,*param_1);
  uRam20128d28 = 6;
  cVar2 = cRam20128d0c;
  if ((param_1[1] == -0x40) && ((byte)(param_1[2] + 0x10) < 2)) {
    uVar1 = param_1[3];
    func_0x0c4c8db0(auStack_54,param_1 + 4,uVar1);
    iVar3 = FUN_0c5b13e4(0,auStack_54,uVar1,1);
    if (iVar3 == 0) {
      uRam20128d28 = 2;
      return;
    }
    uVar4 = func_0x0c4c85b0();
    iVar5 = FUN_0c130c48(iVar3,0x2cbe9d18,uVar4);
    if (iVar5 == 0) {
      uRam20128d28 = 4;
    }
    else {
      iVar5 = FUN_0c130c48(iVar3,0x2cbe9d50,0x18);
      if (iVar5 == 0) {
        uRam20128d28 = 5;
      }
      else {
        iVar5 = FUN_0c130c48(iVar3,0x2cc1a958,uVar4);
        if (iVar5 == 0) {
          uRam20128d28 = 1;
          cRam20128d0c = '\x01';
          aod_alarm_cb(iVar3);
          goto LAB_0c676452;
        }
        iVar5 = FUN_0c130c48(iVar3,0x2cc1a970,uVar4);
        if ((((iVar5 != 0) && (iVar5 = FUN_0c130c48(iVar3,0x2cc1a990,0x10), iVar5 != 0)) &&
            (iVar5 = FUN_0c130c48(iVar3,0x2cc1a9a4,0x10), iVar5 != 0)) &&
           (iVar5 = FUN_0c130c48(iVar3,0x2cc1a9b8,0x12), cVar2 = cRam20128d0c, iVar5 != 0)) {
          uRam20128d28 = 2;
          aod_alarm_cb(iVar3);
          goto joined_r0x0c6763fc;
        }
        uRam20128d28 = 2;
      }
    }
    cRam20128d0c = '\x01';
    aod_alarm_cb(iVar3);
  }
  else {
joined_r0x0c6763fc:
    if (cVar2 == '\0') {
      return;
    }
  }
LAB_0c676452:
  FUN_0c130d20(6,0x2cc1a9cc,0x2cd527ac,uRam20128d28);
  if ((cRam20128d64 != '\0') && (cRam20128d63 == '\x04')) {
    evt_sendconfirm(0x20128d2c);
  }
  return;
}


