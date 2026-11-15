/* EndTrackKern @ 0xc73f480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 EndTrackKern(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r8;
  
  if (unaff_r8 != 3) {
    iVar4 = *(int *)(*(int *)*_DAT_0c73f4d0 + 8);
    if (unaff_r8 == 2) {
      for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
        iVar1 = func_0x0c7376dc();
        if ((iVar1 != 0) && (iVar1 = func_0x0c7376dc(), iVar1 != 0)) {
          return 2;
        }
      }
    }
    else {
      for (iVar4 = *(int *)(*(int *)*_DAT_0c73f4d0 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
        iVar1 = func_0x0c130b9c(iVar4 + 0x38);
        if (iVar1 == 0) {
          uVar3 = (uint)*(byte *)(iVar4 + 0x3e);
          uVar2 = (uint)*(byte *)(unaff_r4 + 6);
          if ((((uVar3 == uVar2) || (uVar3 + 2 == uVar2)) || (uVar2 == uVar3 - 2)) &&
             (iVar1 = func_0x0c7376dc(), iVar1 != 0)) {
            return 2;
          }
        }
      }
    }
  }
  return 0;
}

