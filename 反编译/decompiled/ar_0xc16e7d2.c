/* ar @ 0xc16e7d2 */

undefined4 ar(int param_1,undefined4 param_2,int param_3,int param_4)

{
  while (param_1 << 0x1c < 0) {
    func_0x0c4c8414(0x12,uRam0c16e804);
    param_3 = iRam0c16e808;
    param_1 = func_0x0c1241d4(uRam0c16e800,0x3e1);
  }
  return *(undefined4 *)(*(int *)(iRam0c16e80c + param_3 * 4) + (param_4 + 8) * 0x20 + 4);
}

