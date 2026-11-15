// FUN_0c5e33b4 @ 0xc5e33b4  (FUN_0c3a2658)

void FUN_0c5e33b4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c5e14b0();
  if (iVar1 != 1) {
    func_0x0c130d20(4,0x2cbf8a64,0x2cbf71b0,0x2cd42eb0,param_4);
    return;
  }
  iVar1 = *param_1;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar4 = iVar3 * 0x10;
        iVar2 = param_1[1] + iVar3 * 0x10;
        if (((*(int *)(iVar2 + 0xc) == 200) || (*(int *)(param_1[1] + iVar4) != 7)) ||
           (*(int *)(iVar2 + 4) != 1)) break;
        if (*(int *)(iVar2 + 8) == 1) {
          bRam201243a8 = bRam201243a8 ^ 1;
          epoll_pwait();
          iVar2 = param_1[1] + iVar4;
          if ((*(int *)(param_1[1] + iVar4) == 7) && (*(int *)(iVar2 + 4) == 1)) goto LAB_0c5e33f4;
        }
        else {
LAB_0c5e33f4:
          if (*(int *)(iVar2 + 8) == 10) {
            bRam201243a9 = bRam201243a9 ^ 1;
            epoll_pwait();
          }
        }
        iVar1 = *param_1;
        iVar3 = iVar3 + 1;
        if (iVar1 <= iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


