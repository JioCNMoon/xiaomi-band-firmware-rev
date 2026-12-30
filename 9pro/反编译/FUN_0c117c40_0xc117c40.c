// FUN_0c117c40 @ 0xc117c40  (thumb)

void FUN_0c117c40(int param_1,int param_2)

{
  undefined1 extraout_r1;
  uint uVar1;
  undefined2 auStack_bc [4];
  int iStack_b4;
  undefined1 uStack_b0;
  
  if (param_1 != 1) {
    if (param_1 != 2) {
      return;
    }
    if ((*(char *)(param_2 + 1) == '\0') || (*(char *)(param_2 + 1) == '\x03')) {
      uRam200bbe91 = 0;
    }
    if ((int)(uRam200bbe4c << 0x19) < 0) {
      uRam200bbe4c = uRam200bbe4c & 0xffffffbf;
      auStack_bc[0] = CONCAT11(auStack_bc[0]._1_1_,*(byte *)(param_2 + 1) - 1 < 2);
      launcher_data_reload_app_name(6,auStack_bc);
    }
    uRam200bbea0 = 0;
    if ((uRam200bbe4c & 4) != 0) {
      uRam200bbea0 = 0;
      return;
    }
    update_icon(uRam200bbe7c);
    uRam200bbe7c = 0xffff;
    if (-1 < (int)(uRam200bbe4c << 0x1c)) {
      uRam200bbe7c = 0xffff;
      return;
    }
    uRam200bbe4c = uRam200bbe4c & 0xfffffff7;
    auStack_bc[0] = CONCAT11(auStack_bc[0]._1_1_,extraout_r1);
    launcher_data_reload_app_name(1,auStack_bc);
    return;
  }
  if (cRam200bbe99 == '\0') {
    uRam200bbea0 = *(undefined1 *)(param_2 + 0x10);
  }
  iRam200bbe80 = FUN_0c10e820(0x9b);
  if (iRam200bbe80 == 0) {
    bes_struct_combin_restore_table_patch(3);
    return;
  }
  func_0x0c4349f0(iRam200bbe80,param_2,0x9b);
  uVar1 = (uint)bRam200bbe9c;
  if (uVar1 == 5) {
    if (cRam200bbe9b == '\x03') {
      if (-1 < (int)(uRam200bbe4c << 0x12)) {
        return;
      }
      goto LAB_0c117c8c;
    }
  }
  else if ((uVar1 - 2 < 3) || (uVar1 == 0x80)) {
    auStack_bc[0] = 0x301;
    uStack_b0 = 1;
    iStack_b4 = param_2;
    use_default_widget_sort(auStack_bc);
    return;
  }
  FUN_0c117b74(&UNK_0c197d31);
LAB_0c117c8c:
  media_adjustable_vol(0);
  return;
}


