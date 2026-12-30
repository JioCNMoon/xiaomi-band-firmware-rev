// FUN_0c570c88 @ 0xc570c88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c570ca6) */
/* WARNING: Removing unreachable block (ram,0x0c570ca2) */
/* WARNING: Removing unreachable block (ram,0x0c570caa) */
/* WARNING: Removing unreachable block (ram,0x0c570ce4) */
/* WARNING: Removing unreachable block (ram,0x0c570d00) */
/* WARNING: Removing unreachable block (ram,0x0c570d04) */
/* WARNING: Removing unreachable block (ram,0x0c570d24) */
/* WARNING: Removing unreachable block (ram,0x0c570df6) */
/* WARNING: Removing unreachable block (ram,0x0c570e0a) */
/* WARNING: Removing unreachable block (ram,0x0c570e18) */
/* WARNING: Removing unreachable block (ram,0x0c570d28) */
/* WARNING: Removing unreachable block (ram,0x0c570d34) */
/* WARNING: Removing unreachable block (ram,0x0c570d3e) */
/* WARNING: Removing unreachable block (ram,0x0c570d48) */
/* WARNING: Removing unreachable block (ram,0x0c570d52) */
/* WARNING: Removing unreachable block (ram,0x0c570d5c) */
/* WARNING: Removing unreachable block (ram,0x0c570d66) */
/* WARNING: Removing unreachable block (ram,0x0c570d74) */
/* WARNING: Removing unreachable block (ram,0x0c570d7e) */
/* WARNING: Removing unreachable block (ram,0x0c570d92) */
/* WARNING: Removing unreachable block (ram,0x0c570da0) */
/* WARNING: Removing unreachable block (ram,0x0c570dc4) */
/* WARNING: Removing unreachable block (ram,0x0c570dd4) */
/* WARNING: Removing unreachable block (ram,0x0c570dde) */
/* WARNING: Removing unreachable block (ram,0x0c570cb8) */

void FUN_0c570c88(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (param_1 == 0) {
    *(short *)(unaff_r5 + 0x10) = (short)unaff_r4;
    if (*(char *)(unaff_r5 + 0x1d) == '\0') {
      if (unaff_r4 == 0xbd) {
        func_0x0c4c9420();
      }
      return;
    }
    if (unaff_r4 != 0xb9) {
      return;
    }
  }
  if (cRam2011d1aa != '\0') {
    return;
  }
  uVar1 = (**(code **)(iRam200eb688 + 0xc))();
  FUN_0c7a0608(&UNK_0c62fd25,uVar1);
  return;
}


