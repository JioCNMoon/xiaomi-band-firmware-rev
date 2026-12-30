// FUN_0c24c438 @ 0xc24c438  (thumb)

int FUN_0c24c438(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r9;
  uint *unaff_r10;
  
  uVar2 = *(uint *)(unaff_r5 + 0xc00);
  uVar3 = *(uint *)(unaff_r5 + 0xc04);
  *unaff_r10 = uVar2;
  unaff_r10[1] = uVar3;
  if ((((uVar3 == 0xffffffff && uVar2 == 0xffffffff) || (*(char *)(unaff_r5 + 0x126) < '\0')) ||
      ((-1 < (int)((uint)*(byte *)(unaff_r9 + 0x1c2) << 0x1f) && (iVar1 = FUN_0c2617ec(), iVar1 != 0)))) ||
     (iVar1 = FUN_0c240e3c(), iVar1 == 0)) {
    iVar1 = FUN_0c2617ec();
    if (iVar1 == 0) {
      if ((unaff_r10[1] != 0 || unaff_r10[1] < (uint)(0x100000 < *unaff_r10)) &&
         (iVar1 = FUN_0c24b628(), iVar1 != 0)) {
        return iVar1;
      }
    }
    else {
      uVar2 = FUN_0c24b5a0(iVar1,0x2cb3effc,7,0x2cb42f74);
      *(byte *)(unaff_r5 + 0xce0) = *(byte *)(unaff_r5 + 0xce0) & 0x7f | (byte)((uVar2 & 1) << 7);
    }
    iVar1 = FUN_0c240ccc();
    if (iVar1 == 0) {
      FUN_0c25b13c();
      iVar1 = FUN_0c24b3b8();
      if (iVar1 == 0) {
        FUN_0c263344();
        iVar1 = 0;
      }
      else {
        FUN_0c23f74c();
      }
    }
  }
  return iVar1;
}


