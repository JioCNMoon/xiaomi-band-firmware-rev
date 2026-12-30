// sports_control_resume_device @ 0xc166084  (thumb)

undefined4 sports_control_resume_device(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  
  load_slot_position_from_file();
  FUN_0c14ae6c();
  FUN_0c14abec();
  FUN_0c14abd6();
  iVar1 = *(int *)(unaff_r7 + 0x14);
  if (-1 < iVar1) {
    load_slot_position_from_file();
    FUN_0c14abec();
    *(undefined4 *)(iVar1 * 0x14 + *(int *)(unaff_r8 + 0x124) + 8) = *(undefined4 *)(unaff_r4 + 4);
  }
  return *(undefined4 *)(unaff_r7 + 0x50);
}


