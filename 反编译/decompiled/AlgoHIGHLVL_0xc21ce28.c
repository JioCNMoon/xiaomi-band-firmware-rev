/* AlgoHIGHLVL @ 0xc21ce28 */

int AlgoHIGHLVL(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  char in_NG;
  char cVar4;
  undefined1 in_ZR;
  char in_OV;
  bool bVar5;
  undefined8 uVar6;
  
  *(undefined1 *)(unaff_r7 + 6) = unaff_r5;
  uVar1 = func_0x0c1241d4(uRam0c21ce30);
  if (!(bool)in_ZR && in_NG == in_OV) {
    iVar2 = func_0x0c129bc4(uVar1,0);
    return -iVar2;
  }
  bVar5 = true;
  cVar4 = '\0';
  uVar6 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
  if (!bVar5 && cVar4 == in_OV) {
    iVar2 = func_0x0c12a2dc((int)uVar6,0,(int)((ulonglong)uVar6 >> 0x20));
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)func_0x0c124610();
    return -*piVar3;
  }
  if (((int)uVar6 == 0) && (unaff_r4 = func_0x0c1299bc(), unaff_r4 == 0)) {
    unaff_r4 = func_0x0c129984();
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c1299ec();
  }
  func_0x0c129984();
  return -unaff_r4;
}

