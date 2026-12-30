// FUN_0c115670 @ 0xc115670  (thumb)

undefined4 FUN_0c115670(void)

{
  undefined1 auStack_bc [176];
  
  if (sRam200bbe7c == -1) {
    auStack_bc[0] = 3;
  }
  else {
    uRam200bbe4c = uRam200bbe4c & 0xfffffffb;
    if (bRam200bbe98 - 2 < 2) {
      bes_struct_combin_restore_table_patch(0);
    }
    else if (bRam200bbe98 == 4) {
      if (cRam200bbe9c != '\x05') {
        bes_struct_combin_restore_table_patch(0);
      }
      uRam200bbe4c = uRam200bbe4c | 8;
      return 1;
    }
    if (sRam200bbe2e != -1) {
      FUN_0c44e2bc();
    }
    update_icon(sRam200bbe7c);
    sRam200bbe7c = -1;
    auStack_bc[0] = 0;
  }
  launcher_data_reload_app_name(1,auStack_bc);
  return 1;
}


