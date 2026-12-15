// FUN_0c1e407c @ 0xc1e407c  (thumb)

int FUN_0c1e407c(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int aiStack_28 [2];
  int iStack_20;
  
  if (cRam200cedc6 == '\0') {
    FUN_0ca4ef40(3,0,0x2cbcece0,0x2cbcb8a4,0x2cbcec48,0x2cd78ee4);
  }
  else {
    if ((param_3 != 0) && (param_3 <= iRam200cecf4)) {
      if ((iRam200cedcc != 0) && (param_3 - 0x10cU < 0x2f5)) {
        FUN_0ca61a5c(2,aiStack_28);
        FUN_0ca4ef40(6,0,0x2cbced30,0x2cbcb8a4,0x2cbcec48,0x2cd78ecc,
                     (aiStack_28[0] * 1000 + iStack_20 / 1000000) - iRam200cedcc);
        iRam200cedcc = 0;
        cRam200cedd0 = '\0';
      }
      uVar1 = FUN_0ca28e80(uRam200cecf0,uRam200cedb8,iRam200cecf4);
      if ((0 < (int)uVar1) && (cRam200cedc7 == '\0')) {
        if ((cRam200cedd0 != '\0') && (uVar1 - 0x10c < 0x2f5)) {
          FUN_0ca61a5c(2,aiStack_28);
          iRam200cedcc = aiStack_28[0] * 1000 + iStack_20 / 1000000;
        }
        FUN_0cab4c50(uRam200cedc4,uRam200cedb8,uVar1 & 0xffff,0,0);
      }
      do {
        iVar3 = FUN_0ca2a76c(uRam200cecf0,param_2,param_3);
        if (iVar3 != -1) {
          if (-1 < iVar3) {
            return iVar3;
          }
          break;
        }
        piVar2 = (int *)FUN_0ca40254();
      } while (*piVar2 == 4);
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbced60,0x2cbcb8a4,0x2cbcec48,0x2cd78ee4,iVar3,*puVar4);
      return iVar3;
    }
    FUN_0ca4ef40(3,0,0x2cbced0c,0x2cbcb8a4,0x2cbcec48,0x2cd78ee4,param_3);
  }
  return -1;
}


