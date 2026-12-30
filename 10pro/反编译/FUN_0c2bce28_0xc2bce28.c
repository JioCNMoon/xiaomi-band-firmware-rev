// FUN_0c2bce28 @ 0xc2bce28  (thumb)

bool FUN_0c2bce28(int param_1)

{
  bool bVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((((param_1 == 0) ||
       (iVar2 = FUN_0c2bb4a0(unaff_r5 + 0x14,
                             (unaff_r6 - *(int *)(unaff_r4 + 8)) - *(int *)(unaff_r4 + 0xc)),
       iVar2 == 0)) ||
      (iVar2 = FUN_0c2bb4a0(unaff_r5 + 0x18,*(undefined4 *)(unaff_r4 + 0x10)), iVar2 == 0)) ||
     (iVar2 = FUN_0c2bb4a0(unaff_r5 + 0x1c,*(undefined4 *)(unaff_r4 + 0x14)), iVar2 == 0)) {
    bVar1 = true;
  }
  else {
    iVar2 = FUN_0c2bb4a0(unaff_r5 + 0x20,
                         (unaff_r6 - *(int *)(unaff_r4 + 0x10)) - *(int *)(unaff_r4 + 0x14));
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


