// FUN_0c14bca0 @ 0xc14bca0  (thumb)

void FUN_0c14bca0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    for (iVar1 = 0; param_3 != iVar1; iVar1 = iVar1 + 1) {
      FUN_0c14ae90(param_1,*(undefined4 *)(param_2 + 4 + iVar1 * 8));
    }
    FUN_0c14ad84(param_1,param_2);
  }
  return;
}


