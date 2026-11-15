/* devicereg @ 0xc4a46ac */

void devicereg(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *unaff_r5;
  
  *param_3 = param_4;
  if (param_1 != 0) {
    func_0x0c981570();
  }
  piVar1 = piRam0c4a46fc;
  *unaff_r5 = 0;
  if (*piVar1 != 0) {
    func_0x0c981570();
  }
  *piVar1 = 0;
  return;
}

