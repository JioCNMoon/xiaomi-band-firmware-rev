/* EVENT_AUTH_PSK_HMAC_REQ @ 0xc37bfdc */

void EVENT_AUTH_PSK_HMAC_REQ(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  
  *(undefined4 *)(param_4 + 0x44) = unaff_r4;
  if ((float)param_2[2] == 0.0) {
    return;
  }
  *piRam0c37c024 = param_1 + 0x14;
  uVar2 = func_0x0c67e84c(*param_2,param_2[1],uRam0c37c028,0);
  piVar1 = piRam0c37c02c;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  if (*piVar1 != 1) {
    return;
  }
  func_0x0c37bf48(param_1,param_2);
  return;
}

