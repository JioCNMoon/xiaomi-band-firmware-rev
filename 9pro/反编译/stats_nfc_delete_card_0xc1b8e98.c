// stats_nfc_delete_card @ 0xc1b8e98  (thumb)

void stats_nfc_delete_card(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
    }
    uRam200bf398 = 0;
  }
  return;
}


