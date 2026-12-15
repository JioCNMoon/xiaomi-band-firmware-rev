// FUN_0ca13f0c @ 0xca13f0c  (thumb)

undefined4 FUN_0ca13f0c(int param_1)

{
  code *pcVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r9;
  
  if (-1 < param_1) {
    *unaff_r9 = unaff_r4;
    return 0;
  }
  FUN_0ca67c64();
  FUN_0ca57f88();
  if (((*(ushort *)(unaff_r5 + 0x10) & 0xf) == 2) &&
     (pcVar1 = *(code **)(*(int *)(unaff_r5 + 0x14) + 4), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    return unaff_r6;
  }
  return unaff_r6;
}


