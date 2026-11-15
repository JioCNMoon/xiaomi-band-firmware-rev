/* FKi @ 0xc18d7ec */

int FKi(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int iVar3;
  
  iVar2 = func_0x0c1860bc();
  func_0x0c184738(unaff_r7 + 0x14);
  if (((iVar2 == 0) && (iVar2 = func_0x0c185770(unaff_r7 + 8), iVar2 == 0)) &&
     (iVar2 = func_0x0c186028(unaff_r7 + 8), iVar2 == 0)) {
    iVar3 = unaff_r4 + 0x3c;
    iVar2 = func_0x0c1860bc(iVar3,unaff_r7 + 8);
    if (((iVar2 == 0) &&
        (iVar2 = func_0x0c185770(iVar3,iVar3,*(undefined4 *)(unaff_r7 + 4)), iVar2 == 0)) &&
       (iVar2 = func_0x0c186028(iVar3,iVar3), iVar2 == 0)) {
      uVar1 = func_0x0c184ae4(iVar3);
      *unaff_r5 = uVar1;
      iVar2 = func_0x0c184c3c(iVar3);
      func_0x0c184738(unaff_r7 + 8);
      if (iVar2 == 0) {
        return 0;
      }
      goto code_r0x0c18d638;
    }
  }
  func_0x0c184738(unaff_r7 + 8);
code_r0x0c18d638:
  return iVar2 + -0x3300;
}

