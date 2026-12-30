// FUN_0c596344 @ 0xc596344  (thumb)

void FUN_0c596344(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = func_0x0c4c8310();
  iVar4 = iRam200dbab0;
  if (iVar2 != 0) {
    sVar1 = *(short *)(param_1 + 8);
    if (sVar1 == 0xc) {
      uVar5 = *(undefined4 *)(iVar2 + 0x5c);
      iVar3 = FUN_0c9a38a0(uRam2011eb5c);
      iVar4 = iRam200dbab0;
      if (*(int *)(iVar2 + 0x5c) != 0) {
        iVar4 = FUN_0c998a94(*(int *)(iVar2 + 0x5c));
        if (iVar4 == iVar3 + -1) {
          func_0x0c4c8960(uVar5,1);
          iVar4 = iRam200dbab0;
        }
        else {
          func_0x0c4c91b0();
          iVar4 = iRam200dbab0;
        }
      }
    }
    else if (sVar1 == 9) {
      iVar3 = func_0x0c4c7e38(param_1);
      iVar4 = iRam200dbab0;
      if (iVar3 != 0) {
        iVar4 = FUN_0c998a94(*(undefined4 *)(iVar2 + 0x5c));
        iVar2 = FUN_0c9a38a0(uRam2011eb5c);
        func_0x0c4c88b8(4,0x2cbe35d4,0x2eb,0x2cd3c724,0x2cbe363c,iVar4);
        if ((iVar2 + -1 == iVar4) && (iRam200dbab0 != iVar4)) {
          cRam2011eb44 = '\x01';
        }
      }
    }
    else if ((sVar1 == 0xb) && (cRam2011eb44 != '\0')) {
      FUN_0c9a733c(uRam2011eb54,0);
      cRam2011eb44 = '\0';
      iVar4 = iRam200dbab0;
    }
  }
  iRam200dbab0 = iVar4;
  return;
}


