// FUN_0c4dc060 @ 0xc4dc060  (thumb)

void FUN_0c4dc060(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint uVar2;
  
  while ((uVar2 = unaff_r10 & 0xffff, uVar2 < param_3 && (unaff_r4 < unaff_r8))) {
    iVar1 = FUN_0c4df838(*(int *)(unaff_r5 + 10) + uVar2 * 0xc);
    if (iVar1 == 0) {
      *(uint *)(*(int *)(unaff_r5 + 10) + uVar2 * 0xc + 4) =
           (uint)*(ushort *)(unaff_r9 + unaff_r4 * 0x1c + 0x14);
      unaff_r4 = unaff_r4 + 1 & 0xffff;
      FUN_0c4da5d0();
    }
    param_3 = *(uint *)(unaff_r5 + 6);
    unaff_r10 = uVar2 + 1;
  }
  return;
}


