// FUN_0c8c37d4 @ 0xc8c37d4  (thumb)

void FUN_0c8c37d4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x8c) != 0) {
    FUN_0c8d2404(*(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x9c),
                 *(undefined4 *)(param_2 + 0xa0));
  }
  iVar1 = *(int *)(param_2 + 0x80);
  if (iVar1 != 0) {
    FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x10));
    FUN_0ca57f88(iVar1);
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  return;
}


