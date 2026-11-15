// media_ctrl_callback @ 0xc115404  (thumb)

void media_ctrl_callback(int param_1)

{
  undefined1 auStack_10c [260];
  
  if (((param_1 == 0x21) || (param_1 == 0x23)) && (pcRam200bc7f0 != (code *)0x0)) {
    auStack_10c[0] = (undefined1)param_1;
    (*pcRam200bc7f0)(0x500d,auStack_10c);
  }
  return;
}


