// FUN_0ca5c9f4 @ 0xca5c9f4  (thumb)

int FUN_0ca5c9f4(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 0) {
      return -9;
    }
    if (param_2 == 0) {
      return -0xe;
    }
    if (*(int *)(param_1 + 8) != 0) {
      pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0xc);
      if (pcVar2 != (code *)0x0) {
        iVar1 = (*pcVar2)();
        if (-1 < iVar1) {
          *(byte *)(*(int *)(param_1 + 4) + 0x30) = *(byte *)(*(int *)(param_1 + 4) + 0x30) | 0x20;
        }
        return iVar1;
      }
      return -0x5f;
    }
    FUN_0ca3dfe4(0x2ccfe368,100,0);
  }
  return -9;
}


