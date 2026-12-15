// FUN_0c62ce1c @ 0xc62ce1c  (thumb)

void FUN_0c62ce1c(void)

{
  undefined4 in_r3;
  int iVar1;
  
  uRam20106488 = 0;
  uRam2010648c = 0;
  FUN_0c62ea54(0,0,0x2010648c,0x20106488,in_r3);
  if ((cRam20106591 != '\0') && (iVar1 = FUN_0c62d084(), iVar1 != 0)) {
    FUN_0c62e704(0);
  }
  FUN_0c861ff8(0x20106491,9);
  if (iRam201065c0 != 0) {
    FUN_0ca57f88();
    iRam201065c0 = 0;
  }
  if (0 < iRam201065b8) {
    iVar1 = 0;
    do {
      if (iRam201065bc == 0) goto LAB_0c62ce62;
      while (*(int *)(iRam201065bc + iVar1 * 4) == 0) {
        iVar1 = iVar1 + 1;
        if (iRam201065b8 <= iVar1) goto LAB_0c62ceb2;
      }
      FUN_0ca57f88();
      *(undefined4 *)(iRam201065bc + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iRam201065b8);
  }
LAB_0c62ceb2:
  if (iRam201065bc != 0) {
    FUN_0ca57f88(iRam201065bc);
    iRam201065bc = 0;
  }
LAB_0c62ce62:
  iRam201065b8 = 0;
  FUN_0c62bc2c();
  func_0x0c596e18(0x20106490,0,0x138);
  uRam20106485 = 0;
  uRam20106484 = 0;
  FUN_0c868ce0(uRam201066d0);
  uRam201066d0 = 0;
  uRam201066cc = 0;
  return;
}


