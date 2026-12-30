// FUN_0c4dbf64 @ 0xc4dbf64  (thumb)

void FUN_0c4dbf64(uint param_1)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r9;
  
  if (unaff_r5 == 0) {
    FUN_0c130d20(3,0x2cbb964c,0x2cb7aa24,0x2cd2a1c8);
  }
  else if ((*(int *)(unaff_r9 + 6) != 0) && (param_1 != 0)) {
    uVar1 = 0;
    do {
      *(uint *)(*(int *)(unaff_r9 + 10) + uVar1 * 0xc + 4) =
           (uint)*(ushort *)(unaff_r5 + uVar1 * 0x1c + 0x14);
      FUN_0c4da5d0();
      uVar1 = uVar1 + 1 & 0xffff;
      if (*(uint *)(unaff_r9 + 6) <= uVar1) {
        return;
      }
    } while (uVar1 < param_1);
  }
  return;
}


