// FUN_0c678744 @ 0xc678744  (thumb)

void FUN_0c678744(int param_1)

{
  int *piVar1;
  
  if ((param_1 != 0) && (piRam20107c0c != (int *)0x0)) {
    if (*piRam20107c0c != 0) {
      func_0x0c596b38();
    }
    piVar1 = piRam20107c0c;
    *piRam20107c0c = 0;
    func_0x0c596b38(piVar1);
    piRam20107c0c = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5de0c,0x2cc5eb3c,0x2cdccfa8);
  return;
}


