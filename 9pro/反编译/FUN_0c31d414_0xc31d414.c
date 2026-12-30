// FUN_0c31d414 @ 0xc31d414  (thumb)

void FUN_0c31d414(void)

{
  short sVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  
  if ((unaff_r8 & 2) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = FUN_0c318748();
  }
  iVar2 = FUN_0c318a66();
  if (iVar2 == 0) {
    if (sVar1 != 0) {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 1;
  }
  if ((-1 < (int)((uint)*(ushort *)(unaff_r5 + 0x5e) << 0x1e)) && (sVar1 == 0)) {
    FUN_0c318748();
  }
  if (*unaff_r6 != 0) {
    FUN_0c070790();
  }
  FUN_0c070790();
  FUN_0c070790(0);
  return;
}


