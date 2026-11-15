// is_charging @ 0xc12bf74  (thumb)

void is_charging(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    is_focus_message_update();
    while (iVar1 = *(int *)(param_1 + 8), iVar1 != 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 8);
      ota_mass_data_page_handle(iVar1);
      (*pcRam200a19cc)(iVar1);
    }
    (*pcRam200a19cc)(param_1);
  }
  return;
}


