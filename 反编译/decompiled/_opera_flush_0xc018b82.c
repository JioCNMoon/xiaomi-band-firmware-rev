/* _opera_flush @ 0xc018b82 */

undefined4 _opera_flush(void)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int in_r3;
  char unaff_r4;
  int iVar4;
  char *unaff_r5;
  int unaff_r6;
  
  if (2 < in_r3) {
    unaff_r5[3] = '\x02';
    iVar4 = (int)(char)(unaff_r4 + -1);
    while ('\0' < (char)iVar4) {
      pcVar1 = (char *)(unaff_r6 + iVar4);
      pcVar2 = (char *)(unaff_r6 + iVar4);
      iVar4 = iVar4 + -1;
      if (*(short *)(unaff_r5 + (*pcVar1 + 2) * 0x28 + 0xb8) <
          *(short *)(unaff_r5 + *pcVar1 * 0x28 + 0xe0)) {
        cVar3 = *pcVar2 + '\x01';
      }
      else {
        cVar3 = *pcVar2 + '\x02';
      }
      func_0x0c018204(1,0,(int)*unaff_r5 - (int)cVar3);
    }
  }
  return 1;
}

