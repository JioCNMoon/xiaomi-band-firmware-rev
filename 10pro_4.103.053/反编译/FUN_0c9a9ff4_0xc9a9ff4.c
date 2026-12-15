// FUN_0c9a9ff4 @ 0xc9a9ff4  (thumb)

void FUN_0c9a9ff4(int param_1)

{
  undefined1 auStack_10c [260];
  
  if (((param_1 == 0x21) || (param_1 == 0x23)) && (pcRam2011f234 != (code *)0x0)) {
    auStack_10c[0] = (undefined1)param_1;
    (*pcRam2011f234)(0x500d,auStack_10c);
    return;
  }
  return;
}


