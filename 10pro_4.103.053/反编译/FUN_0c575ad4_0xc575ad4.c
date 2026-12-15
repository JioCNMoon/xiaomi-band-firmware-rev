// FUN_0c575ad4 @ 0xc575ad4  (thumb)

int FUN_0c575ad4(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_38;
  
  FUN_0ca4ef40(6,0,0x2cc32e14,0x2cc32d6c,param_2);
  if (*(code **)(*param_1 + 0x4c) == (code *)0xc575741) {
    iVar4 = iRam2ce07da4;
    if ((param_2 != 0x1f) && (iVar4 = iRam2ce07da0, param_2 != 0x20)) {
      return -1;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x4c))(param_1,param_2);
  }
  if (iVar4 == 0) {
    return -1;
  }
  if (param_3 == (undefined4 *)0x0) {
    return -1;
  }
  uVar8 = FUN_0ca284b8(iVar4,0x401);
  iVar1 = (int)uVar8;
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc32e24,0x2cc32d6c,iVar4,iVar1);
    return -1;
  }
  uVar2 = FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar8 >> 0x20),0,0,2);
  if (*(code **)(*param_1 + 0x44) == (code *)0xc57579d) {
    if (param_2 == 0x1f) {
      iVar4 = 0x328;
    }
    else if (param_2 == 0x20) {
      iVar4 = 0x114;
    }
    else {
      iVar4 = 0;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x44))(param_1,param_2);
  }
  if (uVar2 < 0x19) {
    FUN_0ca2661c(iVar1);
    FUN_0ca4ef40(3,0,0x2cc32e38,0x2cc32d6c,uVar2);
    return -1;
  }
  iVar5 = 0;
  iVar7 = param_3[5];
  FUN_0ca4ef40(6,0,0x2cc32e48,0x2cc32d6c,param_4,iVar7);
  FUN_0ca27eb8(iVar1,extraout_r1,0x18,0,0);
  if (0 < iVar7) {
    if (param_2 != 0x1f) {
      if (param_2 == 0x20) {
        iVar5 = 0;
        iVar6 = 0x18;
        iStack_38 = -1;
        do {
          iVar3 = FUN_0ca28e80(iVar1,param_3[10],iVar4);
          if (iVar4 != iVar3) break;
          if (*(code **)(*param_1 + 0x54) == (code *)0xc5757c5) {
            if (param_3[10] == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(param_3[10] + 8);
            }
          }
          else {
            iVar3 = (**(code **)(*param_1 + 0x54))(param_1,0x20);
          }
          FUN_0ca4ef40(6,0,0x2cc32e60,0x2cc32d6c,iVar3,0x20);
          if (param_4 == iVar3) {
            param_3[8] = iVar6;
            param_3[9] = 0;
            iStack_38 = iVar5;
          }
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + iVar4;
        } while (iVar7 != iVar5);
      }
      else {
        iStack_38 = -1;
        iVar6 = 0x18;
        do {
          iVar3 = FUN_0ca28e80(iVar1,param_3[10],iVar4);
          if (iVar4 != iVar3) break;
          if (*(code **)(*param_1 + 0x54) == (code *)0xc5757c5) {
            iVar3 = 0;
          }
          else {
            iVar3 = (**(code **)(*param_1 + 0x54))(param_1,param_2,param_3[10]);
          }
          FUN_0ca4ef40(6,0,0x2cc32e60,0x2cc32d6c,iVar3,param_2);
          if (param_4 == iVar3) {
            param_3[8] = iVar6;
            param_3[9] = 0;
            iStack_38 = iVar5;
          }
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + iVar4;
        } while (iVar7 != iVar5);
      }
      FUN_0ca2661c(iVar1);
      if (iStack_38 != -1) {
LAB_0c575cca:
        FUN_0ca4ef40(6,0,0x2cc32e7c,0x2cc32d6c,param_4,*param_3,param_3[8],param_3[9],param_3[5]);
        return iStack_38;
      }
      goto LAB_0c575c1a;
    }
    iStack_38 = 0;
    do {
      iVar5 = FUN_0ca28e80(iVar1,param_3[10],iVar4);
      if (iVar4 != iVar5) break;
      if (*(code **)(*param_1 + 0x54) == (code *)0xc5757c5) {
        if (param_3[10] == 0) {
          iVar5 = 0;
          goto LAB_0c575c9a;
        }
        iVar5 = *(int *)(param_3[10] + 8);
        FUN_0ca4ef40(6,0,0x2cc32e60,0x2cc32d6c,iVar5,0x1f);
      }
      else {
        iVar5 = (**(code **)(*param_1 + 0x54))(param_1,0x1f);
LAB_0c575c9a:
        FUN_0ca4ef40(6,0,0x2cc32e60,0x2cc32d6c,iVar5,0x1f);
      }
      if (param_4 == iVar5) {
        param_3[8] = iStack_38 * iVar4 + 0x18;
        param_3[9] = 0;
        FUN_0ca2661c(iVar1);
        goto LAB_0c575cca;
      }
      iStack_38 = iStack_38 + 1;
    } while (iVar7 != iStack_38);
  }
  FUN_0ca2661c(iVar1);
LAB_0c575c1a:
  FUN_0ca4ef40(6,0,0x2cc32ea8,0x2cc32d6c,param_4,param_2);
  return -1;
}


