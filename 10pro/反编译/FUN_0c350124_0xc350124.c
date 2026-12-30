// FUN_0c350124 @ 0xc350124  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c350124(int param_1)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar2;
  
  uVar2 = unaff_r6;
  if (unaff_r6 != 0) {
    uVar2 = 0;
    uVar1 = 0;
    do {
      if ((int)((*(uint *)(unaff_r4 + 4) >> (uVar1 & 0xff)) << 0x1f) < 0) {
        uVar2 = 1 << (uint)(*(byte *)(*(int *)(param_1 + 0x10) + uVar1) >> 5) & 0xffU | uVar2;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != unaff_r6);
  }
  *(char *)(unaff_r4 + 9) = (char)uVar2;
  uRam201070f4 = uRam201070f4 & ~unaff_r5;
  if (*(undefined1 **)(param_1 + 0x40) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x40) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x40) + 2) = 0;
  }
  if (uRam201070f4 == 0) {
    if (1 < *_FUN_0c3501b0 - 1) {
      return 0xfffffffa;
    }
    *_FUN_0c3501b0 = 1;
    uVar2 = basketball(0);
    FUN_0c34eb64(0,uVar2 & 0xfffe);
    if (pcRam20107150 != (code *)0x0) {
      (*pcRam20107150)();
    }
  }
  return 0;
}


