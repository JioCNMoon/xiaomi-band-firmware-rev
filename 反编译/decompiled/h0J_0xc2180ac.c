/* h0J @ 0xc2180ac */

undefined4 h0J(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint *unaff_r5;
  uint uVar5;
  uint unaff_r8;
  undefined4 *unaff_r9;
  uint unaff_r10;
  undefined4 uVar6;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while (uVar4 = unaff_r4, !(bool)in_ZR && in_NG == in_OV) {
    while( true ) {
      uVar3 = *unaff_r5;
      unaff_r9 = unaff_r9 + 1;
      uVar6 = *unaff_r9;
      if ((int)(((unaff_r8 | uVar4) ^ uVar3) << 0x1f) < 0) break;
      bVar1 = (int)unaff_r10 <= (int)uVar4;
      uVar4 = uVar4 + 1;
      if (bVar1) goto code_r0x0c2180b2;
    }
    uVar2 = unaff_r5[2];
    uVar5 = (int)(unaff_r5[1] * 3) / 2;
    if ((int)unaff_r5[1] <= (int)uVar3) {
      if ((int)uVar5 < (int)(uVar3 + 1)) {
        uVar5 = uVar3 + 1;
      }
      uVar2 = (*(code *)unaff_r5[4])(unaff_r5[3],uVar2,uVar5 << 2);
      if (uVar2 == 0) {
        return 0xffffffff;
      }
      unaff_r5[1] = uVar5;
      unaff_r5[2] = uVar2;
      uVar3 = *unaff_r5;
    }
    in_OV = SBORROW4(unaff_r10,uVar4);
    in_NG = (int)(unaff_r10 - uVar4) < 0;
    unaff_r4 = uVar4 + 1;
    *unaff_r5 = uVar3 + 1;
    *(undefined4 *)(uVar2 + uVar3 * 4) = uVar6;
    in_ZR = unaff_r10 == uVar4;
  }
code_r0x0c2180b2:
  func_0x0c217d28();
  return 0;
}

