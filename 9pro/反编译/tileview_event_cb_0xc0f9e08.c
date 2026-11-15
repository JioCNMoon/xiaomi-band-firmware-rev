// tileview_event_cb @ 0xc0f9e08  (thumb)

void tileview_event_cb(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = alipay_start_adv(param_1,5,0x20);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0x2c64af88;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined2 *)(iVar1 + 6) = 0xff;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}


