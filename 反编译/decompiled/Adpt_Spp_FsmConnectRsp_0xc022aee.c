/* Adpt_Spp_FsmConnectRsp @ 0xc022aee */

bool Adpt_Spp_FsmConnectRsp(void)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
    uRam40000070 = uRam40000070 & 0xffff8fff | 0x1000;
  }
  func_0x0c028d4a();
  return in_ZR == '\0';
}

