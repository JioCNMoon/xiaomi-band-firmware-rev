// FUN_0c18e09c @ 0xc18e09c  (thumb)

bool FUN_0c18e09c(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  int unaff_r7;
  
  uVar1 = tv_nodata_create(in_r3 + 0x13c);
  piVar2 = (int *)loader_get_cur_theme_color_group_table(uVar1,unaff_r7 + 0x14,unaff_r7 + 0x10);
  iVar4 = *piVar2;
  if (iVar4 == 0) {
    iVar3 = FUN_0c4916d8(0x14);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
    trial_restore_last_wf(uVar1,*(undefined4 *)(unaff_r7 + 0x14),piVar2,iVar3);
  }
  return iVar4 == 0;
}


