// FUN_0c37e204 @ 0xc37e204  (thumb)

int FUN_0c37e204(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c43ddf5) {
    iVar5 = iRam2cd454a0;
    if (((param_2 != 0x29) && (iVar5 = iRam2cd4549c, param_2 != 0x2a)) &&
       (iVar5 = iRam2cd45498, param_2 != 0x2b)) {
      return -1;
    }
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x48))();
  }
  if ((iVar5 != 0) && (param_3 != (undefined4 *)0x0)) {
    uVar7 = FUN_0c110a98(iVar5,0x401);
    iVar1 = (int)uVar7;
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb74540,0x2cb7450c,iVar5,iVar1);
    }
    else {
      uVar2 = FUN_0c110524(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
      if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c43de75) {
        if (param_2 == 0x29) {
          iVar5 = 0x32c;
        }
        else if (param_2 == 0x2a) {
          iVar5 = 0x2c;
        }
        else if (param_2 == 0x2b) {
          iVar5 = 0x1c;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        iVar5 = (**(code **)(*param_1 + 0x40))(param_1,param_2);
      }
      if (uVar2 < 0x19) {
        FUN_0c0f9e48(iVar1);
        FUN_0c130d20(3,0x2cb737c0,0x2cb7450c,uVar2);
      }
      else {
        iVar4 = 0;
        iVar6 = param_3[5];
        FUN_0c130d20(6,0x2cb737d0,0x2cb7450c,param_4,iVar6);
        FUN_0c110524(iVar1,extraout_r1,0x18,0,0);
        if (0 < iVar6) {
          if (param_2 == 0x29) {
            do {
              iVar3 = FUN_0c11129c(iVar1,param_3[10],iVar5);
              if (iVar5 != iVar3) break;
              if (*(code **)(*param_1 + 0x50) == (code *)&UNK_0c43df8d) {
                if (param_3[10] == 0) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = *(int *)(param_3[10] + 8);
                }
              }
              else {
                iVar3 = (**(code **)(*param_1 + 0x50))(param_1,0x29);
              }
              FUN_0c130d20(6,0x2cb7456c,0x2cb7450c,iVar3,0x29);
              if (param_4 == iVar3) goto LAB_0c37e33c;
              iVar4 = iVar4 + 1;
            } while (iVar6 != iVar4);
          }
          else if (param_2 == 0x2a) {
            do {
              iVar3 = FUN_0c11129c(iVar1,param_3[10],iVar5);
              if (iVar3 != iVar5) break;
              if (*(code **)(*param_1 + 0x50) == (code *)&UNK_0c43df8d) {
                if ((int *)param_3[10] == (int *)0x0) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = *(int *)param_3[10];
                }
              }
              else {
                iVar3 = (**(code **)(*param_1 + 0x50))(param_1,0x2a);
              }
              FUN_0c130d20(6,0x2cb7456c,0x2cb7450c,iVar3,0x2a);
              if (param_4 == iVar3) {
LAB_0c37e33c:
                param_3[8] = iVar4 * iVar5 + 0x18;
                param_3[9] = 0;
                FUN_0c0f9e48(iVar1);
                FUN_0c130d20(6,0x2cb74584,0x2cb7450c,param_4,*param_3);
                return iVar4;
              }
              iVar4 = iVar4 + 1;
            } while (iVar6 != iVar4);
          }
          else {
            do {
              iVar3 = FUN_0c11129c(iVar1,param_3[10],iVar5);
              if (iVar5 != iVar3) break;
              if (*(code **)(*param_1 + 0x50) == (code *)&UNK_0c43df8d) {
                if (((int *)param_3[10] == (int *)0x0) || (param_2 != 0x2b)) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = *(int *)param_3[10];
                }
              }
              else {
                iVar3 = (**(code **)(*param_1 + 0x50))(param_1,param_2);
              }
              FUN_0c130d20(6,0x2cb7456c,0x2cb7450c,iVar3,param_2);
              if (param_4 == iVar3) goto LAB_0c37e33c;
              iVar4 = iVar4 + 1;
            } while (iVar6 != iVar4);
          }
        }
        FUN_0c0f9e48(iVar1);
        FUN_0c130d20(6,0x2cb74554,0x2cb7450c,param_4,param_2);
      }
    }
  }
  return -1;
}


