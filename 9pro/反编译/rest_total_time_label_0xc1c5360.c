// rest_total_time_label @ 0xc1c5360  (thumb)

void rest_total_time_label(void)

{
  undefined2 in_r3;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x94) = in_r3;
  inquire_list_num();
  render_devices_list();
  if (*(int *)(unaff_r7 + 0xc) != -1) {
    render_devices_list(*(int *)(unaff_r7 + 0xc));
  }
  render_sport_list_item(unaff_r7 + 0x4c);
  if (*(int *)(unaff_r7 + 8) != 0) {
    render_sport_list_item(unaff_r7 + 100);
  }
  return;
}


