// FUN_0c67ca74 @ 0xc67ca74  (thumb)

void FUN_0c67ca74(void)

{
  int *piVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc5f284,0x2cc5eb3c,0x2cdcd448);
  piVar2 = piRam20107c58;
  if (piRam20107c58 != (int *)0x0) {
    piVar1 = piRam20107c58 + 6;
    *(undefined1 *)(piRam20107c58 + 5) = 0;
    if (*piVar1 != 0) {
      FUN_0c6735c4();
      piVar2 = piRam20107c58;
      piRam20107c58[6] = 0;
    }
    if (*piVar2 != 0) {
      func_0x0c596b38();
      piVar2 = piRam20107c58;
    }
    *piVar2 = 0;
    func_0x0c596b38(piVar2);
    piRam20107c58 = (int *)0x0;
  }
  return;
}


