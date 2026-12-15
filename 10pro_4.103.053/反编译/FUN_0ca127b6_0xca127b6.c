// FUN_0ca127b6 @ 0xca127b6  (thumb)

undefined4 FUN_0ca127b6(int param_1)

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
  return 0xfffffff2;
}


