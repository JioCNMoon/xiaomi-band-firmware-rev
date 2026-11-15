/* miwear_schd_psk_hmac_result @ 0xc797ef0 */

void miwear_schd_psk_hmac_result
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_4 = *param_2;
  param_4[1] = uVar1;
  param_4[2] = uVar2;
  return;
}

