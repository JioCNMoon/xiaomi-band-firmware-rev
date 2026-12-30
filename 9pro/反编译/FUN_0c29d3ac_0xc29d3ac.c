// FUN_0c29d3ac @ 0xc29d3ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29d3ac(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c29b60c();
  if (iVar1 == 0) {
    if (*piRam200b9684 != 0) {
      iRam200cefd8 = *piRam200b9684;
      return;
    }
    FUN_0c06b0e8(6,0x2c6c8f88,0x2c6ccdd8,0x2c6cf257);
    *piRam200b9684 = piRam200b9684[1];
    if (*piRam200b9684 != 0) {
      iRam200cefd8 = *piRam200b9684;
      return;
    }
    uVar2 = 3;
    iRam200cefd8 = 0;
    uVar3 = _FUN_0c29d40c;
  }
  else {
    uVar2 = 4;
    uVar3 = 0x2c6cce2d;
  }
  FUN_0c06b0e8(uVar2,uVar3,0x2c6ccdd8,0x2c6cf257);
  return;
}


