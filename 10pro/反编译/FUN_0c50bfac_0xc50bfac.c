// FUN_0c50bfac @ 0xc50bfac  (thumb)

void FUN_0c50bfac(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined4 unaff_r4;
  int unaff_r5;
  longlong lVar1;
  
  *(undefined4 *)(unaff_r5 + 0x3c) = unaff_r4;
  *param_3 = (char)unaff_r4;
  *param_4 = unaff_r4;
  FUN_0c7a063c(&UNK_0c5cbe25);
  lVar1 = FUN_0c131664();
  if ((iRam201176f8 != 0 || iRam201176fc != 0) &&
     (lVar1 = lVar1 - CONCAT44(iRam201176fc,iRam201176f8),
     (int)(uint)((uint)lVar1 < 2) <= (int)((ulonglong)lVar1 >> 0x20))) {
    FUN_0c9e43b4(0x2cbbf984);
    return;
  }
  return;
}


