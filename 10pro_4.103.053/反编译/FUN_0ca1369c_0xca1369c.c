// FUN_0ca1369c @ 0xca1369c  (thumb)

undefined4 FUN_0ca1369c(void)

{
  int in_r3;
  uint *unaff_r8;
  bool bVar1;
  
  FUN_0ca1a7d4();
  FUN_0ca1b258();
  ExclusiveAccess(unaff_r8);
  bVar1 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar1) {
    *unaff_r8 = 0x7fffffff;
    in_r3 = 0;
  }
  if (bVar1 || in_r3 != 0) {
    FUN_0ca67ffc();
  }
  FUN_0ca57f88();
  return 0xfffffff2;
}


