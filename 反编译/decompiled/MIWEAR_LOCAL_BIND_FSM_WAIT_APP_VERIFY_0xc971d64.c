/* MIWEAR_LOCAL_BIND_FSM_WAIT_APP_VERIFY @ 0xc971d64 */

void MIWEAR_LOCAL_BIND_FSM_WAIT_APP_VERIFY(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  while (func_0x0c6888b8(unaff_r4,param_2), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) break;
      func_0x0c6888b8(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto code_r0x0c971d6e;
    }
    func_0x0c6888b8(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    param_2 = 0x24;
  }
code_r0x0c971d6e:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

