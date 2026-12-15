// FUN_0c209480 @ 0xc209480  (thumb)

int FUN_0c209480(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *apcStack_90 [2];
  uint uStack_88;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar4 = func_0x0c597140(param_3[param_2 + 0x3fffffff],0x2cbefbd8);
  if (iVar4 != 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8078c,*param_3);
    return -1;
  }
  param_3 = param_3 + 1;
  param_2 = param_2 + -2;
  iVar4 = func_0x0c597140(*param_3,0x2cc288f8,param_3,uStack_18);
  while (iVar4 != 0) {
    if (*(char *)*param_3 == '-') {
      if (param_2 < 2) goto LAB_0c20917a;
      iVar4 = func_0x0c597140((char *)*param_3,0x2cbbf680);
      if (iVar4 == 0) {
        if (*(char *)param_3[1] == '\0') goto LAB_0c209260;
      }
      else {
        iVar4 = func_0x0c597140(*param_3,0x2cbda0ec);
        if (iVar4 == 0) {
          if (*(char *)param_3[1] != '\0') goto LAB_0c209260;
        }
        else {
          iVar4 = FUN_0c206ce8(param_1,param_3[1]);
          if (iVar4 == 0) {
            iVar2 = 1;
            func_0x0c596e18(apcStack_90,0,0x68);
          }
          else {
            iVar2 = FUN_0ca29b30(iVar4,apcStack_90);
            FUN_0c206d5c(iVar4);
            if (iVar2 != 0) {
              func_0x0c596e18(apcStack_90,0,0x68);
            }
          }
          iVar4 = func_0x0c597140(*param_3,0x2cbda0f0);
          if (iVar4 == 0) {
            if ((uStack_88 & 0xf000) != 0x6000) goto LAB_0c209260;
          }
          else {
            iVar4 = func_0x0c597140(*param_3,0x2cbc1f48);
            if (iVar4 == 0) {
              if ((uStack_88 & 0xf000) != 0x2000) goto LAB_0c209260;
            }
            else {
              iVar4 = func_0x0c597140(*param_3,0x2cbc1f4c);
              if (iVar4 == 0) {
                if ((uStack_88 & 0xf000) != 0x4000) goto LAB_0c209260;
              }
              else {
                iVar4 = func_0x0c597140(*param_3,0x2cbda0f4);
                if (iVar4 == 0) {
                  if (iVar2 != 0) goto LAB_0c209260;
                }
                else {
                  iVar4 = func_0x0c597140(*param_3,0x2cbc1f50);
                  if (iVar4 == 0) {
                    if ((uStack_88 & 0xf000) != 0x8000) {
LAB_0c209260:
                      iVar4 = 0xc;
                      iVar2 = 3;
                      iVar6 = 8;
                      iVar5 = 2;
                      iVar3 = -1;
                      goto LAB_0c2091b0;
                    }
                  }
                  else {
                    iVar4 = func_0x0c597140(*param_3,0x2cbc1f58);
                    if (iVar4 == 0) {
                      uVar1 = uStack_88 & 0x124;
                    }
                    else {
                      iVar4 = func_0x0c597140(*param_3,0x2cbbf67c);
                      if (iVar4 == 0) {
                        if (iStack_6c < (int)(uint)(iStack_70 == 0)) goto LAB_0c209260;
                        goto LAB_0c20920a;
                      }
                      iVar4 = func_0x0c597140(*param_3,0x2cbd64d0);
                      if (iVar4 != 0) goto LAB_0c209136;
                      uVar1 = uStack_88 & 0x92;
                    }
                    if (uVar1 == 0) goto LAB_0c209260;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c20920a:
      iVar4 = 0xc;
      iVar2 = 3;
      iVar6 = 8;
      iVar5 = 2;
      iVar3 = 0;
    }
    else {
LAB_0c209136:
      if (param_2 < 3) goto LAB_0c20917a;
      iVar4 = func_0x0c597140(param_3[1],0x2cbe8ba0);
      if ((iVar4 == 0) || (iVar4 = func_0x0c597140(param_3[1],0x2cbbd44c), iVar4 == 0)) {
        iVar4 = func_0x0c597140(*param_3,param_3[2]);
        if (iVar4 != 0) goto LAB_0c20923c;
      }
      else {
        iVar4 = func_0x0c597140(param_3[1],0x2cbda0f8);
        if (iVar4 == 0) {
          iVar4 = func_0x0c597140(*param_3,param_3[2]);
          if (iVar4 == 0) goto LAB_0c20923c;
        }
        else {
          iVar4 = FUN_0ca48520(*param_3,apcStack_90,0);
          if ((((*(char *)*param_3 == '\0') || (*apcStack_90[0] != '\0')) ||
              (iVar2 = FUN_0ca48520(param_3[2],apcStack_90), *(char *)param_3[2] == '\0')) ||
             (*apcStack_90[0] != '\0')) goto LAB_0c20917a;
          iVar3 = func_0x0c597140(param_3[1],0x2cbda0fc);
          if (iVar3 == 0) {
            if (iVar4 != iVar2) goto LAB_0c20923c;
          }
          else {
            iVar3 = func_0x0c597140(param_3[1],0x2cbda100);
            if (iVar3 == 0) {
              if (iVar4 < iVar2) goto LAB_0c20923c;
            }
            else {
              iVar3 = func_0x0c597140(param_3[1],0x2cbda104);
              if (iVar3 == 0) {
                if (iVar4 <= iVar2) goto LAB_0c20923c;
              }
              else {
                iVar3 = func_0x0c597140(param_3[1],0x2cbda108);
                if (iVar3 == 0) {
                  if (iVar2 < iVar4) goto LAB_0c20923c;
                }
                else {
                  iVar3 = func_0x0c597140(param_3[1],0x2cbda10c);
                  if (iVar3 == 0) {
                    if (iVar2 <= iVar4) {
LAB_0c20923c:
                      iVar4 = 0x10;
                      iVar2 = 4;
                      iVar6 = 0xc;
                      iVar5 = 3;
                      iVar3 = -1;
                      goto LAB_0c2091b0;
                    }
                  }
                  else {
                    iVar3 = func_0x0c597140(param_3[1],0x2cbda110);
                    if (iVar3 != 0) goto LAB_0c20917a;
                    if (iVar4 == iVar2) goto LAB_0c20923c;
                  }
                }
              }
            }
          }
        }
      }
      iVar4 = 0x10;
      iVar2 = 4;
      iVar6 = 0xc;
      iVar5 = 3;
      iVar3 = 0;
    }
LAB_0c2091b0:
    if (param_2 <= iVar5) {
      return iVar3;
    }
    iVar5 = func_0x0c597140(*(undefined4 *)((int)param_3 + iVar6),0x2cbda114);
    if (iVar5 == 0) {
      if (iVar3 != 0) {
        return -1;
      }
    }
    else {
      iVar5 = func_0x0c597140(*(undefined4 *)((int)param_3 + iVar6),0x2cbda118);
      if (iVar5 != 0) goto LAB_0c20917a;
      if (iVar3 == 0) {
        return 0;
      }
    }
    param_3 = (undefined4 *)((int)param_3 + iVar4);
    param_2 = param_2 - iVar2;
    iVar4 = func_0x0c597140(*param_3,0x2cc288f8);
  }
  if (1 < param_2) {
    iVar4 = FUN_0c209110(param_1,param_2 + -1,param_3 + 1);
    return -(uint)(iVar4 == 0);
  }
LAB_0c20917a:
  (**(code **)(param_1 + 0x18))(param_1,0x2cd8078c,0x2cbc18d0);
  return -1;
}


