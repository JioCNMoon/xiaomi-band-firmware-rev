// hidden_and_show_app_cb @ 0xc1153dc  (thumb)

void hidden_and_show_app_cb(undefined1 param_1)

{
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  
  if (pcRam200bc7f0 != (code *)0x0) {
    uStack_10c = 0;
    uStack_10b = param_1;
    (*pcRam200bc7f0)(0x5007,&uStack_10c);
  }
  return;
}


