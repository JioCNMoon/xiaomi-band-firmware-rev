/* LOCK_EX @ 0xc8b1f40 */

void LOCK_EX(void)

{
  int iVar1;
  int *unaff_r5;
  int *piVar2;
  int *unaff_r6;
  
  do {
    while( true ) {
      piVar2 = (int *)*unaff_r5;
      if (-1 < (int)((uint)*(byte *)(unaff_r5 + 2) << 0x1f)) break;
      func_0x0c6888b8(unaff_r5[4],unaff_r5[2] & 0xfffffffe);
      func_0x0c6888b8(unaff_r5,0x1c);
      unaff_r5 = piVar2;
      if (piVar2 == (int *)0x0) goto code_r0x0c8b1f66;
    }
    func_0x0c6888b8(unaff_r5,0x1c);
    unaff_r5 = piVar2;
  } while (piVar2 != (int *)0x0);
code_r0x0c8b1f66:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

