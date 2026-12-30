// lv_vg_lite_path_format_len @ 0xc04bad4  (thumb)

uint lv_vg_lite_path_format_len(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  byte unaff_r7;
  undefined4 in_cr2;
  
  uVar2 = FUN_0c026fe0();
  uRam40003008 = 0x82;
  coprocessor_store(3,in_cr2,uVar2);
  FUN_0c0268fc(in_r3,in_r3);
  pKlJpI();
  *unaff_r6 = unaff_r4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r7);
  }
  return (uint)unaff_r7;
}


