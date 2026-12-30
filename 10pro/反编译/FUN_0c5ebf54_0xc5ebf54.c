// FUN_0c5ebf54 @ 0xc5ebf54  (thumb)

void FUN_0c5ebf54(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined1 auStack_440 [8];
  char cStack_438;
  
  if (pcRam2012456c == (char *)0x0) {
    FUN_0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43b08);
  }
  else {
    if (param_2 == 0) {
      FUN_0c130d20(6,0x2cbfa4e0,0x2cbfa23c,0x2cd43b08);
      cStack_438 = '\0';
    }
    else {
      if (param_2 != 4) {
        return;
      }
      FUN_0c130d20(6,0x2cbfa4c8,0x2cbfa23c,0x2cd43b08);
      cStack_438 = '\x01';
    }
    pcVar1 = pcRam2012456c;
    if (*pcRam2012456c != cStack_438) {
      *pcRam2012456c = cStack_438;
      auStack_440[0] = 7;
      PRESS_LOCK(*(undefined4 *)(pcVar1 + 8),auStack_440);
    }
  }
  return;
}


