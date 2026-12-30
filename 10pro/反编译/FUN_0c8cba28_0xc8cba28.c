// FUN_0c8cba28 @ 0xc8cba28  (thumb)

void FUN_0c8cba28(int param_1,byte *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x254) != 0) {
    iVar2 = func_0x0ca00438(*(undefined4 *)(param_1 + 0x14));
    iVar4 = (iVar2 - *(int *)(param_1 + 0x84)) - *(int *)(param_1 + 0x88);
    iVar2 = func_0x0ca009b8(*(undefined4 *)(param_1 + 0x14));
    iVar2 = (iVar2 - *(int *)(param_1 + 0x8c)) - *(int *)(param_1 + 0x90);
    if (*(int *)(param_2 + 8) == 0) {
      *param_3 = *(int *)(param_2 + 4);
      iVar3 = *(int *)(param_2 + 0x10);
    }
    else {
      *param_3 = (*(int *)(param_2 + 8) * (iVar4 - *(int *)(*(int *)(param_1 + 0x254) + 0x24))) /
                 100;
      iVar3 = *(int *)(param_2 + 0x10);
    }
    if (iVar3 == 0) {
      *param_4 = *(int *)(param_2 + 0xc);
      bVar1 = *param_2;
    }
    else {
      *param_4 = (iVar3 * (iVar2 - *(int *)(*(int *)(param_1 + 0x254) + 0x28))) / 100;
      bVar1 = *param_2;
    }
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      iVar4 = (iVar4 - *(int *)(*(int *)(param_1 + 0x254) + 0x24)) - *param_3;
      *param_3 = iVar4;
    }
    else {
      iVar4 = *param_3;
    }
    *param_3 = iVar4 - *(int *)(param_1 + 0x94);
    if ((int)((uint)*param_2 << 0x1c) < 0) {
      iVar2 = (iVar2 - *(int *)(*(int *)(param_1 + 0x254) + 0x28)) - *param_4;
      *param_4 = iVar2;
    }
    else {
      iVar2 = *param_4;
    }
    *param_4 = iVar2 - *(int *)(param_1 + 0x9c);
    return;
  }
  return;
}


