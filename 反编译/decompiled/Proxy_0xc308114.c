/* Proxy @ 0xc308114 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Proxy(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r7;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack00000004;
  undefined4 uStack00000010;
  
  uStack00000004 = _DAT_0c308154;
  if (!in_CY || in_ZR) {
    uStack00000004 = *(undefined4 *)(_DAT_0c308158 + param_3 * 4);
  }
  uStack00000010 = uRam0c308164;
  if ((in_r12 != 1) && (uStack00000010 = _DAT_0c30815c, in_r12 != 2)) {
    uStack00000010 = _DAT_0c308154;
  }
  func_0x0c130d74(*(undefined4 *)(unaff_r7 + 0x1c),uRam0c308160,param_1);
  return;
}

