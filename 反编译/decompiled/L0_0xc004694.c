/* L0 @ 0xc004694 */

void L0(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  *(uint *)(param_2 + 0x38) = param_4 & 0xffff9fff | param_3 << 0xd;
  return;
}

