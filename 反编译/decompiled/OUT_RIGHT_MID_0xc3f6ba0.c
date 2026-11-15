/* OUT_RIGHT_MID @ 0xc3f6ba0 */

undefined4 OUT_RIGHT_MID(int param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_1 != param_3) {
    return 0;
  }
  *(byte *)(param_4 + 0xec) = *(byte *)(param_4 + 0xec) & 0xfe;
  return 1;
}

