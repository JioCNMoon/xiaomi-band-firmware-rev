// FUN_0c82fe6c @ 0xc82fe6c  (thumb)

undefined4
FUN_0c82fe6c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_150 [112];
  uint uStack_e0;
  
  if (*(byte *)(param_1 + 1) - 1 < 2) {
    uVar1 = report_screen_on_count_power_event(0x100);
    uVar2 = report_screen_on_count_power_event(0x100);
    FUN_0c12a8bc(uVar1,0x100,0x2cb5c644,param_2,*param_1);
    FUN_0c12a8bc(uVar2,0x100,0x2cb5c644,param_3,*param_1);
    if (*(char *)(param_1 + 1) == '\x01') {
      uVar7 = 0;
      FUN_0c2234c8(0,auStack_150,uVar1);
      FUN_0c221d24(auStack_150);
      iVar5 = FUN_0c222e48(0,auStack_150,uVar1,1,0,0);
      FUN_0c221d24(auStack_150);
      if (iVar5 < 0) {
        FUN_0c85475c(3,0x2cca0da8,0x2cca0d58,0x4f9,0x2cca0d58,uVar1);
        aod_alarm_cb(uVar1);
        aod_alarm_cb(uVar2);
      }
      else {
        iVar3 = FUN_0c222e48(0,auStack_150,uVar2,0x26,0x1a4,0);
        FUN_0c221d24(auStack_150);
        if (iVar3 < 0) {
          FUN_0c222ba8(0,auStack_150,iVar5,0);
          uVar6 = FUN_0c21e1b4(iVar3);
          FUN_0c85475c(3,0x2cca0dd8,0x2cca0d58,0x503,0x2cca0d58,uVar1,iVar3,uVar6);
          aod_alarm_cb(uVar1);
          aod_alarm_cb(uVar2);
        }
        else {
          while( true ) {
            iVar4 = FUN_0c223444(0,auStack_150,iVar3,iVar5,uVar7,0,uStack_e0 - uVar7,0);
            FUN_0c221d24(auStack_150);
            uVar7 = uVar7 + iVar4;
            if (iVar4 == -1) break;
            if (uStack_e0 <= uVar7) {
              FUN_0c222ba8(0,auStack_150,iVar5);
              FUN_0c221d24(auStack_150);
              FUN_0c222ba8(0,auStack_150,iVar3);
              FUN_0c221d24(auStack_150);
              aod_alarm_cb(uVar1);
              aod_alarm_cb(uVar2);
              return 1;
            }
          }
          FUN_0c222ba8(0,auStack_150,iVar5);
          FUN_0c221d24(auStack_150);
          FUN_0c222ba8(0,auStack_150,iVar3);
          FUN_0c221d24(auStack_150);
          uVar6 = FUN_0c21e1b4(iVar3);
          FUN_0c85475c(3,0x2cca0e6c,0x2cca0d58,0x519,0x2cca0d58,iVar3,uVar6);
          aod_alarm_cb(uVar1);
          aod_alarm_cb(uVar2);
        }
      }
    }
    else {
      if (*(char *)(param_1 + 1) == '\x02') {
        iVar5 = FUN_0c222d10(0,auStack_150,uVar2,0x1ff,0);
        FUN_0c221d24(auStack_150);
        if (iVar5 != 0) {
          uVar6 = FUN_0c21e1b4(iVar5);
          FUN_0c85475c(3,0x2cca0e0c,0x2cca0d58,0x527,0x2cca0d58,iVar5,uVar6);
          aod_alarm_cb(uVar1);
          aod_alarm_cb(uVar2);
          return 0;
        }
        uVar6 = FUN_0c82fcd8(param_4,uVar1,uVar2,0xc8efe6d);
        aod_alarm_cb(uVar1);
        aod_alarm_cb(uVar2);
        return uVar6;
      }
      FUN_0c85475c(3,0x2cca0e3c,0x2cca0d58,0x532,0x2cca0d58);
      aod_alarm_cb(uVar1);
      aod_alarm_cb(uVar2);
    }
  }
  else {
    FUN_0c85475c(3,0x2cca0d6c,0x2cca0d58,0x4e7,0x2cca0d58,(uint)*(byte *)(param_1 + 1),*param_1);
  }
  return 0;
}


