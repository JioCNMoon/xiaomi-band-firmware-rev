/* scrollSnapAlign @ 0xc9d5b84 */

void scrollSnapAlign(undefined4 param_1)

{
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr11;
  
  if (in_CY && !in_ZR) {
    coprocessor_load(0xd,in_cr11,param_1);
    func_0x0c130d74(3,uRam0c9d5b90,uRam0c9d5b8c,uRam0c9d5b88);
  }
  return;
}

