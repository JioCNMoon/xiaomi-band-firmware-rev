/* zh_HK @ 0xc5c68a0 */

int zh_HK(uint param_1)

{
  int iVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    iVar1 = (uint)((ulonglong)uRam0c5c68cc * (ulonglong)param_1 >> 0x21) * 200 + 1000;
    if (4999 < iVar1) {
      iVar1 = 5000;
    }
    return iVar1;
  }
  return 2000;
}

