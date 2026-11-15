// update_date_label @ 0xc18c354  (thumb)

void update_date_label(int param_1,int *param_2)

{
  if (*(char *)((int)param_2 + 0x16) != '\0') {
    if ((*(int *)(*(int *)(param_1 + 0x40) + 0xc) != *param_2) ||
       (*(char *)(*(int *)(param_1 + 0x40) + 0x10) != *(char *)((int)param_2 + 0x16))) {
      watchface_config_get_watchface_type();
    }
  }
  return;
}


