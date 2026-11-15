/* kh @ 0xc0594d0 */

void kh(void)

{
  short sVar1;
  short *unaff_r4;
  short *psVar2;
  short *psVar3;
  int unaff_r5;
  short unaff_r6;
  int unaff_r7;
  
  sVar1 = func_0x0c05aad4();
  psVar2 = unaff_r4;
  do {
    psVar3 = psVar2 + 1;
    *psVar2 = (short)((int)(short)((uint)(((int)sVar1 * (int)unaff_r6 + 0x4000) * 2) >> 0x10) *
                      (int)*psVar2 + ((1 << (unaff_r7 + 1U & 0xff)) >> 1) >>
                     ((int)(short)(unaff_r7 + 1U) & 0xffU));
    psVar2 = psVar3;
  } while (psVar3 != (short *)(unaff_r5 + (int)unaff_r4));
  return;
}

