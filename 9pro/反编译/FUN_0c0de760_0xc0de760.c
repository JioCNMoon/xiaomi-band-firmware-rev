// FUN_0c0de760 @ 0xc0de760  (thumb)

void FUN_0c0de760(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = (*(code *)**(undefined4 **)(unaff_r4 + 4))();
  *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
  uVar1 = (*(code *)**(undefined4 **)(unaff_r4 + 4))();
  iVar2 = 0;
  *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
  do {
    *(int *)(*(int *)(unaff_r5 + 8) + iVar2 * 4) = iVar2 * 0x166e9 + -0xb2f480 >> 0x10;
    *(int *)(*(int *)(unaff_r5 + 0xc) + iVar2 * 4) = iVar2 * 0x1c5a2 + -0xe25100 >> 0x10;
    *(int *)(*(int *)(unaff_r5 + 0x10) + iVar2 * 4) = iVar2 * -0xb6d2 + 0x5b6900;
    *(int *)(*(int *)(unaff_r5 + 0x14) + iVar2 * 4) = iVar2 * -0x581a + 0x2c8d00;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
  return;
}


