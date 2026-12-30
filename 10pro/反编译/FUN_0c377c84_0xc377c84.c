// FUN_0c377c84 @ 0xc377c84  (thumb)

void FUN_0c377c84(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *(undefined1 *)(param_4 + 3) = param_2;
  uVar1 = FUN_0c5fc20c();
  *(undefined1 *)(*(int *)(unaff_r4 + 0x40) + 2) = uVar1;
  *unaff_r7 = *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 8);
  unaff_r7[1] = unaff_r5;
  func_0x0c4c8980(unaff_r7 + 3);
  FUN_0c36f52c();
  *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r7[6];
  func_0x0c4c8980(*(undefined4 *)(unaff_r4 + 0x44));
  FUN_0c130d20(6,0x2cb73068,0x2cb7304c,*(undefined4 *)(unaff_r4 + 0x1c));
  return;
}


