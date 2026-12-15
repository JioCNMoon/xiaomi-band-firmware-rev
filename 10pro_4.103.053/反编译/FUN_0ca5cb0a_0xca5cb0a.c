// FUN_0ca5cb0a @ 0xca5cb0a  (thumb)

int FUN_0ca5cb0a(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    return -9;
  }
  if (param_2 == (short *)0x0) {
    return -0xe;
  }
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0ca3dfe4(0x2ccfe388,0x8e,0,param_4,param_4);
    return -0xe;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x1c) != 0) {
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
  return -0x5f;
}


