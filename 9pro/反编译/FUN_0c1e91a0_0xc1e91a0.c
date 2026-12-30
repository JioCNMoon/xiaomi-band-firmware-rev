// FUN_0c1e91a0 @ 0xc1e91a0  (thumb)

void FUN_0c1e91a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  
  for (; unaff_r5 != param_4; unaff_r5 = unaff_r5 + 1) {
    FUN_0c1e8e18(param_1 + unaff_r5 * 4);
    iVar1 = unaff_r5 * 4;
    FUN_0c1e8e18(*(int *)(unaff_r4 + 0x50) + iVar1);
    FUN_0c1e8e18(*(int *)(unaff_r4 + 0x54) + iVar1);
    FUN_0c1e8e18(*(int *)(unaff_r4 + 0x58) + iVar1);
    param_4 = *(int *)(unaff_r4 + 0x48);
    param_1 = *(int *)(unaff_r4 + 0x4c);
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


