/* ID @ 0xc12a812 */

undefined4 ID(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
    return 0;
  }
  func_0x0c1241d4(uRam0c12a830,0x3a,0);
  return 0;
}

