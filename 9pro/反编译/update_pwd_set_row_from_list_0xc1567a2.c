// update_pwd_set_row_from_list @ 0xc1567a2  (thumb)

void update_pwd_set_row_from_list(void)

{
  int in_r3;
  
  if (in_r3 - 2U < 2) {
    startup_upgrade_fail_cb();
  }
  else {
    finish_runcourse_default_page();
  }
  return;
}


