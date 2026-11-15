/* breakdancing @ 0xc34dfd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void breakdancing(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  int unaff_r5;
  uint uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = (uint)((ulonglong)_DAT_0c34e01c * (ulonglong)param_3 >> 0x25);
  uStack00000004 = param_1;
  func_0x0c14a5f0(param_1,unaff_r4 + 0x118,uRam0c34e020);
  *(undefined4 *)(unaff_r4 + 0x1a5a) = 0;
  func_0x0c351448();
  if (*(char *)(unaff_r5 + 0xa60) != '\0') {
    func_0x0c130d74(6,uRam0c34e024);
    if (*(char *)(unaff_r5 + 0xa60) != '\0') {
      func_0x0c34db34();
    }
  }
  func_0x0c34d51c();
  return;
}

