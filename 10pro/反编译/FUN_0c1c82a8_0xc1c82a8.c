// FUN_0c1c82a8 @ 0xc1c82a8  (thumb)

uint FUN_0c1c82a8(void)

{
  uint uVar1;
  uint uVar2;
  int extraout_r1;
  int iVar3;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  int *unaff_r9;
  
  FUN_0c1bf0a8();
  if ((0xfffffff4 < unaff_r8) && (iVar3 = *unaff_r9, *unaff_r9 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
  }
  if (extraout_r1 != 6) {
    uVar1 = FUN_0c1b9610();
    if (unaff_r6[1] == -1) {
      if (*(short *)(*unaff_r6 + 6) == 0x29) {
        uVar2 = FUN_0c1c8248();
        if ((int)uVar2 < 0) {
          return uVar2;
        }
      }
      else {
        uVar2 = *(byte *)(*unaff_r6 + 5) & 1;
      }
    }
    else {
      uVar2 = 0;
    }
    if (uVar1 == uVar2) {
      return uVar2;
    }
    ActResBP();
  }
  return 0xffffffff;
}


