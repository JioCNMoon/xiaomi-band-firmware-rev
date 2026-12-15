// FUN_0c834b58 @ 0xc834b58  (thumb)

void FUN_0c834b58(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar9;
  int iVar10;
  undefined4 in_lr;
  
  pcVar2 = (char *)func_0x0c595db0(param_2);
  if (pcVar2 != (char *)0x0) {
    if (cRam20115ae1 != '\0') {
      FUN_0c834318();
    }
    cVar1 = *pcVar2;
    if (cVar1 == '\x06') {
      iVar3 = *(int *)(pcVar2 + 4);
      if (iRam201159f8 != 0) {
        iVar4 = FUN_0c899f14();
        if (0 < iVar4) {
          iVar10 = 0;
          do {
            iVar8 = FUN_0c899f88(iRam201159f8,iVar10);
            if ((iVar8 != 0) && (*(int *)(iVar8 + 0x30) != 0)) {
              func_0x0c5976e8(*(int *)(iVar8 + 0x30),0);
            }
            iVar10 = iVar10 + 1;
          } while (iVar4 != iVar10);
        }
        if (((iVar3 != 0) && (iRam201159f8 != 0)) && (iVar4 = FUN_0c899f14(), 0 < iVar4)) {
          iVar10 = 0;
          do {
            iVar8 = FUN_0c899f88(iRam201159f8,iVar10);
            if (((iVar8 != 0) && (*(int *)(iVar8 + 0x28) != 0)) &&
               (iVar8 = func_0x0c597140(*(int *)(iVar8 + 0x28) + 8,iVar3), iVar8 == 0)) {
              if (iVar4 <= iVar10) {
                return;
              }
              func_0x0c596cf0(iRam201159f8,0x10);
              if (iRam2011598c != 0) {
                (**(code **)(iRam2011598c + 0xe8))(iRam2011598c,iVar3);
              }
              FUN_0c897098(iRam201159f8,iVar10,1);
              if (iRam2011598c != 0) {
                (**(code **)(iRam2011598c + 400))(iRam2011598c,iVar3,0);
              }
              FUN_0c81eaf0(0);
              iVar3 = FUN_0c895d3c(iRam201159f8);
              if (iVar3 == 0) {
                return;
              }
              iVar3 = *(int *)(iVar3 + 0x28);
              func_0x0c5964b8(uRam20115a08,1);
              if ((iVar3 == 0) || (*(char *)(iVar3 + 0x92) == '\0')) {
                func_0x0c5970e8(uRam20115a08,0x1e0);
              }
              else {
                func_0x0c5970e8(uRam20115a08,0x196);
              }
              FUN_0c895348(iRam201159f8);
              if (3 < iVar4) {
                return;
              }
              uVar7 = func_0x0c597210(*(undefined4 *)(**(int **)(iRam201159f8 + 0x88) + 0x30),1);
              uVar7 = func_0x0c597210(uVar7,0);
              (*(code *)0x2c6c89)(uVar7,0xc833019);
              return;
            }
            iVar10 = iVar10 + 1;
          } while (iVar4 != iVar10);
        }
      }
    }
    else if (cVar1 == '\v') {
      if (iRam2011598c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c834c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam2011598c + 0x44))();
        return;
      }
    }
    else if (((cVar1 == '\x02') && (iRam201159f8 != 0)) && (iVar3 = func_0x0c597068(), iVar3 != 0))
    {
      iVar3 = FUN_0c895dfc(iRam201159f8);
      iVar4 = FUN_0c895d3c(iRam201159f8);
      if (iVar3 == 0) {
        uVar7 = 0x2ccb2b50;
      }
      else if (iVar4 == 0) {
        uVar7 = 0x2ccb2e58;
      }
      else {
        if (*(int *)(iVar4 + 0x28) != 0) {
          get_battery_present_5(iVar3);
          func_0x0c5972e8(iVar3);
          get_battery_voltage_5(iVar3,*(undefined4 *)(iVar4 + 0x28));
          get_adapter_type_by_charger_6(iVar3,*(undefined4 *)(iVar4 + 0x28),1);
          iVar3 = iRam201159f8;
          iVar4 = *(int *)(iRam201159f8 + 0x98);
          if (0 < iVar4) {
            iVar10 = 0;
            do {
              iVar4 = func_0x0c596478(iVar3);
              if (iVar4 != 0) {
                iVar8 = 0;
                iVar9 = 0;
                while (iVar6 = func_0x0c597210(iVar3,iVar8), iVar6 != 0) {
                  iVar5 = func_0x0c596168(iVar6,0x2cdfad60);
                  iVar8 = iVar8 + 1;
                  if (iVar5 != 0) {
                    if (iVar10 == iVar9) {
                      iVar4 = *(int *)(iVar6 + 0x34);
                      if (((iVar4 != 0) && (*(int *)(iVar4 + 0x30) != 0)) &&
                         (*(int *)(iVar4 + 0xc) != 0)) {
                        iVar8 = func_0x0c597298();
                        if ((iVar8 == 0) || (iVar9 = func_0x0c596168(iVar8,0x2cdfad84), iVar9 == 0))
                        {
                          (**(code **)(iVar4 + 0xc))
                                    (*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x28));
                        }
                        else {
                          *(byte *)(iVar8 + 0xae) = *(byte *)(iVar8 + 0xae) | 2;
                          (**(code **)(iVar4 + 0xc))
                                    (*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x28));
                          *(byte *)(iVar8 + 0xae) = *(byte *)(iVar8 + 0xae) & 0xfd;
                        }
                      }
                      goto LAB_0c8953a8;
                    }
                    iVar9 = iVar9 + 1;
                  }
                  if (iVar4 == iVar8) break;
                }
              }
              func_0x0c596c78(3,0x2ccc21c8,0x565,0x2cdfaae0,0x2ccc52f0);
LAB_0c8953a8:
              iVar4 = *(int *)(iVar3 + 0x98);
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar4);
          }
          if ((((((int)((uint)*(byte *)(iVar3 + 0xad) << 0x1f) < 0) && (*(int *)(iVar3 + 0x88) != 0)
                ) && (iVar10 = *(int *)(iVar3 + 0x84), iVar10 != -1)) &&
              ((iVar8 = *(int *)(iVar3 + 0x90), iVar10 < iVar8 &&
               (iVar10 = *(int *)(*(int *)(iVar3 + 0x88) + iVar10 * 4), iVar10 != 0)))) &&
             (*(int *)(iVar10 + 0x30) != 0)) {
            if (*(int *)(iVar10 + 0x2c) != 0) {
              func_0x0c596708(*(int *)(iVar10 + 0x2c),0xff,0,*(int *)(iVar10 + 0x30),iVar4,unaff_r4,
                              unaff_r5,unaff_r6,unaff_r7,in_lr);
              func_0x0c5964b8(*(undefined4 *)(iVar10 + 0x2c),1);
              func_0x0c5973a8(*(undefined4 *)(iVar10 + 0x2c),0);
              iVar8 = *(int *)(iVar3 + 0x90);
            }
            if (0 < iVar8) {
              iVar4 = 0;
              do {
                iVar9 = *(int *)(*(int *)(iVar3 + 0x88) + iVar4 * 4);
                if (((iVar9 != 0) && (iVar10 != iVar9)) && (*(int *)(iVar9 + 0x2c) != 0)) {
                  func_0x0c596cf0(*(int *)(iVar9 + 0x2c),1);
                  iVar8 = *(int *)(iVar3 + 0x90);
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < iVar8);
            }
          }
          return;
        }
        uVar7 = 0x2ccb2f90;
      }
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded6f8,uVar7);
    }
  }
  return;
}


