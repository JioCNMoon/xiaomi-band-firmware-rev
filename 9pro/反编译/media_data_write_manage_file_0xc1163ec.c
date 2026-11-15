// media_data_write_manage_file @ 0xc1163ec  (thumb)

void media_data_write_manage_file(int param_1)

{
  launcher_data_reload_app_name();
  if (((-1 < (int)(uRam200bbe4c << 0x1e)) && (param_1 == 0x2c)) && ((int)(uRam200bbe4c << 0x1b) < 0)
     ) {
    uRam200bbe4c = uRam200bbe4c & 0xffffffef;
  }
  return;
}


