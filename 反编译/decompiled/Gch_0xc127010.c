/* Gch @ 0xc127010 */

int Gch(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  int unaff_r8;
  
  in_r3 = in_r3 + 1;
  iVar1 = func_0x0c1306dc();
  iVar3 = unaff_r8 - (in_r3 - unaff_r6);
  if (iVar1 < 0) {
code_r0x0c126f6c:
    iVar2 = 1;
  }
  else {
    iVar2 = func_0x0c126f4c(in_r3,iVar3,unaff_r5 + iVar1);
    iVar1 = unaff_r5 + iVar1;
    if (iVar2 != 0) {
      do {
        if (unaff_r5 == iVar1) goto code_r0x0c126f6c;
        iVar2 = func_0x0c126f4c(in_r3,iVar3,iVar1 + -1);
        iVar1 = iVar1 + -1;
      } while (iVar2 != 0);
      iVar2 = 0;
    }
  }
  return iVar2;
}

