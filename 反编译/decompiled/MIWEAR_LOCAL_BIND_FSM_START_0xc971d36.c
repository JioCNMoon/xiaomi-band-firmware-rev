/* MIWEAR_LOCAL_BIND_FSM_START @ 0xc971d36 */

void MIWEAR_LOCAL_BIND_FSM_START(void)

{
  int iVar1;
  int *in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  if ((int)((uint)*(byte *)(in_r3 + 3) << 0x1f) < 0) goto code_r0x0c971d56;
  while (func_0x0c6888b8(unaff_r4,0x24), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      in_r3 = unaff_r4 + 2;
      unaff_r5 = (int *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) break;
code_r0x0c971d56:
      func_0x0c6888b8(in_r3[5],in_r3[3] & 0xfffffffe);
      func_0x0c6888b8(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto code_r0x0c971d6e;
    }
  }
code_r0x0c971d6e:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

