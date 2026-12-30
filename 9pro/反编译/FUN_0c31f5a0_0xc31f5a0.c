// FUN_0c31f5a0 @ 0xc31f5a0  (thumb)

void FUN_0c31f5a0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  byte bVar2;
  
  if (((pcRam200d51b0 != (code *)0x0) && (*param_3 == '\0')) &&
     (bVar2 = param_3[4], iVar1 = iRam200d5150, (bVar2 & 0xfd) == 0)) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (*(short *)(iVar1 + 0x10c) == *(short *)(param_3 + 2)) {
        if (bVar2 != 0) {
          bVar2 = 1;
        }
        (*pcRam200d51b0)(iVar1,bVar2,*(undefined2 *)(param_3 + 6));
        break;
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


