// FUN_0c307098 @ 0xc307098  (thumb)

undefined4 FUN_0c307098(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0c12bcd8(*param_3);
  uVar4 = param_3[1];
  uVar2 = FUN_0c1306b4(uVar4);
  iVar3 = report_screen_on_count_power_event(0x20);
  if (iVar3 == 0) {
    aod_alarm_cb(uVar2);
    uVar2 = 0xfffffff7;
  }
  else {
    *(undefined2 *)(iVar3 + 10) = uVar1;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    uVar1 = func_0x0c4c85b0(uVar4);
    *(undefined2 *)(iVar3 + 0x14) = uVar1;
    FUN_0c2ea5ec(0x20104ea8,&UNK_0c3c74fd,iVar3);
    uVar2 = 0;
  }
  return uVar2;
}


