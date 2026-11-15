// guide_page_skip_cb @ 0xc114c88  (thumb)

void guide_page_skip_cb(void)

{
  undefined1 auStack_a4 [156];
  
  auStack_a4[0] = 0;
  uRam200bbe4c = uRam200bbe4c & 0xffffffdf;
  (*pcRam200bbe50)(0,auStack_a4);
  return;
}


