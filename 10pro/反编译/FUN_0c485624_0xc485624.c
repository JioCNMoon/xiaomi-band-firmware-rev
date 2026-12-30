// FUN_0c485624 @ 0xc485624  (thumb)

void FUN_0c485624(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c130d20(6,0x2cba6564,0x2cba4d94,0x2cd23abc);
  if (iRam2011179c != 0) {
    func_0x0c4c7aa8();
    iRam2011179c = 0;
  }
  if (iRam20111798 != 0) {
    func_0x0c4c7aa8();
    iRam20111798 = 0;
  }
  piVar2 = piRam20111794;
  if (*piRam20111794 != 0) {
    func_0x0c4c7aa8();
    piVar2 = piRam20111794;
    *piRam20111794 = 0;
  }
  if (piVar2[1] != 0) {
    func_0x0c4c7aa8();
    piVar2 = piRam20111794;
    piRam20111794[1] = 0;
  }
  if (piVar2[2] != 0) {
    func_0x0c4c7aa8();
    piVar2 = piRam20111794;
    piRam20111794[2] = 0;
  }
  func_0x0c4c7aa8(piVar2);
  piRam20111794 = (int *)0x0;
  iVar1 = FUN_0c131664();
  if ((iRam20111728 != 0 || iRam2011172c != 0) && (1 < iVar1 - iRam20111728)) {
    FUN_0c9e43b4(0x2cba5f20);
    return;
  }
  return;
}


