// FUN_0c677010 @ 0xc677010  (thumb)

void FUN_0c677010(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uStack_11e;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  func_0x0c4c8980(auStack_118,0,0x100);
  uStack_11e = 0;
  uStack_11c = 0;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cc1af54,0x2cd52804);
  }
  else {
    FUN_0c130d20(6,0x2cc1af8c,0x2cd52804,param_1,param_2);
    FUN_0c65e1d0(0);
    FUN_0c65ee24(1);
    FUN_0c65e7e8(0x200e0bfc,0xf,auStack_118,0xff,&uStack_11e,6000);
    uVar3 = (uint)uStack_11e;
    if (((uVar3 < 2) || (auStack_118[uVar3 - 2] != -0x70)) || (auStack_118[uVar3 - 1] != '\0')) {
      FUN_0c130d20(3,0x2cc1afc8,0x2cd52804);
      YUV_TILED_INPUT(0x3939373a,0x2cc1b000);
    }
    else {
      if (param_2 == 0) {
        FUN_0c130d20(6,0x2cc1b048,0x2cd52804);
      }
      else {
        iVar1 = FUN_0c676b78(0x200e0bf4,param_2,0,&uStack_11c);
        func_0x0c4c8980(auStack_118,0,0x100);
        FUN_0c65e7e8(iVar1,uStack_11c & 0xffff,auStack_118,0xff,&uStack_11e,6000);
        FUN_0c674cf8(auStack_118,uStack_11e);
        uVar3 = (uint)uStack_11e;
        if (((uVar3 < 2) || (auStack_118[uVar3 - 2] != -0x70)) || (auStack_118[uVar3 - 1] != '\0'))
        {
          FUN_0c130d20(3,0x2cc1b008,0x2cd52804);
          YUV_TILED_INPUT(0x3939373a,0x2cc1b040);
          if (uStack_11e != 0) {
            FUN_0c676da0(auStack_118);
          }
        }
        if (iVar1 != 0) {
          aod_alarm_cb(iVar1);
        }
      }
      iVar1 = FUN_0c676b78(0x200e0bf8,param_1,0,&uStack_11c);
      func_0x0c4c8980(auStack_118,0,0x100);
      FUN_0c65e7e8(iVar1,uStack_11c & 0xffff,auStack_118,0xff,&uStack_11e,6000);
      FUN_0c674cf8(auStack_118,uStack_11e);
      if (iVar1 != 0) {
        aod_alarm_cb(iVar1);
      }
      iVar1 = iRam20128d24;
      uVar3 = (uint)uStack_11e;
      if (((uVar3 < 2) || (auStack_118[uVar3 - 2] != -0x70)) || (auStack_118[uVar3 - 1] != '\0')) {
        FUN_0c130d20(3,0x2cc1b07c,0x2cd52804);
        YUV_TILED_INPUT(0x3939373a,0x2cc1b0b4);
        if (uStack_11e != 0) {
          FUN_0c676da0(auStack_118);
        }
      }
      else {
        if (iRam20128d24 != 0) {
          func_0x0c4c8980(iRam20128d24,0,0x40);
          uVar2 = func_0x0c4c85b0(param_1);
          func_0x0c4c8db0(iVar1,param_1,uVar2);
        }
        iVar1 = FUN_0c5b185c(iVar1);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cc1a57c,0x2cd52804,0x2cc1b0bc);
        }
        FUN_0c130d20(6,0x2cc1b0e4,0x2cd52804);
      }
    }
    if (iRam200e0ba0 == 0x502) {
      FUN_0c65e7e8(0x200e0bdc,5,0x20128d68,0xff,0x20128d66,6000);
      FUN_0c130d20(6,0x2cc1a85c,0x2cd52804);
    }
    FUN_0c65ee24(0);
    if ((iRam20128d24 != 0) && (iVar1 = FUN_0c130c48(iRam20128d24,0x2cbe9d50,0x18), iVar1 == 0)) {
      FUN_0c6563f8(0xfa);
    }
    FUN_0c65e1d0(0x4c0);
  }
  return;
}


