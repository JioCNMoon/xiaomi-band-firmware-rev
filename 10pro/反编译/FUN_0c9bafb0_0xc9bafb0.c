// FUN_0c9bafb0 @ 0xc9bafb0  (thumb)

undefined4 FUN_0c9bafb0(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  
  if (unaff_r4 != 0) {
    uVar1 = FUN_0c9c6c7c();
    *(undefined4 *)(unaff_r4 + 0xc0) = uVar1;
    if (*(int *)(unaff_r4 + 0xc4) == 0) {
      uVar1 = FUN_0c9b8a34();
      unaff_r11 = *unaff_r10;
      *(undefined4 *)(unaff_r4 + 0xc4) = uVar1;
    }
    else {
      unaff_r11 = *unaff_r10;
    }
  }
  FUN_0c9be59c(*unaff_r5,unaff_r11);
  return 0;
}


