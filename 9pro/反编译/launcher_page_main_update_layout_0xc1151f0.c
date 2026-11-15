// launcher_page_main_update_layout @ 0xc1151f0  (thumb)

void launcher_page_main_update_layout(void)

{
  if (pcRam200bcd90 != (code *)0x0) {
    (*pcRam200bcd90)();
  }
  return;
}


