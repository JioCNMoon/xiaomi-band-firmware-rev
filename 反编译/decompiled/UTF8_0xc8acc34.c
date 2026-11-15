/* UTF8 @ 0xc8acc34 */

/* WARNING: Instruction at (ram,0x0c8acc36) overlaps instruction at (ram,0x0c8acc34)
    */

void UTF8(void)

{
  int iVar1;
  int *piVar2;
  int *unaff_r5;
  int *unaff_r6;
  char in_ZR;
  undefined8 extraout_d1;
  undefined8 in_d1;
  
  while (VectorDotProduct(in_d1,in_d1,0), piVar2 = unaff_r5, in_ZR == '\0') {
    while( true ) {
      unaff_r5 = (int *)*piVar2;
      if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1f) < 0) break;
      func_0x0c6888b8(piVar2,0x24);
      piVar2 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c8acc3a;
    }
    func_0x0c6888b8(piVar2[7],piVar2[5] & 0xfffffffe);
    func_0x0c6888b8(piVar2,0x24);
    in_d1 = extraout_d1;
    in_ZR = unaff_r5 == (int *)0x0;
  }
LAB_0c8acc3a:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

