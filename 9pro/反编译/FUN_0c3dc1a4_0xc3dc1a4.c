// FUN_0c3dc1a4 @ 0xc3dc1a4  (thumb)

void FUN_0c3dc1a4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  
  if (((param_4 & 3) == 3) || ((param_4 & 1) != 0)) {
    if (*(int *)(unaff_r4 + 0x18) != 0) {
      FUN_0c070790();
      *(undefined4 *)(unaff_r4 + 0x18) = 0;
    }
  }
  else if (((int)(param_4 << 0x1e) < 0) && (*(int *)(param_1 + 0x18) != 0)) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
  FUN_0c070790();
  return;
}


