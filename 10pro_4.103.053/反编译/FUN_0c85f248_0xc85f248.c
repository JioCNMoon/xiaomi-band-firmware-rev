// FUN_0c85f248 @ 0xc85f248  (thumb)

void FUN_0c85f248(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_58 [68];
  
  iVar1 = FUN_0ca46f2c(0x2cbcb814,0x2cc4f8ec);
  if (iVar1 != 0) {
    FUN_0ca47358(iVar1,0,2);
    iVar2 = FUN_0ca473f0(iVar1);
    FUN_0ca47014(iVar1);
    if (0 < iVar2) {
      FUN_0ca4ef40(4,0,0x2ccbf2c4,0x2ccbf134,0x2cdf87c4,0x2cbcb814,iVar2);
      return;
    }
  }
  iVar1 = FUN_0ca46f2c(0x2ccbf2e8,0x2cc4f8ec);
  if (iVar1 != 0) {
    FUN_0ca47014();
    FUN_0ca4ef40(4,0,0x2ccbf324,0x2ccbf134,0x2cdf87c4,0x2ccbf2e8,0x2cbcb814);
    FUN_0ca46938(auStack_58,0x40,0x2ccbf1dc,0x2ccbf2e8,0x2cbcb814);
    FUN_0c20aa94(auStack_58);
    FUN_0c54c324(0x2cbcb814);
    return;
  }
  FUN_0ca4ef40(4,0,0x2ccbf300,0x2ccbf134,0x2cdf87c4,0x2ccbf2e8);
  return;
}


