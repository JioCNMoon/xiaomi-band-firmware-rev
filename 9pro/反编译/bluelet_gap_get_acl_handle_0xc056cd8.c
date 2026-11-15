// bluelet_gap_get_acl_handle @ 0xc056cd8  (thumb)

void bluelet_gap_get_acl_handle(short param_1)

{
  undefined1 uStack_9;
  
  if (pcRam200b48a8 == (code *)0x0) {
    do {
      for (uStack_9 = 0; uStack_9 < 9; uStack_9 = uStack_9 + 1) {
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  else {
    (*pcRam200b48a8)();
  }
  return;
}


