// wear_control_vb @ 0xc1e4034  (thumb)

void wear_control_vb(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((uint)*(byte *)(param_1 + 0x60) << 0x1d) >> 0x1f != param_2) {
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0xfb | (byte)((param_2 & 1) << 2);
    if (param_2 == 0) {
      da_DK();
      vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x2c));
      func_0x0c1d8498(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24);
      iVar1 = func_0x0c434888(uVar2);
      iVar1 = func_0x0c1d78e8(iVar1 + 1);
      *(int *)(param_1 + 0x2c) = iVar1;
      if (iVar1 == 0) {
        return;
      }
      func_0x0c0669b4(iVar1,uVar2);
      get_downkey_appid(param_1);
      da_DK(param_1);
    }
    wdt_cb(param_1);
  }
  return;
}


