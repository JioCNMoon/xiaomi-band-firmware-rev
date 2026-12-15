// FUN_0c666f54 @ 0xc666f54  (thumb)

void FUN_0c666f54(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (piRam20107010 != (int *)0x0) {
      if (*piRam20107010 != 0) {
        func_0x0c596b38();
      }
      piVar1 = piRam20107010;
      *piRam20107010 = 0;
      func_0x0c596b38(piVar1);
      piRam20107010 = (int *)0x0;
    }
    return;
  }
  return;
}


