// FUN_0c6b8b90 @ 0xc6b8b90  (thumb)

void FUN_0c6b8b90(void)

{
  int iVar1;
  float fVar2;
  
  if (((cRam20108d80 == '\0') && (iRam20108d38 != 0)) && (*(int *)(iRam20108d38 + 0x80) != 0)) {
    iVar1 = func_0x0c595f78();
    fVar2 = (float)(longlong)iVar1 / 336.0;
    if (fVar2 == 1.0 || fVar2 < 1.0 != NAN(fVar2)) {
      if (0.5 < fRam20108d84) {
        fRam20108d84 = fVar2;
        return;
      }
      if (fVar2 == 0.5 || fVar2 < 0.5 != NAN(fVar2)) {
        fRam20108d84 = fVar2;
        return;
      }
    }
    else {
      fVar2 = 1.0;
      if (0.5 < fRam20108d84) {
        fRam20108d84 = 1.0;
        return;
      }
    }
    cRam20108d80 = '\x01';
    fRam20108d84 = fVar2;
  }
  return;
}


