// FUN_0c2f966c @ 0xc2f966c  (thumb)

undefined4 FUN_0c2f966c(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  uVar1 = FUN_0c2f7a88(param_1,unaff_r4 + 8);
  *(undefined4 *)(unaff_r4 + 0x58) = uVar1;
  if (*(int *)(unaff_r4 + 0x58) == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x54) = unaff_r5;
    *(undefined2 *)(*(int *)(unaff_r4 + 0x58) + 0x14) = 0x1010;
    *(int *)(*(int *)(unaff_r4 + 0x58) + 0x10) = unaff_r4;
    *(undefined **)(*(int *)(unaff_r4 + 0x58) + 0xc) = &UNK_0c37bdf1;
    FUN_0c2f7000();
    uVar1 = 0;
  }
  return uVar1;
}


