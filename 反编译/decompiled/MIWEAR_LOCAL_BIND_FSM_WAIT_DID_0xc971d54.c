/* MIWEAR_LOCAL_BIND_FSM_WAIT_DID @ 0xc971d54 */

void MIWEAR_LOCAL_BIND_FSM_WAIT_DID(void)

{
  int iVar1;
  undefined4 *in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  char in_NG;
  
  while( true ) {
    if (in_NG == '\0') {
      func_0x0c6888b8(unaff_r4,0x24);
    }
    else {
      func_0x0c6888b8(in_r3[5],in_r3[3] & 0xfffffffe);
      func_0x0c6888b8(unaff_r4,0x24);
    }
    if (unaff_r5 == (undefined4 *)0x0) break;
    in_r3 = unaff_r5 + 2;
    in_NG = (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f) < 0;
    unaff_r4 = unaff_r5;
    unaff_r5 = (undefined4 *)*unaff_r5;
  }
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

