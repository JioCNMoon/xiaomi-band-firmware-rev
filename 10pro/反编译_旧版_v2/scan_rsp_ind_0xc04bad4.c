// scan_rsp_ind @ 0xc04bad4  (FUN_0c3a2658)

uint scan_rsp_ind(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  byte unaff_r7;
  undefined4 in_cr2;
  
  uVar2 = func_0x0c026fe0();
  uRam40003008 = 0x82;
  coprocessor_store(3,in_cr2,uVar2);
  func_0x0c0268fc(in_r3,in_r3);
  FUN_0c026220();
  *unaff_r6 = unaff_r4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r7);
  }
  return (uint)unaff_r7;
}


