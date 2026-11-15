/* gr @ 0xc1d0a1c */

undefined4 gr(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r6;
  int *unaff_r8;
  int iStack00000000;
  
  iVar2 = unaff_r4[0xc];
  iStack00000000 = iVar2 + 1;
  if ((int)unaff_r4[0xd] < iStack00000000) {
    iVar2 = func_0x0c1d0610(*unaff_r4,unaff_r4 + 0xb,4,unaff_r4 + 0xd);
    if (iVar2 != 0) {
      *unaff_r8 = 0;
      return 0xffffffff;
    }
    iVar2 = unaff_r4[0xc];
    iStack00000000 = iVar2 + 1;
  }
  unaff_r4[0xc] = iStack00000000;
  *(int *)(unaff_r4[0xb] + iVar2 * 4) = unaff_r4[8] + unaff_r6;
  iVar1 = unaff_r4[8];
  *(int *)(unaff_r4[9] + unaff_r6 * 4) = iVar2 + iVar1;
  *unaff_r8 = iVar2 + iVar1;
  return 0;
}

