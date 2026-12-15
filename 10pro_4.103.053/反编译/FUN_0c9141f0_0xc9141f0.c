// FUN_0c9141f0 @ 0xc9141f0  (thumb)

int FUN_0c9141f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_38 = 0;
  iStack_34 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    FUN_0ca4584c(0x200eb85c);
    iVar2 = FUN_0c9138e4(param_1,param_2);
    if (iVar2 == 0) {
      FUN_0ca458a8(0x200eb85c);
      iVar2 = FUN_0c91398c(param_1);
      if (iVar2 != 0) {
        FUN_0ca4584c();
        iVar3 = FUN_0ca53f70(param_1,0);
        if (iVar3 == 0) {
          iStack_30 = iVar3;
          iVar4 = FUN_0c33a100(&iStack_30,param_1,6);
          iVar3 = iStack_30;
          if (iVar4 == 0) {
            *(undefined1 *)(iVar2 + 0x1c) = 0;
            if (iStack_30 != 0) {
              iVar5 = FUN_0c33afb4(iStack_30,param_2,0xffffffff,0,&iStack_38);
              iVar1 = iStack_34;
              iVar4 = iStack_38;
              if (iVar5 == 0) {
                if (iStack_34 < 1) {
                  uVar6 = iStack_38 - 1;
                  uVar7 = iStack_34 + -1 + (uint)(iStack_38 != 0);
                  if ((uVar7 == 0 && (0xfff < uVar6) <= uVar7) &&
                     (iVar5 = FUN_0ca57fd4(iStack_38,uVar6,iStack_34,uVar7 - (0xfff >= uVar6)),
                     iVar5 != 0)) {
                    iStack_2c = iVar1;
                    iStack_30 = iVar4;
                    iVar4 = FUN_0c33afb4(iVar3,param_2,0xffffffff,iVar5,&iStack_30);
                    if (iVar4 == 0) {
                      FUN_0ca4584c(0x200eb85c);
                      FUN_0c913f88(param_1,param_2,iVar5,iStack_30,0);
                      FUN_0ca458a8(0x200eb85c);
                    }
                    FUN_0ca57f88(iVar5);
                  }
                }
                else {
                  iStack_38 = 0;
                  iStack_34 = 0;
                }
              }
              FUN_0c33ab50(iVar3);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar4,param_1,6);
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccdaa34,0x2cbcb2dc,0x2ce07d08,param_1);
          *(undefined1 *)(iVar2 + 0x1c) = 1;
        }
        FUN_0ca458a8(iVar2);
        return iStack_38;
      }
      FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07d30);
      param_1 = iStack_38;
    }
    else {
      iStack_38 = *(int *)(iVar2 + 4);
      iStack_34 = 0;
      FUN_0ca458a8(0x200eb85c);
      param_1 = iStack_38;
    }
  }
  return param_1;
}


