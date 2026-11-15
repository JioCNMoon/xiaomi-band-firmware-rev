// launcher_page_insert_icon @ 0xc114ffc  (thumb)

void launcher_page_insert_icon(void)

{
  undefined4 uVar1;
  undefined1 auStack_24 [28];
  
  if (pcRam200bc1e8 != (code *)0x0) {
    (*pcRam200bc1e8)(2);
  }
  if ((uRam200bbe4c & 0x8121) == 1) {
    uVar1 = func_0x0c114ebc(auStack_24);
    get_watchface_slot_app_widget_index(0xf,uVar1);
  }
  return;
}


