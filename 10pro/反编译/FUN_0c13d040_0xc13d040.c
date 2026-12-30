// FUN_0c13d040 @ 0xc13d040  (thumb)

int FUN_0c13d040(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) || (param_4 == 0)) {
    FUN_0c124180(0x2cb2b028,0x7b,0);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x24) << 0x1b)) {
      return -0x16;
    }
    if (*(int *)(param_1 + 8) != 0) {
      if (*(int *)(*(int *)(param_1 + 8) + 0x20) == 0) {
        return -0x5f;
      }
      FUN_0c141b40();
      iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))(param_1,param_2,param_3,param_4,param_5);
      if (-1 < iVar1) {
        bVar2 = *(byte *)(*(int *)(param_4 + 4) + 0x24) & 0x7f;
        if (param_5 << 0x14 < 0) {
          bVar2 = bVar2 | 0x48;
        }
        else {
          bVar2 = bVar2 | 0x40;
        }
        *(byte *)(*(int *)(param_4 + 4) + 0x24) = bVar2;
      }
      truncated();
      return iVar1;
    }
  }
  FUN_0c124180(0x2cb2b028,0x90);
  return -0x16;
}


