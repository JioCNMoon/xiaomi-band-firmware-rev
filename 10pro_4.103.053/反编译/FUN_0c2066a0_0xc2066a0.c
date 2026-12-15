// FUN_0c2066a0 @ 0xc2066a0  (thumb)

undefined4 FUN_0c2066a0(int param_1,int param_2,undefined4 *param_3)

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
  while (iVar2 = FUN_0ca543d4(param_2,param_3,0x2cbd9ac0), iVar2 != -1) {
    if (iVar2 == 0x73) {
      piVar3 = (int *)FUN_0ca54424();
      iVar9 = *piVar3;
    }
    else {
      if (iVar2 != 0x75) {
        uVar7 = 0x2cd8072c;
        goto LAB_0c20680a;
      }
      bVar1 = true;
    }
  }
  piVar3 = (int *)FUN_0ca54430();
  param_2 = param_2 - *piVar3;
  piVar3 = (int *)FUN_0ca54430();
  if ((param_3[*piVar3] == 0) || (piVar3 = (int *)FUN_0ca54430(), *(char *)param_3[*piVar3] != '+'))
  {
    iVar2 = 0x2cbd9aa8;
  }
  else {
    piVar3 = (int *)FUN_0ca54430();
    param_2 = param_2 + -1;
    iVar2 = param_3[*piVar3] + 1;
  }
  if (0 < param_2) {
    uVar7 = 0x2cd806b4;
LAB_0c20680a:
    puVar4 = (undefined4 *)FUN_0ca54430();
    *puVar4 = 0;
    (**(code **)(param_1 + 0x18))(param_1,uVar7,*param_3);
    return 0xffffffff;
  }
  uVar7 = *param_3;
  if (iVar9 != 0) {
    func_0x0c596e18(&uStack_78,0,0x2c);
    iVar9 = FUN_0ca4ebcc(iVar9,0x2cbd9ac4,auStack_b8);
    if (iVar9 != 0) {
      iStack_68 = FUN_0ca4e8ec(0x2cbd9ac8,iVar9,3);
      if (iStack_68 != 0) {
        iVar2 = FUN_0ca4e8ec(0x2cbd9acc,iVar9,3);
        if (iVar2 == 0) {
          iStack_68 = 1;
        }
        else {
          iVar2 = FUN_0ca4e8ec(0x2cbd9ad0,iVar9,3);
          if (iVar2 == 0) {
            iStack_68 = 2;
          }
          else {
            iVar2 = FUN_0ca4e8ec(0x2cbd9ad4,iVar9,3);
            if (iVar2 == 0) {
              iStack_68 = 3;
            }
            else {
              iVar2 = FUN_0ca4e8ec(0x2cbd9ad8,iVar9,3);
              if (iVar2 == 0) {
                iStack_68 = 4;
              }
              else {
                iVar2 = FUN_0ca4e8ec(0x2cbd9adc,iVar9,3);
                if (iVar2 == 0) {
                  iStack_68 = 5;
                }
                else {
                  iVar2 = FUN_0ca4e8ec(0x2cbd9ae0,iVar9,3);
                  if (iVar2 == 0) {
                    iStack_68 = 6;
                  }
                  else {
                    iVar2 = FUN_0ca4e8ec(0x2cbd9ae4,iVar9,3);
                    if (iVar2 == 0) {
                      iStack_68 = 7;
                    }
                    else {
                      iVar2 = FUN_0ca4e8ec(0x2cbd9ae8,iVar9,3);
                      if (iVar2 == 0) {
                        iStack_68 = 8;
                      }
                      else {
                        iVar2 = FUN_0ca4e8ec(0x2cbd9aec,iVar9,3);
                        if (iVar2 == 0) {
                          iStack_68 = 9;
                        }
                        else {
                          iVar2 = FUN_0ca4e8ec(0x2cbd9af0,iVar9,3);
                          if (iVar2 == 0) {
                            iStack_68 = 10;
                          }
                          else {
                            iVar9 = FUN_0ca4e8ec(0x2cbd9af4,iVar9,3);
                            if (iVar9 != 0) {
                              iStack_68 = -1;
                              goto LAB_0c2067fa;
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
      iVar9 = FUN_0ca4ebcc(0,0x2cbd9ac4,auStack_b8);
      if ((((((iVar9 != 0) && (iVar9 = FUN_0ca48520(iVar9,0,10), iVar9 - 1U < 0x1f)) &&
            (iStack_6c = iVar9, iVar9 = FUN_0ca4ebcc(0,0x2cbd9af8,auStack_b8), iVar9 != 0)) &&
           ((uVar5 = FUN_0ca48520(iVar9,0,10), uVar5 < 0x18 &&
            (uStack_70 = uVar5, iVar9 = FUN_0ca4ebcc(0,0x2cbd9af8,auStack_b8), iVar9 != 0)))) &&
          ((uVar5 = FUN_0ca48520(iVar9,0,10), uVar5 < 0x3c &&
           ((uStack_74 = uVar5, iVar9 = FUN_0ca4ebcc(0,0x2cbd9af8,auStack_b8), iVar9 != 0 &&
            (uVar5 = FUN_0ca48520(iVar9,0,10), uVar5 < 0x3e)))))) &&
         (uStack_78 = uVar5, iVar9 = FUN_0ca4ebcc(0,0x2cbd9ac4,auStack_b8), iVar9 != 0)) {
        iVar9 = FUN_0ca48520(iVar9,0,10);
        uStack_64 = iVar9 - 0x76c;
        if (uStack_64 < 0xc9) {
          if (bVar1) {
            uStack_a8 = FUN_0ca532bc(&uStack_78);
          }
          else {
            uStack_a8 = FUN_0ca532a0();
          }
          uStack_a0 = 0;
          iVar9 = FUN_0ca6189c(1,&uStack_a8);
          if (-1 < iVar9) {
            return 0;
          }
          pcVar8 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar6 = 0x2cbd9afc;
          goto LAB_0c20699a;
        }
      }
    }
LAB_0c2067fa:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,uVar7);
    return 0xffffffff;
  }
  iVar9 = FUN_0ca61a5c(1,auStack_b8);
  if (iVar9 < 0) {
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar6 = 0x2cbd9a88;
  }
  else {
    if (bVar1) {
      iVar9 = FUN_0ca53124();
      if (iVar9 == 0) {
        pcVar8 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar6 = 0x2cbd9b0c;
        goto LAB_0c20699a;
      }
    }
    else {
      iVar9 = FUN_0ca52f8c(auStack_b8,&uStack_a8);
      if (iVar9 == 0) {
        pcVar8 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar6 = 0x2cbd9b18;
        goto LAB_0c20699a;
      }
    }
    iVar9 = FUN_0ca4f288(&uStack_78,0x50,iVar2,&uStack_a8);
    if (-1 < iVar9) {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9670,&uStack_78);
      return 0;
    }
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar6 = 0x2cbd9b24;
  }
LAB_0c20699a:
  (*pcVar8)(param_1,0x2cd8065c,uVar7,uVar6,*puVar4);
  return 0xffffffff;
}


