// FUN_0c557478 @ 0xc557478  (thumb)

void FUN_0c557478(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar2 = FUN_0c124528(0x2cbd45fc);
  iVar4 = 0;
  if (iVar2 == 0) {
    iRam2011cb8c = 9;
    iRam2011cb88 = 0;
    if (iRam2011cbb4 == 0) goto LAB_0c5574d4;
LAB_0c5574c2:
    iRam2011cb88 = 0;
    func_0x0c4c7aa8();
    iRam2011cbb4 = 0;
  }
  else {
    while (pcVar3 = (char *)FUN_0c124590(iVar2), pcVar3 != (char *)0x0) {
      if (*pcVar3 == '\b') {
        iVar4 = iVar4 + 1;
      }
    }
    FUN_0c124564(iVar2);
    iRam2011cb8c = iVar4 + 10;
    iRam2011cb88 = 0;
    if (iRam2011cbb4 != 0) goto LAB_0c5574c2;
  }
  if (iRam2011cb8c < 0) {
    FUN_0c130d20(3,0x2cbd568c,0x2cbd4ddc,0x2cd369f0);
    return;
  }
LAB_0c5574d4:
  iRam2011cbb4 = func_0x0c4c7a40(iRam2011cb8c * 0xa0);
  if (iRam2011cbb4 == 0) {
    FUN_0c130d20(3,0x2cbd56b8,0x2cbd4ddc,0x2cd369f0);
    return;
  }
  iVar2 = aKz(0x2cbd4e14,0x2cc97100);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbd56e8,0x2cbd4ddc,0x2cd369f0);
    return;
  }
  func_0x0c4c9520(iRam2011cbb4,0,iRam2011cb8c * 0xa0);
  iRam2011cbb0 = FUN_0c12afd0(iRam2011cbb4,0xa0,iRam2011cb8c,iVar2);
  FUN_0c12aea0(iVar2);
  if (0 < iRam2011cbb0) {
    iVar2 = iRam2011cbb4;
    do {
      piVar1 = (int *)(iVar2 + 0x84);
      iVar2 = iVar2 + 0xa0;
      iRam2011cb88 = iRam2011cb88 + *piVar1;
    } while (iVar2 != iRam2011cbb4 + iRam2011cbb0 * 0xa0);
  }
  return;
}


