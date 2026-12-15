// FUN_0cb28834 @ 0xcb28834  (thumb)

int FUN_0cb28834(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iStack_30 = param_1;
  iStack_2c = param_2;
  uStack_28 = param_3;
  FUN_0cb25808(0x2ce1bcdd,0x2ce1bcae,0xa9,0x2ce93524);
  iStack_30 = 0;
  iStack_2c = 0;
  if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
    if (iRam2014b158 != 0) {
      return 0;
    }
    FUN_0cb25808(0x2ce1bd03,0x2ce1bcae,0xb6,0x2ce93524);
    iVar1 = FUN_0cb2906c(0x2014b160);
    FUN_0cb25808(0x2ce1bd29,0x2ce1bcae,0xb8,0x2ce93524);
    iVar5 = 0;
    if (iVar1 == 0) {
      iVar1 = iRam2014b160;
      if (param_1 != 0) {
LAB_0cb288fa:
        if (*(int *)(param_1 + 4) != 0) {
          iVar5 = FUN_0cb29f90(0x1800);
          if (iVar5 == 0) {
            iVar1 = 0x1a000259;
          }
          else {
            iVar2 = func_0x0cbbb1f8(param_2);
            if (iVar2 + 1U < 0x801) {
              FUN_0ca46938(iVar5,iVar2 + 1U,0x2ce19ef5,param_2);
              iVar2 = func_0x0cbbb1f8(param_3);
              if (iVar2 + 1U < 0x801) {
                FUN_0ca46938(iVar5 + 0x800,iVar2 + 1U,0x2ce19ef5,param_3);
                iVar2 = func_0x0cbbb1f8(param_4);
                if (iVar2 + 1U < 0x801) {
                  FUN_0ca46938(iVar5 + 0x1000,iVar2 + 1U,0x2ce19ef5,param_4);
                  FUN_0cb25808(0x2ce1ba8b,0x2ce1bcae,0xe5,0x2ce93524);
                  iVar1 = FUN_0cb28134(param_1,iVar1,iVar5);
                  FUN_0cb25808(0x2ce1bdb1,0x2ce1bcae,0xe7,0x2ce93524);
                  if (iVar1 == 0) {
                    if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
                      iRam2014b158 = 1;
                    }
                    else if (piRam2014b15c != (int *)0x0) {
                      for (iVar2 = FUN_0cb297f2(); iVar2 != *piRam2014b15c;
                          iVar2 = FUN_0cb29800(piRam2014b15c,iVar2)) {
                        puVar3 = (undefined4 *)FUN_0cb2982a(piRam2014b15c,iVar2);
                        iVar4 = func_0x0cbbb310(*puVar3,param_5);
                        if (iVar4 == 0) {
                          puVar3[2] = 1;
                          break;
                        }
                      }
                    }
                    goto LAB_0cb289ba;
                  }
                }
                else {
                  iVar1 = 0x1c00025b;
                }
              }
              else {
                iVar1 = 0x1b40025b;
              }
            }
            else {
              iVar1 = 0x1a80025b;
            }
          }
          goto LAB_0cb2889e;
        }
      }
      iVar5 = 0;
      iVar1 = 0x1960025b;
    }
LAB_0cb2889e:
    if (param_5 != (char *)0x0) goto LAB_0cb289ea;
LAB_0cb288a4:
    if (iRam2014b160 != 0) {
      FUN_0cb28f7c();
      FUN_0cb29fa8(iRam2014b160);
      iRam2014b160 = 0;
    }
  }
  else {
    FUN_0cb25808(0x2ce1bd53,0x2ce1bcae,0xbe,0x2ce93524);
    iVar5 = FUN_0cb286ec(param_5,&iStack_30,&iStack_2c);
    FUN_0cb25808(0x2ce1bd80,0x2ce1bcae,0xc0,0x2ce93524);
    if (iStack_30 == 0) {
      if (iVar5 != 0) {
        if (iStack_2c != 0) {
          return 0;
        }
        iVar1 = iVar5;
        if (param_1 != 0) goto LAB_0cb288fa;
        iVar1 = 0x1960025b;
        iVar5 = 0;
        goto LAB_0cb289ea;
      }
    }
    else {
      iVar5 = 0;
    }
    iVar1 = 0x1840025b;
LAB_0cb289ea:
    if (*param_5 == '\0') goto LAB_0cb288a4;
    if (piRam2014b15c != (int *)0x0) {
      for (iVar2 = FUN_0cb297f2(); iVar2 != *piRam2014b15c;
          iVar2 = FUN_0cb29800(piRam2014b15c,iVar2)) {
        puVar3 = (undefined4 *)FUN_0cb2982a(piRam2014b15c,iVar2);
        iVar4 = func_0x0cbbb310(*puVar3,param_5);
        if (iVar4 == 0) {
          if (puVar3[1] != 0) {
            FUN_0cb28f7c();
            FUN_0cb29fa8(puVar3[1]);
            puVar3[1] = 0;
          }
          puVar3[2] = 0;
          break;
        }
      }
    }
  }
  if (iVar5 == 0) {
    return iVar1;
  }
LAB_0cb289ba:
  FUN_0cb29fa8(iVar5);
  return iVar1;
}


