// FUN_0ca127ba @ 0xca127ba  (thumb)

void FUN_0ca127ba(int param_1)

{
  uint *unaff_r4;
  bool bVar1;
  
  ExclusiveAccess(unaff_r4);
  bVar1 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
  if (!bVar1) {
    *unaff_r4 = 0x7fffffff;
    param_1 = 0;
  }
  if (bVar1 || param_1 != 0) {
    FUN_0ca67ffc();
  }
  return;
}


