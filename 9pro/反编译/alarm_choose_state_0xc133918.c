// alarm_choose_state @ 0xc133918  (thumb)

void alarm_choose_state(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x4c0);
  do {
    puVar1 = puVar1 + 1;
    (*pcRam200a19cc)(*puVar1);
    *puVar1 = 0;
  } while (puVar1 != (undefined4 *)(param_1 + 0x5fc));
  do {
    puVar1 = puVar1 + 1;
    (*pcRam200a19cc)(*puVar1);
    *puVar1 = 0;
  } while (puVar1 != (undefined4 *)(param_1 + 0x61c));
  if ((int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1d) < 0) {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc04));
    *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) & 0xfb;
  }
  *(undefined4 *)(param_1 + 0xc04) = 0;
  if ((int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1e) < 0) {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc00));
    *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) & 0xfd;
  }
  *(undefined4 *)(param_1 + 0xc00) = 0;
  ota_mass_data_page_handle(param_1 + 0x228);
  return;
}


