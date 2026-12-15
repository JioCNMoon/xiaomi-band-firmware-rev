// FUN_0c7779e4 @ 0xc7779e4  (thumb)

void FUN_0c7779e4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uStack_20 = 0;
    iStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_0ca61a5c(2,&uStack_20);
    iRam2010e634 = *(int *)(param_1 + 0xc);
    if ((*(char *)(param_1 + 0x6c) != '\0') &&
       (uVar2 = uStack_20 - *(uint *)(param_1 + 0x68),
       uVar1 = (iStack_1c - (uint)(uStack_20 < *(uint *)(param_1 + 0x68))) +
               (uint)(0xfffffffe < uVar2), uVar1 == 0 && (2 < uVar2 + 1) <= uVar1)) {
      iRam2010e630 = (iRam2010e634 - iRam2010e63c) + iRam2010e630;
    }
    iRam2010e63c = iRam2010e634;
    if (iRam2010e634 != 0) {
      uRam2010e638 = FUN_0ca9dd58((int)((longlong)iRam2010e630 * 100),
                                  (int)((ulonglong)((longlong)iRam2010e630 * 100) >> 0x20),
                                  iRam2010e634,iRam2010e634 >> 0x1f);
    }
    return;
  }
  return;
}


