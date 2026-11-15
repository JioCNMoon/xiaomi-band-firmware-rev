/* buttonTextColor @ 0xc6b37c4 */

bool buttonTextColor(int param_1)

{
  int *piVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = (int)unaff_r4;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r6;
  piVar1 = piRam0c6b3ad0;
  *piRam0c6b3ad0 = param_1;
  piVar1[1] = (int)unaff_r4;
  piVar1[2] = unaff_r6;
  piVar1[3] = unaff_r7;
  if (param_1 != 0) {
    func_0x0c4c89d4(param_1,0,0x77);
    func_0x0c4c89d4(param_1 + 0x78,0,0x54);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  return param_1 == 0;
}

