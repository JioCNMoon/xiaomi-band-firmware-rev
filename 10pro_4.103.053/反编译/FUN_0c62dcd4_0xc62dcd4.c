// FUN_0c62dcd4 @ 0xc62dcd4  (thumb)

void FUN_0c62dcd4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < *param_2) {
    iVar2 = 0;
    do {
      iVar1 = param_2[1] + iVar2 * 0x20;
      FUN_0ca4ef40(6,0,0x2cc4ec40,0x2cc4e0d8,0x2cdc7ad8,*(undefined4 *)(param_2[1] + iVar2 * 0x20),
                   *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_2);
    return;
  }
  return;
}


