// FUN_0c9a9d88 @ 0xc9a9d88  (thumb)

void FUN_0c9a9d88(undefined4 param_1,undefined1 param_2)

{
  undefined1 auStack_10c [260];
  
  if (pcRam2011f234 != (code *)0x0) {
    auStack_10c[0] = param_2;
    (*pcRam2011f234)(param_1,auStack_10c);
    return;
  }
  return;
}


