// FUN_0c289db8 @ 0xc289db8  (thumb)

void FUN_0c289db8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  FUN_0c2868f8();
  uVar1 = *unaff_r9;
  uVar2 = unaff_r9[1];
  *(undefined1 *)(unaff_r4 + 0xde0) = 1;
  *(undefined4 *)(unaff_r4 + 0xde4) = 2;
  *(undefined4 *)(unaff_r4 + 0xde8) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xdec) = uVar2;
  iVar3 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0xdf0) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0xdf4) = unaff_r10;
  if (iVar3 != 0) {
    FUN_0c286e98(unaff_r5 + 8,*(undefined4 *)(unaff_r4 + 0xd94),*(undefined4 *)(unaff_r4 + 0xd98),
                 *(undefined4 *)(unaff_r4 + 0xd9c));
  }
  *(undefined4 *)(unaff_r4 + 0xdc8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xdcc) = unaff_r8;
  return;
}


