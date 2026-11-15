/* nslookup @ 0xc07c70c */

void nslookup(void)

{
  int iVar1;
  int *in_r3;
  uint unaff_r4;
  int unaff_r8;
  
  while( true ) {
    iVar1 = func_0x0c07bcc4(*(undefined4 *)(*in_r3 + unaff_r4 * 4));
    unaff_r4 = unaff_r4 + 1;
    if (iVar1 == 2) {
      return;
    }
    in_r3 = *(int **)(unaff_r8 + 8);
    if (in_r3 == (int *)0x0) break;
    if (*(ushort *)(in_r3 + 0xc) <= unaff_r4) {
      return;
    }
  }
  return;
}

