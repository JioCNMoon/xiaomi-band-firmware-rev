// draw_media_prompt @ 0xc115398  (thumb)

void draw_media_prompt(undefined4 param_1,undefined1 param_2)

{
  undefined1 auStack_10c [260];
  
  if (pcRam200bc7f0 != (code *)0x0) {
    auStack_10c[0] = param_2;
    (*pcRam200bc7f0)(param_1,auStack_10c);
  }
  return;
}


