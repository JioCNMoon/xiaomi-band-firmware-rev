// FUN_0c9153d4 @ 0xc9153d4  (thumb)

int FUN_0c9153d4(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_40 [28];
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdad3c,0x2ce07d7c);
  }
  else {
    iVar1 = FUN_0ca284b8(0x2cc32c7c,0x401);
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
        uVar6 = param_3;
        FUN_0ca4ef40(6,0,0x2ccdad4c,0x2ccdad3c,0x2ce07d7c,param_2,param_3,iVar2);
        iVar3 = FUN_0ca57fd4(0x114);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2ccdacd0,0x2ccdad3c,0x2ce07d7c,0x114,uVar6,iVar2);
          FUN_0ca2661c(iVar1);
        }
        else {
          iVar4 = FUN_0ca57fd4(0x33c);
          iVar5 = 0;
          if (iVar4 != 0) {
            do {
              do {
                iVar2 = FUN_0ca28e80(iVar1,iVar3,0x114);
                if (iVar2 != 0x114) {
                  FUN_0ca2661c(iVar1);
                  FUN_0ca57f88(iVar3);
                  if (iVar5 < 1) {
                    FUN_0ca57f88(iVar4);
                    return iVar5;
                  }
                  goto LAB_0c91549e;
                }
              } while ((*(uint *)(iVar3 + 8) < param_2) || (param_3 < *(uint *)(iVar3 + 8)));
              func_0x0c595e30(iVar5 * 0x114 + iVar4,iVar3,0x114);
              iVar5 = iVar5 + 1;
              FUN_0ca4ef40(6,0,0x2ccdad24,0x2ccdad3c,0x2ce07d7c,iVar5);
            } while (iVar5 < 3);
            FUN_0ca2661c(iVar1);
            FUN_0ca57f88(iVar3);
LAB_0c91549e:
            *param_1 = iVar4;
            return iVar5;
          }
          FUN_0ca4ef40(3,0,0x2ccdacd0,0x2ccdad3c,0x2ce07d7c,0x33c,uVar6,iVar2);
          FUN_0ca2661c(iVar1);
          FUN_0ca57f88(iVar3);
        }
      }
    }
  }
  return 0;
}


