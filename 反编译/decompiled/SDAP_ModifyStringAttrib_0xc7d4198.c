/* SDAP_ModifyStringAttrib @ 0xc7d4198 */

void SDAP_ModifyStringAttrib(int param_1)

{
  ushort uVar1;
  uint *unaff_r4;
  uint *unaff_r6;
  int unaff_r7;
  
  *(short *)((int)unaff_r6 + 0xe) = (short)param_1;
  uVar1 = *(ushort *)(unaff_r7 + param_1);
  *unaff_r6 = (uint)uVar1;
  *unaff_r4 = (uint)uVar1;
  func_0x0c7cb2b0();
  return;
}

