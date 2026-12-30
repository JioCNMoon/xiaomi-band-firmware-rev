// FUN_0c31ab5c @ 0xc31ab5c  (thumb)

uint FUN_0c31ab5c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  pbVar1 = (byte *)report_screen_on_count_power_event(0x181);
  if (pbVar1 == (byte *)0x0) {
    uVar7 = 0xfffffff4;
  }
  else {
    uVar8 = Initials(param_1,pbVar1,2,0);
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar2 = (int)uVar8;
    if (iVar2 < 2) {
      aod_alarm_cb(pbVar1,uVar5,iVar2);
      if (-1 < iVar2) {
        return 0xffffffc3;
      }
      piVar4 = (int *)FUN_0c1245bc();
      uVar7 = -*piVar4;
    }
    else {
      uVar6 = (uint)*pbVar1;
      if (uVar6 < 0x80) {
        uVar7 = (uint)pbVar1[1];
        uVar3 = FUN_0c31a6c0(param_1,pbVar1,iVar2,uVar6 + uVar7 + 2);
        if ((int)uVar3 < 0) {
          aod_alarm_cb(pbVar1);
          return uVar3;
        }
        if (param_2 != 0) {
          FUN_0c130ab8(param_2,pbVar1 + 2,0x7f);
        }
        if (param_3 != 0) {
          if (param_4 <= uVar7) {
            uVar7 = param_4;
          }
          func_0x0c4c8db0(param_3,pbVar1 + uVar6 + 2,uVar7);
        }
        aod_alarm_cb(pbVar1);
      }
      else {
        aod_alarm_cb(pbVar1,uVar5,iVar2);
        uVar7 = 0xfffffff9;
      }
    }
  }
  return uVar7;
}


