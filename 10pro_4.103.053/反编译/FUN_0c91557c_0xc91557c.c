// FUN_0c91557c @ 0xc91557c  (thumb)

int FUN_0c91557c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_40 [32];
  
  uVar5 = FUN_0c915158();
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdad3c,0x2ce07d7c);
  }
  else {
    iVar1 = FUN_0ca284b8(0x2cc32c7c,0x401,uVar5,param_4);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccdac80,0x2ccdad3c,0x2ce07d7c,0x2cc32c7c);
    }
    else {
      iVar2 = FUN_0c914f3c(iVar1,auStack_40,0x114);
      if (iVar2 < 0x114) {
        FUN_0ca4ef40(4,0,0x2ccb4c88,0x2ccdad3c,0x2ce07d7c);
        FUN_0ca2661c(iVar1);
      }
      else {
        iVar2 = iVar2 / 0x114;
        uVar7 = uVar5;
        FUN_0ca4ef40(6,0,0x2ccdad4c,0x2ccdad3c,0x2ce07d7c,uVar5,uVar5,iVar2);
        iVar3 = FUN_0ca57fd4(0x114);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2ccdacd0,0x2ccdad3c,0x2ce07d7c,0x114,uVar7,iVar2);
          FUN_0ca2661c(iVar1);
        }
        else {
          iVar4 = FUN_0ca57fd4(0x33c);
          iVar6 = 0;
          if (iVar4 != 0) {
            do {
              do {
                iVar2 = FUN_0ca28e80(iVar1,iVar3,0x114);
                if (iVar2 != 0x114) {
                  FUN_0ca2661c(iVar1);
                  FUN_0ca57f88(iVar3);
                  if (iVar6 < 1) {
                    FUN_0ca57f88(iVar4);
                    return iVar6;
                  }
                  goto LAB_0c91549e;
                }
              } while ((*(uint *)(iVar3 + 8) < uVar5) || (uVar5 < *(uint *)(iVar3 + 8)));
              func_0x0c595e30(iVar6 * 0x114 + iVar4,iVar3,0x114);
              iVar6 = iVar6 + 1;
              FUN_0ca4ef40(6,0,0x2ccdad24,0x2ccdad3c,0x2ce07d7c,iVar6);
            } while (iVar6 < 3);
            FUN_0ca2661c(iVar1);
            FUN_0ca57f88(iVar3);
LAB_0c91549e:
            *param_1 = iVar4;
            return iVar6;
          }
          FUN_0ca4ef40(3,0,0x2ccdacd0,0x2ccdad3c,0x2ce07d7c,0x33c,uVar7,iVar2);
          FUN_0ca2661c(iVar1);
          FUN_0ca57f88(iVar3);
        }
      }
    }
  }
  return 0;
}


