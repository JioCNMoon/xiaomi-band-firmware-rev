// FUN_0c332476 @ 0xc332476  (thumb)

undefined4 FUN_0c332476(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
  while( true ) {
    uVar1 = FUN_0c332104();
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x1c);
    *unaff_r10 = *unaff_r10 + *(int *)(unaff_r7 + 0x1c);
    iVar3 = *(int *)(unaff_r6 + 0x18);
    iVar2 = *(int *)(unaff_r6 + 0x10);
    *(int *)(unaff_r7 + 8) = iVar3;
    *(int *)(unaff_r7 + 0xc) = iVar3 - unaff_r5;
    func_0x0c4c8db0(unaff_r9,iVar2 + unaff_r5);
    iVar2 = *(int *)(unaff_r7 + 0xc);
    unaff_r4 = (unaff_r4 - *(int *)(unaff_r7 + 8)) + unaff_r5;
    unaff_r9 = unaff_r9 + iVar2;
    *unaff_r11 = *unaff_r11 + iVar2;
    if (((*(int *)(unaff_r7 + 0x10) != 0) || (iVar2 == 0)) || (unaff_r4 == 0)) break;
    unaff_r5 = *(int *)(unaff_r6 + 0x18);
    iVar2 = *(int *)(unaff_r6 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x14);
    if (unaff_r5 == iVar2) {
      unaff_r5 = 0;
      *(undefined4 *)(unaff_r6 + 0x18) = 0;
    }
  }
  return *(undefined4 *)(unaff_r7 + 0x10);
}


