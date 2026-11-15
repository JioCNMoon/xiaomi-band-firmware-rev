/* MIWEAR_LOGIN_MS_FSM_WAIT_DEVICE_VERIFY @ 0xc17328c */

uint MIWEAR_LOGIN_MS_FSM_WAIT_DEVICE_VERIFY
               (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r10;
  int in_lr;
  undefined4 in_cr2;
  undefined4 uStack00000018;
  
  coprocessor_loadlong(0xc,in_cr2,unaff_r10 + -0x330);
  coprocessor_store(0xc,in_cr2,in_lr + 0x330);
  if (3 < param_1) {
    uStack00000018 = param_4;
    func_0x0c4c8414(0x11,uRam0c1732cc);
    param_1 = uRam0c1732d0;
    func_0x0c1241d4(uRam0c1732d4,0x2ae);
  }
  return ((*(uint *)(*(int *)(iRam0c1732d8 + param_1 * 0xc) + 0x18) ^ 0x20) << 0x1a) >> 0x1f;
}

