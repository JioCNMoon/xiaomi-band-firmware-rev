/* PATHINFO_FILENAME @ 0xc31b784 */

int PATHINFO_FILENAME(void)

{
  int iVar1;
  int *piVar2;
  uint in_r3;
  code *unaff_r8;
  byte *in_r12;
  
  while( true ) {
    if (in_r3 == 8) {
      iVar1 = func_0x0c31b6a0();
      if (iVar1 < 0) {
        piVar2 = (int *)func_0x0c124610();
        iVar1 = -*piVar2;
        goto code_r0x0c31b7b2;
      }
      (*unaff_r8)(in_r12 + 1);
      in_r12 = (byte *)func_0x0c1245e4();
    }
    else {
      in_r12 = (byte *)func_0x0c1245e4();
    }
    if (in_r12 == (byte *)0x0) break;
    in_r3 = (uint)*in_r12;
  }
  iVar1 = 0;
code_r0x0c31b7b2:
  func_0x0c1245b8();
  return iVar1;
}

