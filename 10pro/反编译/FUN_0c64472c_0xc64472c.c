// FUN_0c64472c @ 0xc64472c  (thumb)

void FUN_0c64472c(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = param_3;
  iVar1 = report_screen_on_count_power_event(0x100);
  uStack_2c = (undefined1)uVar4;
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc1221c,0x2cc10980,0x2cd49e1c);
  }
  else {
    uVar3 = param_2 - 1U & 0xff;
    if (10 < uVar3) {
      uStack_2c = 1;
    }
    uStack_2a = 0;
    if (uVar3 < 0xb) {
      uStack_2c = *(undefined1 *)(uVar3 + 0x2cd49da0);
    }
    uStack_2b = param_4;
    uStack_28 = param_3;
    uStack_24 = param_1;
    iVar2 = FUN_0c9fdf38(0x16,0x18,&uStack_2c,0xc,iVar1,0x100);
    if (iVar2 != 0) {
      FUN_0c648a1c(0xb,iVar1,iVar2);
    }
    aod_alarm_cb(iVar1);
  }
  return;
}


