// le_adv_stopped_callback @ 0xc227288  (thumb)

void le_adv_stopped_callback(void)

{
  if (iRam200cb8c4 != 0) {
    outline_width();
    iRam200cb8c4 = 0;
  }
  return;
}


