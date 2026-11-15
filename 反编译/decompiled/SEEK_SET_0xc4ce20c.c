/* SEEK_SET @ 0xc4ce20c */

uint SEEK_SET(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint in_r3;
  uint unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int iStack00000000;
  
code_r0x0c4ce20c:
  if (in_r3 == unaff_r10) {
    unaff_r5 = unaff_r5 + 1 & 0xffff;
  }
code_r0x0c4ce214:
  do {
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0xa2) {
      return unaff_r5;
    }
    iStack00000000 = *(int *)(*unaff_r6 + unaff_r4 * 0x14 + 8);
    iVar2 = 0;
    iVar3 = iRam0c4ce23c;
    do {
      piVar1 = (int *)(iVar3 + 8);
      iVar3 = iVar3 + 0x10;
      if (iStack00000000 == *piVar1) {
        if ((unaff_r4 & 0xffff) < unaff_r8) goto code_r0x0c4ce214;
        in_r3 = (uint)*(byte *)(unaff_r9 + iVar2 * 0x10 + 0xc);
        goto code_r0x0c4ce20c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xa3);
    func_0x0c130d74(3,uRam0c4ce244,uRam0c4ce240);
  } while( true );
}

