/* ESHELL @ 0xc88f718 */

undefined4 * ESHELL(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  
  *param_1 = param_3;
  if (param_4 << 0x1f < 0) {
    func_0x0c6888b8(param_1[0xa4],param_1[0xa2] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x97);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x97);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    func_0x0c8dd8b0(param_1);
    return param_1;
  }
  func_0x0c6888b8(param_1[0x99],param_1[0x97] & 0xfffffffe);
  func_0x0c8dd8b0(param_1);
  return param_1;
}

