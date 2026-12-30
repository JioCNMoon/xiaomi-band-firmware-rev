// FUN_0c26054c @ 0xc26054c  (thumb)

void FUN_0c26054c(int param_1)

{
  if (*(char *)(param_1 + 0x24) == '\0') {
    bt_event_setupwizard_status_update(0x1c,0,1);
  }
  else {
    FUN_0c42d42c();
  }
  return;
}


