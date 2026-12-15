// FUN_0c629070 @ 0xc629070  (thumb)

void FUN_0c629070(void)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc4dda0,0x2cc75950,0x2cdc7600);
  if (iRam201063d4 != 0) {
    func_0x0c5972e8();
    iRam201063d4 = 0;
  }
  piVar1 = piRam201063d0;
  if (piRam201063d0 != (int *)0x0) {
    if (*piRam201063d0 != 0) {
      func_0x0c596b38();
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      func_0x0c596b38();
      piVar1[1] = 0;
    }
    if (piVar1[2] != 0) {
      func_0x0c596b38();
      piVar1[2] = 0;
    }
    func_0x0c596b38(piVar1);
  }
  piRam201063d0 = (int *)0x0;
  return;
}


