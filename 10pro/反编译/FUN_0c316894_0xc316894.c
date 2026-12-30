// FUN_0c316894 @ 0xc316894  (thumb)

int FUN_0c316894(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_64 [32];
  undefined4 auStack_44 [10];
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = FUN_0c135784(0x2cb5d348,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c313440(0x2cb5d348,auStack_44);
    uVar2 = auStack_44[0];
    if (iVar1 < 0) {
LAB_0c316a46:
      FUN_0c130d20(3,0x2cb5d370,0x2cd0106c,0x75,0x2cb5d348);
      return iVar1;
    }
    iVar1 = FUN_0c13083c(auStack_44[0],0x2cbaf88c);
    if ((iVar1 == 0) ||
       (iVar1 = xcE(iVar1,0x2cb5d360,param_1 + 0xa0), uVar2 = auStack_44[0], iVar1 != 1)) {
      aod_alarm_cb(uVar2);
      iVar1 = -0x16;
      goto LAB_0c316a46;
    }
    aod_alarm_cb(auStack_44[0]);
    iVar1 = FUN_0c313440(0x2cb5d348,auStack_44);
    uVar2 = auStack_44[0];
    if (-1 < iVar1) {
      iVar1 = FUN_0c13083c(auStack_44[0],0x2cb5d39c);
      if ((iVar1 != 0) &&
         (iVar1 = xcE(iVar1,0x2cb5d360,param_1 + 0x60), uVar2 = auStack_44[0], iVar1 == 1)) {
        aod_alarm_cb(auStack_44[0]);
        goto LAB_0c31694c;
      }
      aod_alarm_cb(uVar2);
      iVar1 = -0x16;
    }
    FUN_0c130d20(3,0x2cb5d3a0,0x2cd0106c,0x7a,0x2cb5d348);
  }
  else {
    iVar1 = NOT_ALIGNED(0x2cb3ecd8,param_1 + 0xa0);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5d3cc,0x2cd0106c,0x81);
      return iVar1;
    }
    iVar1 = NOT_ALIGNED(0x2cb5d3e8,param_1 + 0x60);
    if (iVar1 < 0) {
      FUN_0c130d20(4,0x2cb5d3f8,0x2cd0106c,0x86);
      FUN_0c130ab8(param_1 + 0x60,param_1 + 0xa0,0x20);
    }
LAB_0c31694c:
    iVar1 = param_1 + 0x60;
    FLEXA_HANDSHAKE_FAIL(iVar1);
    func_0x0c4c8980(auStack_44,0,0x21);
    uVar2 = func_0x0c4c85b0(param_1 + 0xa0);
    FUN_0c317178(param_1 + 0xa0,auStack_44,uVar2);
    FUN_0c130ab8(param_1 + 0xc0,auStack_44,0x40);
    uVar2 = func_0x0c4c85b0(iVar1);
    FUN_0c317178(iVar1,auStack_44,uVar2);
    FUN_0c130ab8(param_1 + 0x100,auStack_44,0x40);
    iVar1 = NOT_ALIGNED(0x2cb5d41c,auStack_44);
    if (iVar1 < 0) {
      FUN_0c130d20(4,0x2cb5d430,0x2cd0104c,0x4a);
      FUN_0c130ab8(auStack_44,0x2cb42b40,0x20);
    }
    gatts_miwear_read_request_callback(auStack_64,0x20);
    iVar1 = param_1 + 0x20;
    FUN_0c130ab8(iVar1,auStack_44);
    FUN_0c130a40(iVar1,0x2cbc09d8,0x20);
    FUN_0c130a40(iVar1,auStack_64,0x20);
    uVar2 = gatts_connection_update_callback(0x2cb5d44c);
    iVar1 = FUN_0c130c74(uVar2,0x2f);
    FUN_0c130ab8(param_1 + 0x40,iVar1 + 1,0x20);
    aod_alarm_cb(uVar2);
    FUN_0c130ab8(param_1,0x2cb3ec40,0x20);
    FUN_0c130ab8(param_1 + 0x80,0x2cbf28f0,0x20);
    iVar1 = 0;
  }
  return iVar1;
}


