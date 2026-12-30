// create_content @ 0xc115618  (thumb)

undefined4 create_content(void)

{
  ushort uVar1;
  byte abStack_b4 [172];
  
  uVar1 = uRam200bbe96 & 0xfffe;
  if (((int)((uint)uRam200bbe96 << 0x1f) < 0) && (cRam200bbe98 != '\0')) {
    uRam200bbe96 = uVar1 | 2;
    bes_struct_combin_restore_table_patch(0);
  }
  else {
    abStack_b4[0] = (byte)uRam200bbe96 & 0x20;
    if ((uRam200bbe96 & 0x20) == 0) {
      uRam200bbe96 = uVar1;
      launcher_data_reload_app_name(0x1f,abStack_b4);
    }
    else {
      uRam200bbe96 = uVar1 | 2;
    }
  }
  return 1;
}


