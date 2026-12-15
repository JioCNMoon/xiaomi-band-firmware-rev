// FUN_0ca5cb08 @ 0xca5cb08  (thumb)

int FUN_0ca5cb08(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return -9;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    return -9;
  }
  if (param_2 == (short *)0x0) {
    return -0xe;
  }
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x1c) == 0) {
      return -0x5f;
    }
    *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) | 2;
    iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x1c))();
    if (iVar1 < 0) {
      if (iVar1 == -0x73) {
        return -0x73;
      }
      bVar2 = *(byte *)(iVar3 + 0x30);
    }
    else {
      bVar2 = *(byte *)(iVar3 + 0x30);
      if (*param_2 != 0) {
        bVar2 = bVar2 | 0x40;
      }
    }
    *(byte *)(iVar3 + 0x30) = bVar2 & 0xfd;
    return iVar1;
  }
  FUN_0ca3dfe4(0x2ccfe388,0x8e,0,param_4,param_4);
  return -0xe;
}


