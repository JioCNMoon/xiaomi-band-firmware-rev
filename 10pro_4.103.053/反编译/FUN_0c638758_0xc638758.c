// FUN_0c638758 @ 0xc638758  (thumb)

void FUN_0c638758(void)

{
  int iVar1;
  int *piVar2;
  
  if (piRam2010674c != (int *)0x0) {
    iVar1 = FUN_0c633804();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,9);
    }
    piVar2 = piRam2010674c;
    if (*piRam2010674c != 0) {
      FUN_0c88e50c();
      piVar2 = piRam2010674c;
      *piRam2010674c = 0;
    }
    if (piVar2[2] != 0) {
      FUN_0ca57f88();
      piVar2[2] = 0;
    }
    func_0x0c596b38(piVar2);
    piRam2010674c = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51078,0x2cc4e0d8,0x2cdc8e5c);
  return;
}


