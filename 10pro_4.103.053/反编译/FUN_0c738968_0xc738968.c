// FUN_0c738968 @ 0xc738968  (thumb)

undefined4 FUN_0c738968(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int aiStack_28 [5];
  
  if (((cRam20116a9c != '\0') && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    iVar3 = 0;
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    FUN_0ca61a5c(2,aiStack_28);
    iVar2 = aiStack_28[0];
    if (499999999 < aiStack_28[2]) {
      iVar2 = aiStack_28[0] + 1;
    }
    if (4 < iRam20116ac0) {
      if (iRam20116ac0 < 10) {
        iVar3 = 0x3c;
      }
      else if (iRam20116ac0 == 10) {
        iVar3 = 300;
      }
      else {
        iVar3 = 600;
      }
    }
    iVar3 = iVar3 - (iVar2 - iRam20116ac4);
    if (iVar3 < 1) {
      uVar1 = func_0x0c5975d8(param_2);
      iVar2 = FUN_0c8fcdf4(1,param_2,uVar1);
      if (iVar2 == 0) {
        uVar1 = 1;
        FUN_0ca4ef40(6,0,0x2ccc0d4c,0x2ccc0b78,0x2cdf9da8);
        FUN_0c86f2a0();
      }
      else {
        uVar1 = 0;
        iVar2 = 0;
        iRam20116ac0 = iRam20116ac0 + 1;
        aiStack_28[0] = 0;
        aiStack_28[1] = 0;
        aiStack_28[2] = 0;
        aiStack_28[3] = 0;
        FUN_0ca61a5c(2,aiStack_28);
        iRam20116ac4 = aiStack_28[0];
        if (499999999 < aiStack_28[2]) {
          iRam20116ac4 = aiStack_28[0] + 1;
        }
        iRam20116ac8 = 0;
        FUN_0c54c84c(0x2ccc0ba0,iRam20116ac0);
        FUN_0c54c84c(0x2ccc0bc8,iRam20116ac8);
        FUN_0c54c278();
        if (4 < iRam20116ac0) {
          if (iRam20116ac0 < 10) {
            iVar2 = 0x3c;
          }
          else if (iRam20116ac0 == 10) {
            iVar2 = 300;
          }
          else {
            iVar2 = 600;
          }
        }
        if (iRam20116ac8 < iVar2) {
          if (cRam20116a9c != '\0') {
            FUN_0c86f44c(0x2ccc0d6c);
          }
          FUN_0c86f31c();
        }
        FUN_0ca4ef40(6,0,0x2ccc0d8c,0x2ccc0b78,0x2cdf9da8,iRam20116ac0);
      }
      FUN_0c8f7474(0x12,0);
      return uVar1;
    }
    FUN_0ca4ef40(6,0,0x2ccc0d1c,0x2ccc0b78,0x2cdf9da8,iVar3);
  }
  return 0;
}


