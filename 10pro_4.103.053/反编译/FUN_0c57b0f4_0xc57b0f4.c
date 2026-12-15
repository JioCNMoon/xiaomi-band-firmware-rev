// FUN_0c57b0f4 @ 0xc57b0f4  (thumb)

int FUN_0c57b0f4(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (*(code **)(*param_1 + 0x4c) == (code *)0xc57aa29) {
    iVar6 = iRam2ce07fac;
    if (((param_2 != 0x29) && (iVar6 = iRam2ce07fa8, param_2 != 0x2a)) &&
       (iVar6 = iRam2ce07fa4, param_2 != 0x2b)) {
      return -1;
    }
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0x4c))();
  }
  if ((iVar6 != 0) && (param_3 != (undefined4 *)0x0)) {
    uVar7 = FUN_0ca284b8(iVar6,0x401);
    iVar1 = (int)uVar7;
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc34074,0x2cc34040,iVar6,iVar1);
    }
    else {
      uVar2 = FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
      if (*(code **)(*param_1 + 0x44) == (code *)0xc57aaa9) {
        if (param_2 == 0x29) {
          iVar6 = 0x4a4;
        }
        else if (param_2 == 0x2a) {
          iVar6 = 0x2c;
        }
        else if (param_2 == 0x2b) {
          iVar6 = 0x1c;
        }
        else {
          iVar6 = 0;
        }
      }
      else {
        iVar6 = (**(code **)(*param_1 + 0x44))(param_1,param_2);
      }
      if (uVar2 < 0x19) {
        FUN_0ca2661c(iVar1);
        FUN_0ca4ef40(3,0,0x2cc32e38,0x2cc34040,uVar2);
      }
      else {
        iVar4 = 0;
        iVar5 = param_3[5];
        FUN_0ca4ef40(6,0,0x2cc32e48,0x2cc34040,param_4,iVar5);
        FUN_0ca27eb8(iVar1,extraout_r1,0x18,0,0);
        if (0 < iVar5) {
          if (param_2 == 0x29) {
            do {
              iVar3 = FUN_0ca28e80(iVar1,param_3[10],iVar6);
              if (iVar6 != iVar3) break;
              if (*(code **)(*param_1 + 0x54) == (code *)0xc57adb9) {
                if (param_3[10] == 0) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = *(int *)(param_3[10] + 8);
                }
              }
              else {
                iVar3 = (**(code **)(*param_1 + 0x54))(param_1,0x29);
              }
              FUN_0ca4ef40(6,0,0x2cc340a0,0x2cc34040,iVar3,0x29);
              if (param_4 == iVar3) goto LAB_0c57b22a;
              iVar4 = iVar4 + 1;
            } while (iVar5 != iVar4);
          }
          else if (param_2 == 0x2a) {
            do {
              iVar3 = FUN_0ca28e80(iVar1,param_3[10],iVar6);
              if (iVar3 != iVar6) break;
              if (*(code **)(*param_1 + 0x54) == (code *)0xc57adb9) {
                if ((int *)param_3[10] == (int *)0x0) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = *(int *)param_3[10];
                }
              }
              else {
                iVar3 = (**(code **)(*param_1 + 0x54))(param_1,0x2a);
              }
              FUN_0ca4ef40(6,0,0x2cc340a0,0x2cc34040,iVar3,0x2a);
              if (param_4 == iVar3) {
LAB_0c57b22a:
                param_3[8] = iVar6 * iVar4 + 0x18;
                param_3[9] = 0;
                FUN_0ca2661c(iVar1);
                FUN_0ca4ef40(6,0,0x2cc340b8,0x2cc34040,param_4,*param_3,param_3[8],param_3[9],
                             param_3[5]);
                return iVar4;
              }
              iVar4 = iVar4 + 1;
            } while (iVar5 != iVar4);
          }
          else {
            do {
              iVar3 = FUN_0ca28e80(iVar1,param_3[10],iVar6);
              if (iVar6 != iVar3) break;
              if (*(code **)(*param_1 + 0x54) == (code *)0xc57adb9) {
                if (((int *)param_3[10] == (int *)0x0) || (param_2 != 0x2b)) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = *(int *)param_3[10];
                }
              }
              else {
                iVar3 = (**(code **)(*param_1 + 0x54))(param_1,param_2);
              }
              FUN_0ca4ef40(6,0,0x2cc340a0,0x2cc34040,iVar3,param_2);
              if (param_4 == iVar3) goto LAB_0c57b22a;
              iVar4 = iVar4 + 1;
            } while (iVar5 != iVar4);
          }
        }
        FUN_0ca2661c(iVar1);
        FUN_0ca4ef40(6,0,0x2cc34088,0x2cc34040,param_4,param_2);
      }
    }
  }
  return -1;
}


