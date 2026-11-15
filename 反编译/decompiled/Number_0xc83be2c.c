/* Number @ 0xc83be2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Number(void)

{
  int *piVar1;
  int unaff_r4;
  int *unaff_r7;
  
  func_0x0c8547b0();
  *unaff_r7 = _DAT_0c83be7c;
  unaff_r7[4] = (int)unaff_r7;
  func_0x0c83bd4c();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 != unaff_r7) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    func_0x0c80930c(unaff_r4 + 0x30);
    return;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  func_0x0c80930c(unaff_r4 + 0x30);
  return;
}

