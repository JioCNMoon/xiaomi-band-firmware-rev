/* qF @ 0xc0020b8 */

longlong qF(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  param_4[1] = param_3;
  param_4[0xe] = param_3;
  *param_4 = param_3;
  return (ulonglong)(uint)(param_1 << 8) << 0x20;
}

