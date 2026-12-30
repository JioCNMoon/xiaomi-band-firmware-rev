// FUN_0c1e9222 @ 0xc1e9222  (thumb)

void FUN_0c1e9222(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  while( true ) {
    FUN_0c1e8e18(param_1 + unaff_r6);
    if (unaff_r5 == *(int *)(unaff_r4 + 0x48)) break;
    FUN_0c1e8e18(*(int *)(unaff_r4 + 0x4c) + unaff_r5 * 4);
    unaff_r6 = unaff_r5 * 4;
    FUN_0c1e8e18(*(int *)(unaff_r4 + 0x50) + unaff_r6);
    unaff_r5 = unaff_r5 + 1;
    FUN_0c1e8e18(*(int *)(unaff_r4 + 0x54) + unaff_r6);
    param_1 = *(int *)(unaff_r4 + 0x58);
  }
  FUN_0c1e8abc();
  FUN_0c1e8abc(*(undefined4 *)(unaff_r4 + 0x50));
  FUN_0c1e8abc(*(undefined4 *)(unaff_r4 + 0x54));
  FUN_0c1e8abc(*(undefined4 *)(unaff_r4 + 0x58));
  FUN_0c1e8e18(unaff_r4 + 0xc0);
  FUN_0c1e8abc(*(undefined4 *)(unaff_r4 + 0xc4));
  *(undefined4 *)(unaff_r4 + 0xc4) = 0;
  *(undefined4 *)(unaff_r4 + 200) = 0;
  *(undefined4 *)(unaff_r4 + 0xbc) = 0;
  FUN_0c1e8abc(*(undefined4 *)(unaff_r4 + 0xcc));
  FUN_0c1e8abc(*(undefined4 *)(unaff_r4 + 0xd0));
  FUN_0c1e8abc(*(undefined4 *)(unaff_r4 + 0xd4));
  return;
}


