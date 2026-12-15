// FUN_0c7a25a2 @ 0xc7a25a2  (thumb)

void FUN_0c7a25a2(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *unaff_r4;
  int *piVar3;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  
  piVar3 = unaff_r4 + 2;
  piVar2 = (int *)((int)piVar3 + *unaff_r4 * 0x12);
  if ((*unaff_r4 * 9 & 0x7fffffffU) != 0) {
    do {
      if (*piVar3 == 0x4a) {
        if (*(int *)((int)piVar3 + 6) == 1) {
          uVar1 = 0x2cc991ac;
        }
        else {
          uVar1 = 0x2cc991c0;
        }
        uVar1 = FUN_0ca41974(uVar1);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x28) = 0x2cbe8de4;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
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
      piVar3 = (int *)((int)piVar3 + 0x12);
    } while (piVar3 != piVar2);
  }
  FUN_0ca4ef40(3,0,0x2cc99180,0x2cc966e4);
  return;
}


