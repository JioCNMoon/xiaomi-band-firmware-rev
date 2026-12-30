// FUN_0c0c4478 @ 0xc0c4478  (thumb)

undefined4 FUN_0c0c4478(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  uint unaff_r10;
  
  for (; unaff_r10 < unaff_r4; unaff_r10 = unaff_r10 + 1) {
    uVar4 = FUN_0c0b61da();
    *(undefined4 *)(unaff_r7 + 0x74) = uVar4;
    iVar1 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48));
    if (iVar1 == 0) goto LAB_0c0c4482;
  }
  if (unaff_r4 == unaff_r10) {
    unaff_r4 = unaff_r4 + 1 & 0xffff;
  }
LAB_0c0c4482:
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  iVar1 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                    (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966);
  if (((iVar1 != 0) &&
      (iVar1 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                         (*(undefined4 *)(unaff_r7 + 0x44),0x43464632), iVar1 != 0)) &&
     (iVar1 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                        (*(undefined4 *)(unaff_r7 + 0x44),0x43464620), iVar1 == 0)) {
    unaff_r4 = 0;
  }
  iVar1 = *(int *)(unaff_r7 + 0x4c);
  if ((int)unaff_r4 < *(int *)(unaff_r7 + 0x38)) {
    if (-1 < iVar1) {
      return 6;
    }
    unaff_r4 = 0;
  }
  iVar3 = *(int *)(unaff_r7 + 0x44);
  piVar2 = *(int **)(unaff_r7 + 0x44);
  *(uint *)(iVar3 + 0xc) = unaff_r4 << 0x10;
  iVar3 = *(int *)(iVar3 + 0x8c);
  piVar2[1] = iVar1;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x74);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    iVar3 = *(int *)(unaff_r7 + 0x54);
  }
  *piVar2 = iVar3;
  return uVar4;
}


