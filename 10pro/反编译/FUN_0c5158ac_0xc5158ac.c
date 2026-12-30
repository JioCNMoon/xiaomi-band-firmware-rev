// FUN_0c5158ac @ 0xc5158ac  (thumb)

int FUN_0c5158ac(void)

{
  int iVar1;
  
  if (bRam201181b0 == bRam201181bc) {
    if ((iRam20118074 == 0) || (bRam201181b0 != 0)) goto LAB_0c5158d6;
  }
  else {
    if (bRam201181bc != 0) {
      return 1;
    }
    if (iRam20118074 == 0) goto LAB_0c5158d6;
  }
  if ((iRam2011807c - 0x1aeU < 0x46) || (iRam2011807c + 0x1dU < 0x46)) {
    if (cRam2011817c == '\0') {
      return 2;
    }
  }
  else if ((0x210 < iRam2011807c + 0x1dU) && (cRam2011817c == '\0')) {
    return 3;
  }
LAB_0c5158d6:
  iVar1 = FUN_0c3ff490();
  if ((((iVar1 != 0) && (iRam20118074 != 0)) && (bRam201181bc == 0)) && (cRam2011817c == '\0')) {
    return 1;
  }
  if ((uint)bRam201181b0 == (uint)bRam201181bc) {
    return 5 - (uint)bRam201181bc;
  }
  return 5;
}


