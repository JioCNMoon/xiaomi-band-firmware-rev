// FUN_0c7d6fd4 @ 0xc7d6fd4  (thumb)

void FUN_0c7d6fd4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (param_3 != 0) {
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        FUN_0c1b80b0(param_1,*(undefined4 *)(param_2 + 4 + iVar1));
      } while (param_3 != iVar2);
    }
    FUN_0c1b8000(param_1,param_2);
    return;
  }
  return;
}


