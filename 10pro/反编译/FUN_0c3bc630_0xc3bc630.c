// FUN_0c3bc630 @ 0xc3bc630  (thumb)

void FUN_0c3bc630(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  *(undefined4 *)(param_1 + 0x40) = unaff_r4;
  if (*(int *)(unaff_r5 + 0x128) == 0) {
    FUN_0c130d20(6,0x2cb7a93c,0x2cb79628);
    *(undefined1 *)(unaff_r5 + 300) = 0;
    uVar1 = FUN_0c3b239c(*(undefined4 *)(unaff_r5 + 4));
    *(undefined4 *)(unaff_r5 + 0x128) = uVar1;
  }
  uVar1 = *unaff_r6;
  *(undefined1 *)(unaff_r5 + 0xc4) = 1;
  FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar1);
  return;
}


