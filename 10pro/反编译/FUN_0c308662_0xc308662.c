// FUN_0c308662 @ 0xc308662  (FUN_0c3a2658)

void FUN_0c308662(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_3 + 0x28) = param_2;
  *(undefined4 *)(*(int *)(param_3 + 0x1c) + *(int *)(param_1 + 0x14) * 8 + 4) =
       *(undefined4 *)(param_3 + 8);
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
    do {
      uVar3 = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar1 * 0xc) = uVar3;
      iVar2 = iVar1 + 1;
      *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar1 * 0xc + 4) = uVar3;
      *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar1 * 0xc + 8) = 0;
      iVar1 = iVar2;
    } while (iVar2 != *(int *)(param_1 + 0x1c) + -1);
  }
  return;
}


