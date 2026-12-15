// FUN_0ca3b884 @ 0xca3b884  (thumb)

int FUN_0ca3b884(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcStack_24;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0ca31cf0();
  do {
    if (iVar1 == 0) {
      return 0;
    }
    while( true ) {
      if (*(int *)(iVar1 + 0x78) != 2) {
        return iVar1;
      }
      pcVar3 = *(char **)(iVar1 + 0x80);
      if (*pcVar3 == '/') break;
      iVar1 = FUN_0ca3b970(*(undefined4 *)(iVar1 + 0x1c),pcVar3,&pcStack_24,param_2,0,param_3);
      pcVar3 = pcStack_24;
      if (iVar1 != 0) {
        iVar2 = func_0x0cbbb310(pcStack_24,0x2cbc9d20);
        if (iVar2 == 0) {
          iVar1 = *(int *)(iVar1 + 0x1c);
        }
        else {
          iVar2 = func_0x0cbbb310(pcVar3,0x2cc774f8);
          if ((iVar2 != 0) && (*pcVar3 != '\0')) {
            iVar1 = FUN_0ca31f34(iVar1,pcVar3);
          }
        }
      }
      param_2 = param_2 + 1;
      iVar1 = FUN_0ca31cf0(iVar1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_0ca3b970(0,pcVar3,&pcStack_24,param_2,0,param_3);
    pcVar3 = pcStack_24;
    param_2 = param_2 + 1;
    if (iVar1 != 0) {
      iVar2 = func_0x0cbbb310(pcStack_24,0x2cbc9d20);
      if (iVar2 == 0) {
        iVar1 = *(int *)(iVar1 + 0x1c);
      }
      else {
        iVar2 = func_0x0cbbb310(pcVar3,0x2cc774f8);
        if ((iVar2 != 0) && (*pcVar3 != '\0')) {
          iVar1 = FUN_0ca31f34(iVar1,pcVar3);
        }
      }
    }
    iVar1 = FUN_0ca31cf0(iVar1);
  } while( true );
}


