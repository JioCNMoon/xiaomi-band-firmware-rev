/* frequency @ 0xc638bfc */

undefined4 frequency(void)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  
  for (; iVar2 = unaff_r6, unaff_r5 < in_r3; unaff_r5 = unaff_r5 + 1) {
    while (unaff_r6 = iVar2 + 0x18, *(int *)(iVar2 + 0x15c) != 0) {
      func_0x0c13904c();
      iVar1 = unaff_r7[5];
      *(undefined4 *)(iVar2 + 0x15c) = unaff_r8;
      in_r3 = *(int *)(iVar1 + 0x234);
      unaff_r5 = unaff_r5 + 1;
      iVar2 = unaff_r6;
      if (in_r3 <= unaff_r5) goto code_r0x0c638c04;
    }
  }
code_r0x0c638c04:
  func_0x0c17587c();
  func_0x0c13904c(*unaff_r7);
  return 0xffffffff;
}

