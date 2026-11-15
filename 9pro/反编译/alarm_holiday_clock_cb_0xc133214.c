// alarm_holiday_clock_cb @ 0xc133214  (thumb)

int alarm_holiday_clock_cb(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar3 = *(undefined4 **)(param_1 + 0x124);
  iVar1 = func_0x0c4578ac(*(undefined4 *)(param_1 + 0xbf4),&uStack_1c,&uStack_20);
  if (iVar1 == 0) {
    iVar2 = func_0x0c434920(uStack_1c,0,uStack_20);
    if (iVar2 == 0) {
      iVar2 = func_0x0c2fe30c(uStack_1c,1);
      puVar3[2] = iVar2;
      *puVar3 = uStack_1c;
      puVar3[1] = uStack_1c;
      if (((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1b) < 0) || (iVar2 != -1)) {
        *param_2 = 1;
      }
      else {
        FUN_0c12f298(param_1,0x2c6568ed,*(undefined4 *)(param_1 + 0xbf4));
        alarm_msgbox_show(param_1,0x25,0);
        iVar1 = 0x25;
      }
    }
    else {
      (*pcRam200a19cc)(uStack_1c);
      iVar1 = 3;
    }
  }
  return iVar1;
}


