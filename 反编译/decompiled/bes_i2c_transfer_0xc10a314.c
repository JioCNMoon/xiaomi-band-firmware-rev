/* bes_i2c_transfer @ 0xc10a314 */

int bes_i2c_transfer(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r6;
  uint in_r12;
  undefined4 uStack00000000;
  
  if (param_4 != unaff_r6) {
    if (param_1[0xc] == 0) {
      uStack00000000 = 1;
      iVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))(*param_1,param_1[0xd]);
      if (iVar1 < 0) {
        return (int)(short)iVar1;
      }
      if (iVar1 != 1) {
        return -0x16;
      }
      in_r12 = (uint)*(ushort *)((int)param_1 + 10);
    }
    else {
      param_1[0xd] = param_1[0xc] + (-in_r12 & param_2);
    }
    param_1[0xb] = unaff_r6;
  }
  return (int)(short)((short)in_r12 - 1U & (ushort)param_2);
}

