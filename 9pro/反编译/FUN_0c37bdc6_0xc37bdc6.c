// FUN_0c37bdc6 @ 0xc37bdc6  (thumb)

void FUN_0c37bdc6(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_3 = param_4;
  if (*(byte *)(param_1 + 0x20) == param_2) {
    param_3[10] = *(undefined4 *)(param_1 + 8);
  }
  else {
    param_3[10] = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_3[7] + *(int *)(param_1 + 0x14) * 8 + 4) = param_3[2];
    for (iVar1 = *(int *)(param_1 + 0x18) + -1; iVar1 != *(int *)(param_1 + 0x1c) + -1;
        iVar1 = iVar1 + 1) {
      iVar2 = iVar1 * 0xc;
      uVar3 = param_3[3];
      *(undefined4 *)(param_3[4] + iVar2) = uVar3;
      *(undefined4 *)(param_3[4] + iVar2 + 4) = uVar3;
      *(undefined1 *)(param_3[4] + iVar2 + 8) = 0;
    }
  }
  return;
}


