/* K2F @ 0xc2616e4 */

undefined8 K2F(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint in_lr;
  
  uVar2 = in_lr * 4 + param_1;
  uVar1 = uVar2 * 8;
  return CONCAT44(((param_1 * 0x10 +
                   (param_2 << 2 | in_lr >> 0x1e) + (uint)CARRY4(in_lr * 4,param_1)) * 8 |
                  uVar2 >> 0x1d) + ((int)param_3 >> 0x1f) + (uint)CARRY4(param_3,uVar1),
                  param_3 + uVar1);
}

