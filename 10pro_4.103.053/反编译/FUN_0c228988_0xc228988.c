// FUN_0c228988 @ 0xc228988  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c228a4c) */
/* WARNING: Removing unreachable block (ram,0x0c228a52) */
/* WARNING: Removing unreachable block (ram,0x0c228a58) */
/* WARNING: Removing unreachable block (ram,0x0c228ab0) */
/* WARNING: Removing unreachable block (ram,0x0c228ab8) */
/* WARNING: Removing unreachable block (ram,0x0c228ae0) */
/* WARNING: Removing unreachable block (ram,0x0c228abe) */
/* WARNING: Removing unreachable block (ram,0x0c228acc) */
/* WARNING: Removing unreachable block (ram,0x0c228b08) */
/* WARNING: Removing unreachable block (ram,0x0c228ad4) */
/* WARNING: Removing unreachable block (ram,0x0c228ad6) */
/* WARNING: Removing unreachable block (ram,0x0c228a62) */
/* WARNING: Removing unreachable block (ram,0x0c228b00) */
/* WARNING: Removing unreachable block (ram,0x0c228a74) */
/* WARNING: Removing unreachable block (ram,0x0c228aaa) */
/* WARNING: Removing unreachable block (ram,0x0c228b16) */
/* WARNING: Removing unreachable block (ram,0x0c228b48) */
/* WARNING: Removing unreachable block (ram,0x0c228c82) */
/* WARNING: Removing unreachable block (ram,0x0c228b54) */
/* WARNING: Removing unreachable block (ram,0x0c228d36) */
/* WARNING: Removing unreachable block (ram,0x0c228c88) */
/* WARNING: Removing unreachable block (ram,0x0c228c94) */
/* WARNING: Removing unreachable block (ram,0x0c228d5c) */
/* WARNING: Removing unreachable block (ram,0x0c228c9c) */
/* WARNING: Removing unreachable block (ram,0x0c228d3e) */
/* WARNING: Removing unreachable block (ram,0x0c228b5a) */
/* WARNING: Removing unreachable block (ram,0x0c228b62) */
/* WARNING: Removing unreachable block (ram,0x0c228b76) */
/* WARNING: Removing unreachable block (ram,0x0c228b86) */
/* WARNING: Removing unreachable block (ram,0x0c228ba4) */
/* WARNING: Removing unreachable block (ram,0x0c228bb2) */
/* WARNING: Removing unreachable block (ram,0x0c228bc4) */
/* WARNING: Removing unreachable block (ram,0x0c228bc8) */
/* WARNING: Removing unreachable block (ram,0x0c228bdc) */
/* WARNING: Removing unreachable block (ram,0x0c228bde) */
/* WARNING: Removing unreachable block (ram,0x0c228cb2) */
/* WARNING: Removing unreachable block (ram,0x0c228cc0) */
/* WARNING: Removing unreachable block (ram,0x0c228cc2) */
/* WARNING: Removing unreachable block (ram,0x0c228cc4) */
/* WARNING: Removing unreachable block (ram,0x0c228cc8) */
/* WARNING: Removing unreachable block (ram,0x0c228cca) */
/* WARNING: Removing unreachable block (ram,0x0c228be2) */
/* WARNING: Removing unreachable block (ram,0x0c228be4) */
/* WARNING: Removing unreachable block (ram,0x0c228c00) */
/* WARNING: Removing unreachable block (ram,0x0c228c02) */
/* WARNING: Removing unreachable block (ram,0x0c228d16) */
/* WARNING: Removing unreachable block (ram,0x0c228c0a) */
/* WARNING: Removing unreachable block (ram,0x0c228d4c) */
/* WARNING: Removing unreachable block (ram,0x0c228c10) */
/* WARNING: Removing unreachable block (ram,0x0c228d1c) */
/* WARNING: Removing unreachable block (ram,0x0c228d2a) */
/* WARNING: Removing unreachable block (ram,0x0c228d32) */
/* WARNING: Removing unreachable block (ram,0x0c228d34) */
/* WARNING: Removing unreachable block (ram,0x0c228ca2) */
/* WARNING: Removing unreachable block (ram,0x0c228d4e) */
/* WARNING: Removing unreachable block (ram,0x0c228d6a) */
/* WARNING: Removing unreachable block (ram,0x0c228c1a) */
/* WARNING: Removing unreachable block (ram,0x0c228c2a) */
/* WARNING: Removing unreachable block (ram,0x0c228c42) */
/* WARNING: Removing unreachable block (ram,0x0c228ccc) */
/* WARNING: Removing unreachable block (ram,0x0c228c54) */
/* WARNING: Removing unreachable block (ram,0x0c228ca6) */
/* WARNING: Removing unreachable block (ram,0x0c228cd8) */
/* WARNING: Removing unreachable block (ram,0x0c22687c) */
/* WARNING: Removing unreachable block (ram,0x0c228ce0) */
/* WARNING: Removing unreachable block (ram,0x0c228cea) */
/* WARNING: Removing unreachable block (ram,0x0c228da6) */
/* WARNING: Removing unreachable block (ram,0x0c228cf4) */
/* WARNING: Removing unreachable block (ram,0x0c228d08) */
/* WARNING: Removing unreachable block (ram,0x0c228d0a) */
/* WARNING: Removing unreachable block (ram,0x0c228d7c) */
/* WARNING: Removing unreachable block (ram,0x0c228dae) */
/* WARNING: Removing unreachable block (ram,0x0c228d8a) */
/* WARNING: Removing unreachable block (ram,0x0c228d9a) */
/* WARNING: Removing unreachable block (ram,0x0c228d0c) */
/* WARNING: Removing unreachable block (ram,0x0c228caa) */

ulonglong FUN_0c228988(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_r6;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 10)) {
    piVar1 = *(int **)(param_3 + 0x20);
    uVar2 = *(uint *)(param_3 + 0x24);
    uVar4 = *(ulonglong *)(param_3 + 0x20);
    if (uVar2 != 0) {
      if (uVar2 + 0xb < 0x12) goto LAB_0c228a10;
      if (0xfffffff4 < uVar2) {
        *piVar1 = *piVar1 + 1;
        uVar4 = FUN_0c2217d4();
        iVar3 = (int)(uVar4 >> 0x20);
        piVar1 = (int *)uVar4;
        if (iVar3 == 6) {
          return 0x600000000;
        }
        if (iVar3 + 0xbU < 0x12) {
          if (iVar3 != 0) {
            FUN_0ca47fd4();
            FUN_0c22687c(*(undefined1 *)(unaff_r6 + 0x1f),0x2cbe2364);
            return 0x600000000;
          }
          goto LAB_0c2289a0;
        }
      }
      iVar3 = (int)uVar4;
      uVar2 = (int)(uVar4 >> 0x20) + 0x7ff8000c;
      piVar1 = (int *)FUN_0ca9d96c(iVar3,uVar2);
      lVar5 = FUN_0ca9d338();
      if (lVar5 != CONCAT44(uVar2,iVar3)) {
        if ((uVar2 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar2 & 0x7fffffff) < (uint)(iVar3 == 0)) {
          return uVar4;
        }
        return 0xfffffff400000000;
      }
    }
LAB_0c2289a0:
    return ZEXT48(piVar1);
  }
LAB_0c228a10:
  FUN_0c22687c(param_1,0x2cbe2364);
  return 0x600000000;
}


