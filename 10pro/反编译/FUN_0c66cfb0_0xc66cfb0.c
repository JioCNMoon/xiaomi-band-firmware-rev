// FUN_0c66cfb0 @ 0xc66cfb0  (thumb)

void FUN_0c66cfb0(code *param_1)

{
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_15;
  char cStack_14;
  
  pcRam2012864c = param_1;
  if ((param_1 != (code *)0x0) && (cRam2012866c != '\0')) {
    if (cRam2012866d != '\0') {
      cStack_15 = cRam2012866c;
      uStack_16 = uRam20128668;
      cStack_14 = cRam2012866d;
      uStack_18 = 0x300;
      (*param_1)(1,0x6000,&uStack_18);
    }
    return;
  }
  return;
}


