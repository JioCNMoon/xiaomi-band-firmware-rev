// ota_mass_data_page_handle @ 0xc12bf2c  (thumb)

void ota_mass_data_page_handle(undefined4 *param_1)

{
  code *pcVar1;
  
  is_continuous_focus_message();
  FUN_0c1242c4(param_1[0xb]);
  if ((int)(param_1[4] << 0x1f) < 0) {
    FUN_0c1242c4(param_1[0xc]);
  }
  (*pcRam200a19cc)(param_1[0xd]);
  pcVar1 = pcRam200a19cc;
  param_1[0xd] = 0;
  (*pcVar1)(param_1[0xf]);
  pcVar1 = pcRam200a19cc;
  param_1[0xf] = 0;
  (*pcVar1)(param_1[0xe]);
  param_1[0xe] = 0;
  check_wrist_uid_remove(param_1,*param_1);
  return;
}


