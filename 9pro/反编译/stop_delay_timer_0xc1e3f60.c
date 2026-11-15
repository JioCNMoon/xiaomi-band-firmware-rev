// stop_delay_timer @ 0xc1e3f60  (thumb)

void stop_delay_timer(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 4);
  }
  uVar2 = (*(byte *)(param_1 + 2) & 0x7f) - 0x2b;
  if (uVar2 < 2) {
    vibrate_custom_timer_cb(iVar1,0,param_3,uVar2,param_4);
    wdt_cb(uVar3);
    FUN_0c1df100(uVar3);
  }
  return;
}


