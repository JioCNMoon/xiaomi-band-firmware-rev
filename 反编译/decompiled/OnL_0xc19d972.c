/* OnL @ 0xc19d972 */

int OnL(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = func_0x0c186028();
  if (iVar1 == 0) {
    iVar1 = func_0x0c184ea8(unaff_r7 + 0xc,0);
    iVar2 = iRam0c19d9b0;
    if (iVar1 != 0) goto code_r0x0c19d8d6;
    iVar2 = iRam0c19d9ac;
    if (*(int *)(unaff_r7 + 0x30) == 0) {
      if (*(int *)(unaff_r7 + 0x34) != 0) {
        if (unaff_r5 == 0) goto code_r0x0c19d8d6;
code_r0x0c19d932:
        iVar1 = func_0x0c185770();
        if (((iVar1 != 0) || (iVar1 = func_0x0c1855bc(), iVar1 != 0)) ||
           (iVar1 = func_0x0c186028(), iVar1 != 0)) goto LAB_0c19d8ba;
        iVar1 = func_0x0c184ea8();
        iVar2 = iRam0c19d9b0;
        if (iVar1 != 0) goto code_r0x0c19d8d6;
      }
    }
    else {
      if (unaff_r5 == 0) goto code_r0x0c19d8d6;
      iVar1 = func_0x0c1855bc();
      if (((iVar1 != 0) ||
          (iVar1 = func_0x0c185398(unaff_r7 + 0xc,*(undefined4 *)(unaff_r7 + 0x30)), iVar1 != 0)) ||
         (iVar1 = func_0x0c186028(unaff_r7 + 0xc), iVar1 != 0)) goto LAB_0c19d8ba;
      iVar1 = func_0x0c184ea8(unaff_r7 + 0xc,0);
      iVar2 = iRam0c19d9b0;
      if (iVar1 != 0) goto code_r0x0c19d8d6;
      if (*(int *)(unaff_r7 + 0x34) != 0) {
        iVar2 = iRam0c19d9ac;
        if (unaff_r4 == 0) goto code_r0x0c19d8d6;
        goto code_r0x0c19d932;
      }
    }
    iVar2 = 0;
  }
  else {
LAB_0c19d8ba:
    iVar2 = iRam0c19d9b0;
    if ((iVar1 != -0x4200) && (iVar2 = iRam0c19d9ac, iVar1 != -0x4080)) {
      iVar2 = iVar1 + -0x4200;
    }
  }
code_r0x0c19d8d6:
  func_0x0c184738();
  func_0x0c184738(unaff_r7 + 0xc);
  return iVar2;
}

