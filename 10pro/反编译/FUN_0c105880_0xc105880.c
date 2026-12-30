// FUN_0c105880 @ 0xc105880  (thumb)

int FUN_0c105880(undefined4 param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  short sVar3;
  
  func_0x0c4c8980(param_3,0,0x6c);
  if (*(int *)(param_2 + 0x28) == 0) {
    *param_3 = 2;
    *(undefined2 *)(param_3 + 8) = uRam2cb9e350;
    iVar2 = *(int *)(param_2 + 0x28) + 1;
  }
  else if (*(int *)(param_2 + 0x28) == 1) {
    *param_3 = 2;
    uVar1 = uRam2cb94daa;
    *(undefined2 *)(param_3 + 8) = uRam2cb94da8;
    param_3[10] = uVar1;
    iVar2 = *(int *)(param_2 + 0x28) + 1;
  }
  else {
    sVar3 = *(short *)(param_2 + 4);
    while( true ) {
      if (*(short *)(param_2 + 0x1c) == sVar3) {
        if (*(char *)(param_2 + 0x1f) == '\0') {
          return 0;
        }
        iVar2 = FUN_0c0ffa7c(param_1,param_2 + 8,param_2 + 0x20,0xffffffff,0xffffffff,0,0,0);
        if (iVar2 != 0) {
          return iVar2;
        }
        *(undefined2 *)(param_2 + 4) = 0;
        sVar3 = 0;
      }
      iVar2 = FUN_0c0ff86c(param_1,param_2 + 8,sVar3,param_3);
      if (iVar2 == 0) break;
      if (iVar2 != -2) {
        return iVar2;
      }
      sVar3 = *(short *)(param_2 + 4) + 1;
      *(short *)(param_2 + 4) = sVar3;
    }
    *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
    iVar2 = *(int *)(param_2 + 0x28) + 1;
  }
  *(int *)(param_2 + 0x28) = iVar2;
  return 1;
}


