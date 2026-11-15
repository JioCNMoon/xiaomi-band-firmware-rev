/* hvB @ 0xc0e2fd8 */

uint hvB(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint unaff_r4;
  uint *unaff_r6;
  
  if (-1 < (int)((uint)*(byte *)((int)unaff_r6 + 7) << 0x1f)) {
    return 0xfffffff3;
  }
  if ((param_4 == 0 && (*unaff_r6 <= param_1) <= param_4) &&
     (-(param_4 + CARRY4(unaff_r4,param_1)) < (uint)(unaff_r4 + param_1 <= *unaff_r6))) {
    func_0x0c4c8e04(param_1 * (ushort)unaff_r6[1] + unaff_r6[2],param_2,
                    (ushort)unaff_r6[1] * unaff_r4);
    return unaff_r4;
  }
  return 0xffffffe5;
}

