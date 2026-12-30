// FUN_0c50bf80 @ 0xc50bf80  (thumb)

void FUN_0c50bf80(int param_1)

{
  longlong lVar1;
  
  FUN_0c130d20(6,0x2cb95bdc,0x2cbc1d80,0x2cd2c5d8);
  uRam201176f0 = 0;
  FUN_0c50be68();
  FUN_0c506348();
  generationQualifier();
  *(undefined4 *)(param_1 + 0x3c) = 0;
  uRam20117700 = 0;
  uRam20117704 = 0;
  FUN_0c7a063c(&UNK_0c5cbe25,0);
  lVar1 = FUN_0c131664(0);
  if ((iRam201176f8 != 0 || iRam201176fc != 0) &&
     (lVar1 = lVar1 - CONCAT44(iRam201176fc,iRam201176f8),
     (int)(uint)((uint)lVar1 < 2) <= (int)((ulonglong)lVar1 >> 0x20))) {
    FUN_0c9e43b4(0x2cbbf984);
    return;
  }
  return;
}


