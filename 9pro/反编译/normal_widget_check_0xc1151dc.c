// normal_widget_check @ 0xc1151dc  (thumb)

void normal_widget_check(void)

{
  if (pcRam200bcd84 != (code *)0x0) {
    (*pcRam200bcd84)();
  }
  return;
}


