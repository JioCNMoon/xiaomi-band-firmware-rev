/* Adpt_Spp_FsmRxDataRsp @ 0xc022b2c */

undefined4 Adpt_Spp_FsmRxDataRsp(void)

{
  uRam40000180 = uRam40000180 & 0xffff8fff | 0x1000;
  func_0x0c028d4a();
  return 0;
}

