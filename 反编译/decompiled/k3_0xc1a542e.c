/* k3 @ 0xc1a542e */

void k3(ushort *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int in_r12;
  
  if (param_3 == in_r12) {
    param_4 = 2;
  }
  uVar1 = (param_4 - param_3) - 1;
  *param_1 = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  return;
}

