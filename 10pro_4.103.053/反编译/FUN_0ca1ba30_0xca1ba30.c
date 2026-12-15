// FUN_0ca1ba30 @ 0xca1ba30  (thumb)

int FUN_0ca1ba30(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  short sVar2;
  
  func_0x0cbbb510(param_3,0,0x6c);
  if (*(int *)(param_2 + 0x28) == 0) {
    *param_3 = 2;
    func_0x0cbbb0c0(param_3 + 8,0x2cc774f8);
    iVar1 = *(int *)(param_2 + 0x28) + 1;
  }
  else if (*(int *)(param_2 + 0x28) == 1) {
    *param_3 = 2;
    func_0x0cbbb0c0(param_3 + 8,0x2cbc9d20);
    iVar1 = *(int *)(param_2 + 0x28) + 1;
  }
  else {
    sVar2 = *(short *)(param_2 + 4);
    while( true ) {
      if (*(short *)(param_2 + 0x1c) == sVar2) {
        if (*(char *)(param_2 + 0x1f) == '\0') {
          return 0;
        }
        iVar1 = FUN_0ca15c74(param_1,param_2 + 8,param_2 + 0x20,0xffffffff,0xffffffff,0,0,0);
        if (iVar1 != 0) {
          return iVar1;
        }
        *(undefined2 *)(param_2 + 4) = 0;
        sVar2 = 0;
      }
      iVar1 = FUN_0ca15a60(param_1,param_2 + 8,sVar2,param_3);
      if (iVar1 == 0) break;
      if (iVar1 != -2) {
        return iVar1;
      }
      sVar2 = *(short *)(param_2 + 4) + 1;
      *(short *)(param_2 + 4) = sVar2;
    }
    *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
    iVar1 = *(int *)(param_2 + 0x28) + 1;
  }
  *(int *)(param_2 + 0x28) = iVar1;
  return 1;
}


