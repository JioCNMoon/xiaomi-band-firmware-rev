// FUN_0ca5cd3c @ 0xca5cd3c  (thumb)

int FUN_0ca5cd3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccfe3fc,0x4b,0,param_4,param_4);
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      return -0x16;
    }
    if (*(int *)(param_1 + 8) != 0) {
      pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x18);
      if (pcVar2 == (code *)0x0) {
        return -0x5f;
      }
      iVar1 = (*pcVar2)();
      if (-1 < iVar1) {
        *(byte *)(*(int *)(param_1 + 4) + 0x30) = *(byte *)(*(int *)(param_1 + 4) + 0x30) | 0x10;
      }
      return iVar1;
    }
  }
  FUN_0ca3dfe4(0x2ccfe3fc,0x57);
  return -0x16;
}


