// FUN_0c1e45fc @ 0xc1e45fc  (thumb)

void FUN_0c1e45fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (*(short *)(param_3 + 4) != 0) {
    iVar1 = 0;
    do {
      FUN_0cabdb34(*(undefined4 *)(*(int *)(param_3 + 8) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_3 + 4));
    return;
  }
  return;
}


