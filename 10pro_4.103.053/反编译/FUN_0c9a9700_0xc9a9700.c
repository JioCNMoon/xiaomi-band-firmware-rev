// FUN_0c9a9700 @ 0xc9a9700  (thumb)

void FUN_0c9a9700(code *param_1)

{
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_15;
  char cStack_14;
  
  pcRam2011f1b4 = param_1;
  if ((param_1 != (code *)0x0) && (cRam2011f1d4 != '\0')) {
    if (cRam2011f1d5 != '\0') {
      cStack_15 = cRam2011f1d4;
      uStack_16 = uRam2011f1d0;
      cStack_14 = cRam2011f1d5;
      uStack_18 = 0x300;
      (*param_1)(1,0x6000,&uStack_18);
    }
    return;
  }
  return;
}


