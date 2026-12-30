// FUN_0c13d1d0 @ 0xc13d1d0  (thumb)

int FUN_0c13d1d0(int param_1,short *param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 0) {
      return -9;
    }
    if (param_2 == (short *)0x0) {
      return -0xe;
    }
    if (*(int *)(param_1 + 8) != 0) {
      pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x1c);
      if (pcVar2 != (code *)0x0) {
        iVar1 = (*pcVar2)();
        if ((-1 < iVar1) && (*param_2 != 0)) {
          *(byte *)(*(int *)(param_1 + 4) + 0x24) = *(byte *)(*(int *)(param_1 + 4) + 0x24) | 0x40;
        }
        return iVar1;
      }
      return -0x5f;
    }
    FUN_0c124180(0x2cb2b068,0x8c,0);
  }
  return -9;
}


