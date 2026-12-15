// FUN_0c7a25d0 @ 0xc7a25d0  (thumb)

void FUN_0c7a25d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *unaff_r4;
  int *piVar5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar6;
  
  piVar5 = unaff_r4 + 2;
  piVar4 = (int *)((int)piVar5 + *unaff_r4 * 0x12);
  if (*unaff_r4 * 0x12 != 0) {
    do {
      if (*piVar5 == 0x17) {
        iVar1 = FUN_0c7981ec();
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar1 + 0xc);
        }
        iVar3 = *(int *)((int)piVar5 + 6);
        if ((*(int *)((int)piVar5 + 6) == 0) &&
           ((*piVar5 != 10 || (iVar3 = FUN_0c5f480c(), iVar3 == 0)))) {
          iVar3 = iVar1;
        }
        uVar2 = FUN_0ca41990(0x2cc355d4,0x2cc355d4,iVar3);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
        *(int *)(unaff_r7 + 0x2c) = iVar3;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
        if (unaff_r6 == 0) {
          FUN_0ca49f88(unaff_r7 + -8);
        }
        else {
          FUN_0ca49bf8(unaff_r7 + -8);
        }
        *(int *)(unaff_r7 + -0xc) = unaff_r7 + 0x2c;
        FUN_0ca4bfd4(unaff_r7 + -8,*(undefined4 *)(unaff_r7 + 0x28));
        return;
      }
      piVar5 = (int *)((int)piVar5 + 0x12);
    } while (piVar4 != piVar5);
  }
  FUN_0ca4ef40(3,0,0x2cc99160,0x2cc966e4);
  return;
}


