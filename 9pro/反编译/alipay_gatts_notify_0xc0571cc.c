// alipay_gatts_notify @ 0xc0571cc  (thumb)

undefined4 alipay_gatts_notify(short param_1,short param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = ((param_2 - 0x71U & 0xff) + param_1 * 0xe) * 2;
  uVar1 = bluelet_rfcomm_disconnect(sVar2);
  gattc_discovery_start(sVar2,uVar1 & 0xff00 | param_3);
  return 0;
}


