// FUN_0c3c00e0 @ 0xc3c00e0  (thumb)

void FUN_0c3c00e0(int param_1)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  int unaff_r9;
  
  if (unaff_r9 == 0) {
    FUN_0c3bd224();
    iVar1 = *(int *)(*(int *)(unaff_r4 + 0x54) + unaff_r6 * 4);
    if (*(int *)(param_1 + 0x24) != iVar1) {
      FUN_0c3beca6();
      FUN_0c3bec68(iVar1,param_1);
    }
  }
  return;
}


