/* ADPT_SPP_Disconnect @ 0xc022b6a */

undefined4 ADPT_SPP_Disconnect(void)

{
  uRam400000a8 = uRam400000a8 & 0xffe3ffff | 0x40000;
  func_0x0c028d4a();
  return 0;
}

