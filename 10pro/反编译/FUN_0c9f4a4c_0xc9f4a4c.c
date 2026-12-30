// FUN_0c9f4a4c @ 0xc9f4a4c  (thumb)

undefined4 FUN_0c9f4a4c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 *puStack_b4;
  
  if (iRam20140ebc == 0) {
    FUN_0c130d20(3,0x2ccbc558,0x2ccbc4d8,0x2cdc2214);
  }
  else {
    uRam20140ec8 = param_3;
    puVar1 = (undefined2 *)report_screen_on_count_power_event(param_2 + 2);
    if (puVar1 == (undefined2 *)0x0) {
      FUN_0c130d20(3,0x2ccbc580,0x2ccbc4d8,0x2cdc2214);
    }
    else {
      func_0x0ca01220(puVar1 + 1,param_1,param_2);
      *puVar1 = (short)param_2;
      func_0x0ca00c08(&uStack_bc,0,0xa4);
      uStack_bc = 0x150013;
      uStack_b8 = 0x2ffff;
      puStack_b4 = puVar1;
      iVar2 = FUN_0c70fcec(&uStack_d4,0x2cdc3e04,&uStack_bc);
      uVar4 = uStack_d4;
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cc15e14,0x2ccbc4d8,0x2cdc2214);
        aod_alarm_cb(puVar1);
      }
      else {
        iVar2 = report_screen_on_count_power_event(uStack_d4);
        if (iVar2 != 0) {
          FUN_0c70f540(auStack_d0,iVar2,uVar4);
          iVar3 = FUN_0c70fc74(auStack_d0,0x2cdc3e04,&uStack_bc);
          if (iVar3 == 0) {
            if (iStack_c0 == 0) {
              iStack_c0 = 0x2cb77080;
            }
            FUN_0c130d20(3,0x2cc11a18,0x2ccbc4d8,0x2cdc2214,iStack_c0);
            aod_alarm_cb(puVar1);
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = FUN_0c9fdc5c(iRam20140ebc,0xb,iVar2,uStack_d4,0,0);
            aod_alarm_cb(puVar1);
          }
          aod_alarm_cb(iVar2);
          return uVar4;
        }
        FUN_0c130d20(3,0x2ccbc59c,0x2ccbc4d8,0x2cdc2214);
        aod_alarm_cb(puVar1);
      }
    }
  }
  return 0xffffffff;
}


