// FUN_0ca12f18 @ 0xca12f18  (thumb)

void FUN_0ca12f18(int param_1)

{
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  bool bVar1;
  
  if (param_1 < 0) {
    param_1 = FUN_0ca1a7d4();
  }
  ExclusiveAccess(unaff_r4);
  bVar1 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
  if (!bVar1) {
    *unaff_r4 = 0x7fffffff;
    param_1 = 0;
  }
  if (bVar1 || param_1 != 0) {
    FUN_0ca67ffc();
  }
  if (unaff_r6 != unaff_r5) {
    FUN_0ca42c48();
  }
  return;
}


