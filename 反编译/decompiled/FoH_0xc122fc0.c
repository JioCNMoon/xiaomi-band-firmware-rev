/* FoH @ 0xc122fc0 */

longlong FoH(uint param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  longlong lVar1;
  
  if ((param_1 >> 0x1c == 0) && (lVar1 = func_0x0c11b9b8(), -1 < lVar1)) {
    lVar1 = lVar1 + CONCAT44(unaff_r4,unaff_r5);
    if ((-1 < lVar1) && ((int)((ulonglong)lVar1 >> 0x20) < 8)) {
      *(longlong *)(unaff_r6 + 8) = lVar1;
      goto code_r0x0c122fac;
    }
  }
  func_0x0c114424(0xffffffea);
  lVar1 = -1;
code_r0x0c122fac:
  func_0x0c114408();
  return lVar1;
}

