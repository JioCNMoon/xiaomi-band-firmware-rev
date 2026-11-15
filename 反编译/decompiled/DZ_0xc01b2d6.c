/* DZ @ 0xc01b2d6 */

void DZ(undefined4 param_1,undefined4 param_2)

{
  undefined1 unaff_r4;
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  if (in_CY && !in_ZR) {
    func_0x0c029618(2,param_2,uRam0c01b30c);
  }
  else {
    func_0x0c029618(2,uRam0c01b304,uRam0c01b308);
    *(undefined1 *)(unaff_r5 + 2) = unaff_r4;
  }
  return;
}

