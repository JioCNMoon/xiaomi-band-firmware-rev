/* Adpt_Spp_ConnectInd @ 0xc022be8 */

undefined4 Adpt_Spp_ConnectInd(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  *(uint *)(param_3 + 0x74) = param_4 & 0xffffffc7 | 8;
  func_0x0c028d4a();
  return 0;
}

