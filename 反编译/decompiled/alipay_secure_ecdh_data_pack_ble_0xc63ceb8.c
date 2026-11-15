/* alipay_secure_ecdh_data_pack_ble @ 0xc63ceb8 */

void alipay_secure_ecdh_data_pack_ble(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  
  *(undefined4 *)(param_1 + 0x300) = param_3;
  *(int *)(param_1 + 0x304) = in_r12;
  cVar1 = *(char *)(unaff_r6 + param_2);
  *(undefined4 *)(cVar1 + -0x300) = *(undefined4 *)(in_r12 + 0x300);
  *(undefined4 *)(cVar1 + -0x2fc) = 0x3fff3fff;
  func_0x0c130d74(7,uRam0c63cf08,uRam0c63cf04,param_2,unaff_r5 >> 0x11);
  return;
}

