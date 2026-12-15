// FUN_0ca12f1c @ 0xca12f1c  (thumb)

void FUN_0ca12f1c(void)

{
  int iVar1;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  bool bVar2;
  
  iVar1 = FUN_0ca1a7d4();
  ExclusiveAccess(unaff_r4);
  bVar2 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
  if (!bVar2) {
    *unaff_r4 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar2 || iVar1 != 0) {
    FUN_0ca67ffc();
  }
  if (unaff_r6 != unaff_r5) {
    FUN_0ca42c48();
  }
  return;
}


