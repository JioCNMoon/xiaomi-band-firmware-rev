// FUN_0cb2a004 @ 0xcb2a004  (thumb)

undefined4 FUN_0cb2a004(void)

{
  undefined4 uVar1;
  int in_r3;
  
  if (in_r3 == 1) {
    if (pcRam2014b194 == (code *)0x0) {
      uVar1 = 0x13;
    }
    else {
      uVar1 = (*pcRam2014b194)();
    }
    return uVar1;
  }
  return 0x13;
}


