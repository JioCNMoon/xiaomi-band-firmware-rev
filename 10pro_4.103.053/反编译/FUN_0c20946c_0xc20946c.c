// FUN_0c20946c @ 0xc20946c  (thumb)

int FUN_0c20946c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char *apcStack_90 [2];
  uint uStack_88;
  int iStack_70;
  int iStack_6c;
  
  param_2 = param_2 + -1;
  puVar5 = (undefined4 *)(param_3 + 4);
  iVar2 = func_0x0c597140(*puVar5,0x2cc288f8);
  while (iVar2 != 0) {
    if (*(char *)*puVar5 == '-') {
      if (param_2 < 2) goto LAB_0c20917a;
      iVar2 = func_0x0c597140((char *)*puVar5,0x2cbbf680);
      if (iVar2 == 0) {
        if (*(char *)puVar5[1] == '\0') goto LAB_0c209260;
      }
      else {
        iVar2 = func_0x0c597140(*puVar5,0x2cbda0ec);
        if (iVar2 == 0) {
          if (*(char *)puVar5[1] != '\0') goto LAB_0c209260;
        }
        else {
          iVar2 = FUN_0c206ce8(param_1,puVar5[1]);
          if (iVar2 == 0) {
            iVar3 = 1;
            func_0x0c596e18(apcStack_90,0,0x68);
          }
          else {
            iVar3 = FUN_0ca29b30(iVar2,apcStack_90);
            FUN_0c206d5c(iVar2);
            if (iVar3 != 0) {
              func_0x0c596e18(apcStack_90,0,0x68);
            }
          }
          iVar2 = func_0x0c597140(*puVar5,0x2cbda0f0);
          if (iVar2 == 0) {
            if ((uStack_88 & 0xf000) != 0x6000) goto LAB_0c209260;
          }
          else {
            iVar2 = func_0x0c597140(*puVar5,0x2cbc1f48);
            if (iVar2 == 0) {
              if ((uStack_88 & 0xf000) != 0x2000) goto LAB_0c209260;
            }
            else {
              iVar2 = func_0x0c597140(*puVar5,0x2cbc1f4c);
              if (iVar2 == 0) {
                if ((uStack_88 & 0xf000) != 0x4000) goto LAB_0c209260;
              }
              else {
                iVar2 = func_0x0c597140(*puVar5,0x2cbda0f4);
                if (iVar2 == 0) {
                  if (iVar3 != 0) goto LAB_0c209260;
                }
                else {
                  iVar2 = func_0x0c597140(*puVar5,0x2cbc1f50);
                  if (iVar2 == 0) {
                    if ((uStack_88 & 0xf000) != 0x8000) {
LAB_0c209260:
                      iVar2 = 0xc;
                      iVar3 = 3;
                      iVar7 = 8;
                      iVar6 = 2;
                      iVar4 = -1;
                      goto LAB_0c2091b0;
                    }
                  }
                  else {
                    iVar2 = func_0x0c597140(*puVar5,0x2cbc1f58);
                    if (iVar2 == 0) {
                      uVar1 = uStack_88 & 0x124;
                    }
                    else {
                      iVar2 = func_0x0c597140(*puVar5,0x2cbbf67c);
                      if (iVar2 == 0) {
                        if (iStack_6c < (int)(uint)(iStack_70 == 0)) goto LAB_0c209260;
                        goto LAB_0c20920a;
                      }
                      iVar2 = func_0x0c597140(*puVar5,0x2cbd64d0);
                      if (iVar2 != 0) goto LAB_0c209136;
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
      iVar2 = 0xc;
      iVar3 = 3;
      iVar7 = 8;
      iVar6 = 2;
      iVar4 = 0;
    }
    else {
LAB_0c209136:
      if (param_2 < 3) goto LAB_0c20917a;
      iVar2 = func_0x0c597140(puVar5[1],0x2cbe8ba0);
      if ((iVar2 == 0) || (iVar2 = func_0x0c597140(puVar5[1],0x2cbbd44c), iVar2 == 0)) {
        iVar2 = func_0x0c597140(*puVar5,puVar5[2]);
        if (iVar2 != 0) goto LAB_0c20923c;
      }
      else {
        iVar2 = func_0x0c597140(puVar5[1],0x2cbda0f8);
        if (iVar2 == 0) {
          iVar2 = func_0x0c597140(*puVar5,puVar5[2]);
          if (iVar2 == 0) goto LAB_0c20923c;
        }
        else {
          iVar2 = FUN_0ca48520(*puVar5,apcStack_90,0);
          if ((((*(char *)*puVar5 == '\0') || (*apcStack_90[0] != '\0')) ||
              (iVar3 = FUN_0ca48520(puVar5[2],apcStack_90), *(char *)puVar5[2] == '\0')) ||
             (*apcStack_90[0] != '\0')) goto LAB_0c20917a;
          iVar4 = func_0x0c597140(puVar5[1],0x2cbda0fc);
          if (iVar4 == 0) {
            if (iVar2 != iVar3) goto LAB_0c20923c;
          }
          else {
            iVar4 = func_0x0c597140(puVar5[1],0x2cbda100);
            if (iVar4 == 0) {
              if (iVar2 < iVar3) goto LAB_0c20923c;
            }
            else {
              iVar4 = func_0x0c597140(puVar5[1],0x2cbda104);
              if (iVar4 == 0) {
                if (iVar2 <= iVar3) goto LAB_0c20923c;
              }
              else {
                iVar4 = func_0x0c597140(puVar5[1],0x2cbda108);
                if (iVar4 == 0) {
                  if (iVar3 < iVar2) goto LAB_0c20923c;
                }
                else {
                  iVar4 = func_0x0c597140(puVar5[1],0x2cbda10c);
                  if (iVar4 == 0) {
                    if (iVar3 <= iVar2) {
LAB_0c20923c:
                      iVar2 = 0x10;
                      iVar3 = 4;
                      iVar7 = 0xc;
                      iVar6 = 3;
                      iVar4 = -1;
                      goto LAB_0c2091b0;
                    }
                  }
                  else {
                    iVar4 = func_0x0c597140(puVar5[1],0x2cbda110);
                    if (iVar4 != 0) goto LAB_0c20917a;
                    if (iVar2 == iVar3) goto LAB_0c20923c;
                  }
                }
              }
            }
          }
        }
      }
      iVar2 = 0x10;
      iVar3 = 4;
      iVar7 = 0xc;
      iVar6 = 3;
      iVar4 = 0;
    }
LAB_0c2091b0:
    if (param_2 <= iVar6) {
      return iVar4;
    }
    iVar6 = func_0x0c597140(*(undefined4 *)((int)puVar5 + iVar7),0x2cbda114);
    if (iVar6 == 0) {
      if (iVar4 != 0) {
        return -1;
      }
    }
    else {
      iVar6 = func_0x0c597140(*(undefined4 *)((int)puVar5 + iVar7),0x2cbda118);
      if (iVar6 != 0) goto LAB_0c20917a;
      if (iVar4 == 0) {
        return 0;
      }
    }
    puVar5 = (undefined4 *)((int)puVar5 + iVar2);
    param_2 = param_2 - iVar3;
    iVar2 = func_0x0c597140(*puVar5,0x2cc288f8);
  }
  if (1 < param_2) {
    iVar2 = FUN_0c209110(param_1,param_2 + -1,puVar5 + 1);
    return -(uint)(iVar2 == 0);
  }
LAB_0c20917a:
  (**(code **)(param_1 + 0x18))(param_1,0x2cd8078c,0x2cbc18d0);
  return -1;
}


