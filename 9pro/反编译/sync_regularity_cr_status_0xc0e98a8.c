// sync_regularity_cr_status @ 0xc0e98a8  (thumb)

void sync_regularity_cr_status(void)

{
  if (cRam200ba49d == '\0') {
    subscribe_all_sleep_protobuf();
  }
  return;
}


