// FUN_0c115354 @ 0xc115354  (thumb)

void FUN_0c115354(undefined1 param_1)

{
  undefined1 auStack_10c [260];
  
  if (pcRam200bc7f0 != (code *)0x0) {
    auStack_10c[0] = param_1;
    (*pcRam200bc7f0)(0x5000,auStack_10c);
  }
  return;
}


