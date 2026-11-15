/* buffersize @ 0xc4c05e8 */

void buffersize(void)

{
  longlong lVar1;
  int iVar2;
  char *unaff_r4;
  int *unaff_r7;
  
  func_0x0c134a00();
  iVar2 = func_0x0c134b90(unaff_r7 + 3);
  iVar2 = iVar2 - *unaff_r7;
  lVar1 = (longlong)iRam0c4c0618;
  unaff_r4[4] = '\0';
  unaff_r4[5] = '\0';
  unaff_r4[6] = '\0';
  unaff_r4[7] = '\0';
  unaff_r4[1] = '\0';
  *unaff_r4 = (char)((int)((ulonglong)(lVar1 * iVar2) >> 0x20) + iVar2 >> 9) - (char)(iVar2 >> 0x1f)
  ;
  unaff_r4[2] = '\0';
  return;
}

