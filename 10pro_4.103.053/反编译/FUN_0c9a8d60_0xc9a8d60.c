// FUN_0c9a8d60 @ 0xc9a8d60  (thumb)

void FUN_0c9a8d60(undefined1 param_1)

{
  undefined1 auStack_10c [260];
  
  if (pcRam2011f234 != (code *)0x0) {
    auStack_10c[0] = param_1;
    (*pcRam2011f234)(0x5000,auStack_10c);
  }
  return;
}


