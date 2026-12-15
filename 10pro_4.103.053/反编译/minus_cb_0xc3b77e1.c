// minus_cb @ 0xc3b77e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void minus_cb(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_3 = _DAT_0c3b7840;
  if (*(byte *)(param_1 + 0x20) == param_2) {
    param_3[10] = *(undefined4 *)(param_1 + 8);
    return;
  }
  param_3[10] = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_3[7] + *(int *)(param_1 + 0x14) * 8 + 4) = param_3[2];
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
    do {
      uVar3 = param_3[3];
      *(undefined4 *)(param_3[4] + iVar1 * 0xc) = uVar3;
      iVar2 = iVar1 + 1;
      *(undefined4 *)(param_3[4] + iVar1 * 0xc + 4) = uVar3;
      *(undefined1 *)(param_3[4] + iVar1 * 0xc + 8) = 0;
      iVar1 = iVar2;
    } while (iVar2 != *(int *)(param_1 + 0x1c) + -1);
  }
  return;
}


