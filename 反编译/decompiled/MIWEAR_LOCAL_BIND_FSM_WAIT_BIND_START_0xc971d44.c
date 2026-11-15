/* MIWEAR_LOCAL_BIND_FSM_WAIT_BIND_START @ 0xc971d44 */

/* WARNING: Instruction at (ram,0x0c971d46) overlaps instruction at (ram,0x0c971d44)
    */

void MIWEAR_LOCAL_BIND_FSM_WAIT_BIND_START(void)

{
  int iVar1;
  int *unaff_r5;
  int *piVar2;
  int *unaff_r6;
  int unaff_r9;
  undefined4 in_cr11;
  
  coprocessor_load(1,in_cr11,unaff_r9 + 0x254);
  do {
    while( true ) {
      piVar2 = (int *)*unaff_r5;
      if (-1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) break;
      func_0x0c6888b8(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
      func_0x0c6888b8(unaff_r5,0x24);
      unaff_r5 = piVar2;
      if (piVar2 == (int *)0x0) goto code_r0x0c971d6e;
    }
    func_0x0c6888b8(unaff_r5,0x24);
    unaff_r5 = piVar2;
  } while (piVar2 != (int *)0x0);
code_r0x0c971d6e:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

