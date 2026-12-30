// FUN_0c7bebcc @ 0xc7bebcc  (thumb)

void FUN_0c7bebcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  iVar1 = FUN_0c7a291c(param_2);
  if (iVar1 != 0) goto LAB_0c7bec24;
  if (param_1 == 0) {
    iVar1 = 0x2cc0b188;
    if (param_6 != 0) {
      iVar1 = param_6;
    }
    iVar1 = FUN_0c7a20a0(param_2,param_3,iVar1,param_6,uVar2);
    if (iVar1 == 0) {
      FUN_0c7beba8(3,0x2cc8d518,0x2cc8f1f8,0xe8);
    }
LAB_0c7bec00:
    iVar1 = FUN_0c7a20a0(param_2,param_5,0x2cc0b188);
  }
  else {
    iVar1 = FUN_0c7a20a0(param_2,param_4,param_6,param_1,uVar2);
    if (iVar1 == 0) {
      FUN_0c7beba8(3,0x2cc8d594,0x2cc8f1f8,0xea);
    }
    if (-1 < param_1) goto LAB_0c7bec00;
    iVar1 = FUN_0c7a20a0(param_2,param_5,0x2cc171b4);
  }
  if (iVar1 == 0) {
    FUN_0c7beba8(3,0x2cc8d60c,0x2cc8f1f8,0xec);
  }
  charger_chg_proc_algostop(param_2,param_3);
  charger_chg_proc_algostop(param_2,param_4);
  charger_chg_proc_algostop(param_2,param_5);
LAB_0c7bec24:
  if (param_7 != (int *)0x0) {
    if (*param_7 != 0) {
      FUN_0c7a28f4();
    }
    if (param_7[6] != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_7);
  }
  return;
}


