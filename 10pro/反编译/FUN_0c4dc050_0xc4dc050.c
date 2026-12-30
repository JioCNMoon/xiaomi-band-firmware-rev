// FUN_0c4dc050 @ 0xc4dc050  (thumb)

void FUN_0c4dc050(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  uint unaff_r8;
  int unaff_r9;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    iVar1 = FUN_0c4df838(*(int *)(unaff_r5 + 10) + uVar3 * 0xc);
    if (iVar1 == 0) {
      *(uint *)(*(int *)(unaff_r5 + 10) + uVar3 * 0xc + 4) =
           (uint)*(ushort *)(unaff_r9 + uVar2 * 0x1c + 0x14);
      uVar2 = uVar2 + 1 & 0xffff;
      FUN_0c4da5d0();
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while ((uVar3 < *(uint *)(unaff_r5 + 6)) && (uVar2 < unaff_r8));
  return;
}


