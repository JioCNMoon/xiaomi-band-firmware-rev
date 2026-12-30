// FUN_0c17a9f8 @ 0xc17a9f8  (thumb)

undefined4 FUN_0c17a9f8(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r8;
  int *unaff_r11;
  
  iVar1 = *(int *)(unaff_r4 + 4);
  *(int **)(iVar1 + 4) = unaff_r11;
  *unaff_r11 = iVar1;
  unaff_r11[1] = unaff_r4 + 4;
  *(int **)(unaff_r4 + 4) = unaff_r11;
  iVar1 = *(int *)(unaff_r4 + 0xc);
  *(int **)(iVar1 + 4) = unaff_r8;
  *unaff_r8 = iVar1;
  unaff_r8[1] = unaff_r4 + 0xc;
  *(int **)(unaff_r4 + 0xc) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x14) = 1;
  return 0;
}


