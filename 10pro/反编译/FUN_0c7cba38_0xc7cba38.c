// FUN_0c7cba38 @ 0xc7cba38  (thumb)

int FUN_0c7cba38(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_48;
  
  iVar1 = report_screen_on_count_power_event(0x30);
  if (iVar1 == 0) {
    FUN_0c7cb928(3,0x2cc93aac,0x2cc93a9c,0x2f5,param_1);
  }
  else {
    if (*(int *)(param_2 + 0x70) == 0) {
      FUN_0c7cb928(3,0x2cc93aac,0x2cc93a9c,0x2f5,param_1);
    }
    else {
      iVar2 = FUN_0c111e9c(param_1,auStack_80);
      *(int *)(param_2 + 0x40) = iVar2;
      if (iVar2 == 0) {
        iVar2 = FUN_0c7b1cec(*(undefined4 *)(param_2 + 0x70),param_1);
        if (iVar2 != 0) {
          bVar4 = (uStack_78 & 0xf000) == 0x4000;
          *(int *)(iVar1 + 0x28) = iVar1 + 0x28;
          *(int *)(iVar1 + 0x2c) = iVar1 + 0x28;
          if (bVar4) {
            uStack_60 = 0;
            uStack_5c = 0;
          }
          *(undefined4 *)(iVar1 + 8) = uStack_60;
          *(undefined4 *)(iVar1 + 0xc) = uStack_5c;
          *(undefined8 *)(iVar1 + 0x10) = uStack_48;
          *(int *)(iVar1 + 0x20) = iVar1 + 0x20;
          *(int *)(iVar1 + 0x24) = iVar1 + 0x20;
          *(undefined4 *)(iVar1 + 0x18) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(bool *)iVar1 = bVar4;
          *(int *)(iVar1 + 4) = iVar2;
          return iVar1;
        }
        FUN_0c7cb928(3,0x2cc93b20,0x2cc93a9c,0x302,param_1,*(undefined4 *)(param_2 + 0x70));
      }
      else {
        piVar3 = (int *)FUN_0c1245bc();
        *(int *)(param_2 + 0x40) = -*piVar3;
        FUN_0c7cb928(3,0x2cc93ae0,0x2cc93a9c,0x2fc,param_1);
      }
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


