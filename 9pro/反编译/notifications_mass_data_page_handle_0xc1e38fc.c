// notifications_mass_data_page_handle @ 0xc1e38fc  (thumb)

void notifications_mass_data_page_handle(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    save_app_icon_file_bin(param_1,*(int *)(param_1 + 0x44) + -1);
  }
  return;
}


