// FUN_0c37b0cc @ 0xc37b0cc  (thumb)

int FUN_0c37b0cc(int *param_1,int param_2,undefined4 *param_3,int param_4)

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
  
  FUN_0c130d20(6,0x2cb7379c,0x2cb73764,param_2);
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c43ae85) {
    iVar4 = iRam2cd45278;
    if ((param_2 != 0x1f) && (iVar4 = iRam2cd45274, param_2 != 0x20)) {
      return -1;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x48))(param_1,param_2);
  }
  if (iVar4 == 0) {
    return -1;
  }
  if (param_3 == (undefined4 *)0x0) {
    return -1;
  }
  uVar8 = FUN_0c110a98(iVar4,0x401);
  iVar1 = (int)uVar8;
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb737ac,0x2cb73764,iVar4,iVar1);
    return -1;
  }
  uVar2 = FUN_0c110524(iVar1,(int)((ulonglong)uVar8 >> 0x20),0,0,2);
  if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c43aee1) {
    if (param_2 == 0x1f) {
      iVar4 = 0x328;
    }
    else if (param_2 == 0x20) {
      iVar4 = 0xc4;
    }
    else {
      iVar4 = 0;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x40))(param_1,param_2);
  }
  if (uVar2 < 0x19) {
    FUN_0c0f9e48(iVar1);
    FUN_0c130d20(3,0x2cb737c0,0x2cb73764,uVar2);
    return -1;
  }
  iVar5 = 0;
  iVar7 = param_3[5];
  FUN_0c130d20(6,0x2cb737d0,0x2cb73764,param_4,iVar7);
  FUN_0c110524(iVar1,extraout_r1,0x18,0,0);
  if (0 < iVar7) {
    if (param_2 != 0x1f) {
      iVar6 = 0x18;
      iStack_38 = -1;
      if (param_2 == 0x20) {
        do {
          iVar3 = FUN_0c11129c(iVar1,param_3[10],iVar4);
          if (iVar4 != iVar3) break;
          if (*(code **)(*param_1 + 0x50) == (code *)&UNK_0c43af05) {
            if (param_3[10] == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(param_3[10] + 8);
            }
          }
          else {
            iVar3 = (**(code **)(*param_1 + 0x50))(param_1,0x20);
          }
          FUN_0c130d20(6,0x2cb737e8,0x2cb73764,iVar3,0x20);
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
        iVar6 = 0x18;
        do {
          iVar3 = FUN_0c11129c(iVar1,param_3[10],iVar4);
          if (iVar4 != iVar3) break;
          if (*(code **)(*param_1 + 0x50) == (code *)&UNK_0c43af05) {
            iVar3 = 0;
          }
          else {
            iVar3 = (**(code **)(*param_1 + 0x50))(param_1,param_2,param_3[10]);
          }
          FUN_0c130d20(6,0x2cb737e8,0x2cb73764,iVar3,param_2);
          if (param_4 == iVar3) {
            param_3[8] = iVar6;
            param_3[9] = 0;
            iStack_38 = iVar5;
          }
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + iVar4;
        } while (iVar7 != iVar5);
      }
      FUN_0c0f9e48(iVar1);
      if (iStack_38 != -1) {
LAB_0c37b302:
        FUN_0c130d20(6,0x2cb73804,0x2cb73764,param_4,*param_3);
        return iStack_38;
      }
      goto LAB_0c37b25c;
    }
    iStack_38 = 0;
    do {
      iVar5 = FUN_0c11129c(iVar1,param_3[10],iVar4);
      if (iVar4 != iVar5) break;
      if (*(code **)(*param_1 + 0x50) == (code *)&UNK_0c43af05) {
        if (param_3[10] == 0) {
          iVar5 = 0;
          goto LAB_0c37b2d4;
        }
        iVar5 = *(int *)(param_3[10] + 8);
        FUN_0c130d20(6,0x2cb737e8,0x2cb73764,iVar5,0x1f);
      }
      else {
        iVar5 = (**(code **)(*param_1 + 0x50))(param_1,0x1f);
LAB_0c37b2d4:
        FUN_0c130d20(6,0x2cb737e8,0x2cb73764,iVar5,0x1f);
      }
      if (param_4 == iVar5) {
        param_3[8] = iStack_38 * iVar4 + 0x18;
        param_3[9] = 0;
        FUN_0c0f9e48(iVar1);
        goto LAB_0c37b302;
      }
      iStack_38 = iStack_38 + 1;
    } while (iVar7 != iStack_38);
  }
  FUN_0c0f9e48(iVar1);
LAB_0c37b25c:
  FUN_0c130d20(6,0x2cb73830,0x2cb73764,param_4,param_2);
  return -1;
}


