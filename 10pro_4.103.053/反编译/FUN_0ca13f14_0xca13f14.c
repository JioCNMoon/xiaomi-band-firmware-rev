// FUN_0ca13f14 @ 0xca13f14  (thumb)

undefined4 FUN_0ca13f14(void)

{
  code *pcVar1;
  int unaff_r5;
  
  FUN_0ca67c64();
  FUN_0ca57f88();
  if (((*(ushort *)(unaff_r5 + 0x10) & 0xf) == 2) &&
     (pcVar1 = *(code **)(*(int *)(unaff_r5 + 0x14) + 4), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    return 0xffffffdc;
  }
  return 0xffffffdc;
}


