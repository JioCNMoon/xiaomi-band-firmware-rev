// FUN_0c29dee4 @ 0xc29dee4  (thumb)

void FUN_0c29dee4(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x1b0) = param_3 + 1;
  iVar1 = *(int *)(param_1 + 0x1b8);
  *(undefined4 *)(iVar1 + param_3 * 0x10) = *(undefined4 *)(param_1 + 0x164);
  iVar1 = iVar1 + param_3 * 0x10;
  iVar2 = *(int *)(param_1 + 0x16c);
  *(int **)(iVar1 + 0xc) = param_4;
  *(int *)(iVar1 + 4) = iVar2 + 1;
  *(undefined4 *)(iVar1 + 8) = 1;
  iVar1 = *param_4;
  if (iVar1 - 1U < 3) {
    iVar2 = param_1 + iVar1 * 8;
    iVar3 = *(int *)(iVar2 + 0x1b8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0x8a;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x1bc);
      if (iVar2 < param_4[1]) {
        *(undefined4 *)(param_1 + 0xc) = 0x83;
      }
      else {
        *(int *)(param_1 + 0x16c) = param_4[1];
        *(int *)(param_1 + 0x170) = iVar2;
        *(int *)(param_1 + 0x168) = iVar3;
        *(int *)(param_1 + 0x164) = iVar1;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0x84;
  }
  *(undefined1 *)(param_1 + 0x17c) = 0;
  return;
}


