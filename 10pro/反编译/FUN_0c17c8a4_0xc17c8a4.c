// FUN_0c17c8a4 @ 0xc17c8a4  (thumb)

undefined4 FUN_0c17c8a4(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  
  bVar1 = false;
  iVar9 = 0;
  while (iVar2 = FUN_0c135ba8(param_2,param_3,0x2cb2e31c), iVar2 != -1) {
    if (iVar2 == 0x73) {
      piVar3 = (int *)q0F();
      iVar9 = *piVar3;
    }
    else {
      if (iVar2 != 0x75) {
        uVar7 = 0x2ccdb208;
        goto LAB_0c17ca0e;
      }
      bVar1 = true;
    }
  }
  piVar3 = (int *)FUN_0c135bfc();
  param_2 = param_2 - *piVar3;
  piVar3 = (int *)FUN_0c135bfc();
  if ((param_3[*piVar3] == 0) || (piVar3 = (int *)FUN_0c135bfc(), *(char *)param_3[*piVar3] != '+'))
  {
    iVar2 = 0x2cb2e304;
  }
  else {
    piVar3 = (int *)FUN_0c135bfc();
    param_2 = param_2 + -1;
    iVar2 = param_3[*piVar3] + 1;
  }
  if (0 < param_2) {
    uVar7 = 0x2ccdb190;
LAB_0c17ca0e:
    puVar4 = (undefined4 *)FUN_0c135bfc();
    *puVar4 = 0;
    (**(code **)(param_1 + 0x18))(param_1,uVar7,*param_3);
    return 0xffffffff;
  }
  uVar7 = *param_3;
  if (iVar9 != 0) {
    func_0x0c4c8980(&uStack_78,0,0x2c);
    iVar9 = FUN_0c13098c(iVar9,0x2cb2e320,auStack_b8);
    if (iVar9 != 0) {
      iStack_68 = FUN_0c130728(0x2cb2e324,iVar9,3);
      if (iStack_68 != 0) {
        iVar2 = FUN_0c130728(0x2cb2e328,iVar9,3);
        if (iVar2 == 0) {
          iStack_68 = 1;
        }
        else {
          iVar2 = FUN_0c130728(0x2cb2e32c,iVar9,3);
          if (iVar2 == 0) {
            iStack_68 = 2;
          }
          else {
            iVar2 = FUN_0c130728(0x2cb2e330,iVar9,3);
            if (iVar2 == 0) {
              iStack_68 = 3;
            }
            else {
              iVar2 = FUN_0c130728(0x2cb2e334,iVar9,3);
              if (iVar2 == 0) {
                iStack_68 = 4;
              }
              else {
                iVar2 = FUN_0c130728(0x2cb2e338,iVar9,3);
                if (iVar2 == 0) {
                  iStack_68 = 5;
                }
                else {
                  iVar2 = FUN_0c130728(0x2cb2e33c,iVar9,3);
                  if (iVar2 == 0) {
                    iStack_68 = 6;
                  }
                  else {
                    iVar2 = FUN_0c130728(0x2cb2e340,iVar9,3);
                    if (iVar2 == 0) {
                      iStack_68 = 7;
                    }
                    else {
                      iVar2 = FUN_0c130728(0x2cb2e344,iVar9,3);
                      if (iVar2 == 0) {
                        iStack_68 = 8;
                      }
                      else {
                        iVar2 = FUN_0c130728(0x2cb2e348,iVar9,3);
                        if (iVar2 == 0) {
                          iStack_68 = 9;
                        }
                        else {
                          iVar2 = FUN_0c130728(0x2cb2e34c,iVar9,3);
                          if (iVar2 == 0) {
                            iStack_68 = 10;
                          }
                          else {
                            iVar9 = FUN_0c130728(0x2cb2e350,iVar9,3);
                            if (iVar9 != 0) {
                              iStack_68 = -1;
                              goto LAB_0c17c9fe;
                            }
                            iStack_68 = 0xb;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar9 = FUN_0c13098c(0,0x2cb2e320,auStack_b8);
      if ((((((iVar9 != 0) && (iVar9 = sgateway(iVar9,0,10), iVar9 - 1U < 0x1f)) &&
            (iStack_6c = iVar9, iVar9 = FUN_0c13098c(0,0x2cb2e354,auStack_b8), iVar9 != 0)) &&
           ((uVar5 = sgateway(iVar9,0,10), uVar5 < 0x18 &&
            (uStack_70 = uVar5, iVar9 = FUN_0c13098c(0,0x2cb2e354,auStack_b8), iVar9 != 0)))) &&
          ((uVar5 = sgateway(iVar9,0,10), uVar5 < 0x3c &&
           ((uStack_74 = uVar5, iVar9 = FUN_0c13098c(0,0x2cb2e354,auStack_b8), iVar9 != 0 &&
            (uVar5 = sgateway(iVar9,0,10), uVar5 < 0x3e)))))) &&
         (uStack_78 = uVar5, iVar9 = FUN_0c13098c(0,0x2cb2e320,auStack_b8), iVar9 != 0)) {
        iVar9 = sgateway(iVar9,0,10);
        uStack_64 = iVar9 - 0x76c;
        if (uStack_64 < 0xc9) {
          if (bVar1) {
            uStack_a8 = FUN_0c134b3c(&uStack_78);
          }
          else {
            uStack_a8 = FUN_0c134b24();
          }
          uStack_a0 = 0;
          iVar9 = FUN_0c141e54(0,&uStack_a8);
          if (-1 < iVar9) {
            return 0;
          }
          pcVar8 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar6 = 0x2cb2e358;
          goto LAB_0c17cb9e;
        }
      }
    }
LAB_0c17c9fe:
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,uVar7);
    return 0xffffffff;
  }
  iVar9 = FUN_0c141fe0(0,auStack_b8);
  if (iVar9 < 0) {
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar6 = 0x2cb2e2e4;
  }
  else {
    if (bVar1) {
      iVar9 = FUN_0c134a70();
      if (iVar9 == 0) {
        pcVar8 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar6 = 0x2cb2e368;
        goto LAB_0c17cb9e;
      }
    }
    else {
      iVar9 = FUN_0c1349ac(auStack_b8,&uStack_a8);
      if (iVar9 == 0) {
        pcVar8 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar6 = 0x2cb2e374;
        goto LAB_0c17cb9e;
      }
    }
    iVar9 = FUN_0c130f94(&uStack_78,0x50,iVar2,&uStack_a8);
    if (-1 < iVar9) {
      (**(code **)(param_1 + 0x1c))(param_1,0x2ccbbf4c,&uStack_78);
      return 0;
    }
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar6 = 0x2cb2e380;
  }
LAB_0c17cb9e:
  (*pcVar8)(param_1,0x2ccdb138,uVar7,uVar6,*puVar4);
  return 0xffffffff;
}


