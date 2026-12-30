// FUN_0c0f932c @ 0xc0f932c  (thumb)

int FUN_0c0f932c(byte *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_3c;
  int iStack_38;
  int iStack_30;
  int iStack_2c;
  undefined4 uVar5;
  
  if (*param_1 != 0) {
    if (param_4 == 0) {
      iStack_38 = 0;
      goto LAB_0c0f946e;
    }
    iStack_38 = 0;
    do {
      iVar9 = 0;
      iStack_30 = iStack_38 * 4;
      iStack_38 = iStack_38 + 1;
      iVar10 = iStack_38 * 8 + -8;
      do {
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar4 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        puVar7 = (uint *)(*(int *)(*(int *)(param_1 + 4) + iStack_30) + iVar9);
        if ((puVar7[4] == 0) || (puVar7[1] == 0)) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar4);
          }
        }
        else {
          puVar7[1] = puVar7[1] + 1;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar4);
          }
          if ((*puVar7 & 0x400) == 0) {
            if (param_3 != 0) {
              uVar11 = FUN_0c1495d4(param_3,iVar10);
              goto joined_r0x0c0f9576;
            }
LAB_0c0f93b6:
            uVar11 = FUN_0c0f8c48(param_2,iStack_38);
            if ((int)uVar11 < 0) goto LAB_0c0f968c;
            bVar4 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar5 = getBasePriority();
              bVar4 = (byte)uVar5;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar8 = *(int *)(*(int *)(param_2 + 4) + iStack_30) + iVar9;
            if (*(int *)(iVar8 + 0x10) == 0) {
              iVar2 = *(int *)(iVar8 + 4);
              if (iVar2 != 0) goto LAB_0c0f93e8;
              *(undefined4 *)(iVar8 + 4) = 2;
              iStack_3c = param_4;
            }
            else {
              iVar2 = *(int *)(iVar8 + 4);
              if (iVar2 == 0) {
                iVar8 = 0;
                iStack_3c = 0;
              }
              else {
LAB_0c0f93e8:
                *(int *)(iVar8 + 4) = iVar2 + 1;
                iStack_3c = 0;
              }
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar4);
            }
            uVar11 = FUN_0c10ee04(puVar7,iVar8,iStack_3c,(uint)bVar4);
            uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iStack_2c = (int)uVar11;
            if (iVar8 == 0) {
LAB_0c0f9644:
              FUN_0c124180(0x2cb258c8,0x38a,0);
              uVar5 = extraout_r1_03;
LAB_0c0f9650:
              bVar4 = 0;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                uVar3 = getBasePriority();
                bVar4 = (byte)uVar3;
              }
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(0x80);
              }
              uVar6 = puVar7[1];
              puVar7[1] = uVar6 - 1;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority((uint)bVar4);
              }
              if ((uVar6 - 1 == 0) && (iVar8 = FUN_0c10ec54(puVar7,uVar5,(uint)bVar4), iVar8 < 0)) {
                FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
              }
              do {
                while( true ) {
                  iVar9 = iVar9 + 0x20;
                  iVar10 = iVar10 + 1;
                  if (iVar9 == 0x100) {
                    if ((int)(uint)*param_1 <= iStack_38) {
                      return 0;
                    }
LAB_0c0f946e:
                    iVar9 = 0;
                    iStack_30 = iStack_38 << 2;
                    iStack_38 = iStack_38 + 1;
                    iVar10 = iStack_38 * 8 + -8;
                  }
                  bVar4 = 0;
                  bVar1 = (bool)isCurrentModePrivileged();
                  if (bVar1) {
                    uVar5 = getBasePriority();
                    bVar4 = (byte)uVar5;
                  }
                  bVar1 = (bool)isCurrentModePrivileged();
                  if (bVar1) {
                    setBasePriority(0x80);
                  }
                  puVar7 = (uint *)(*(int *)(*(int *)(param_1 + 4) + iStack_30) + iVar9);
                  if ((puVar7[4] != 0) && (puVar7[1] != 0)) break;
                  bVar1 = (bool)isCurrentModePrivileged();
                  if (bVar1) {
                    setBasePriority((uint)bVar4);
                  }
                }
                puVar7[1] = puVar7[1] + 1;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority((uint)bVar4);
                }
                if (param_3 != 0) {
                  uVar11 = FUN_0c1495d4(param_3,iVar10,0);
                  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if ((int)uVar11 == 0) goto LAB_0c0f9650;
                }
                uVar11 = FUN_0c0f8c48(param_2,iStack_38);
                if ((int)uVar11 < 0) goto LAB_0c0f968c;
                bVar4 = 0;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  uVar5 = getBasePriority();
                  bVar4 = (byte)uVar5;
                }
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority(0x80);
                }
                iVar8 = *(int *)(*(int *)(param_2 + 4) + iStack_30) + iVar9;
                if (*(int *)(iVar8 + 0x10) == 0) {
                  iVar2 = *(int *)(iVar8 + 4);
                  if (iVar2 != 0) goto LAB_0c0f94f6;
                  *(undefined4 *)(iVar8 + 4) = 2;
                  iStack_3c = 1;
                }
                else {
                  iVar2 = *(int *)(iVar8 + 4);
                  if (iVar2 == 0) {
                    iVar8 = 0;
                    iStack_3c = 0;
                  }
                  else {
LAB_0c0f94f6:
                    *(int *)(iVar8 + 4) = iVar2 + 1;
                    iStack_3c = 0;
                  }
                }
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority((uint)bVar4);
                }
                uVar11 = FUN_0c10ee04(puVar7,iVar8,iStack_3c,(uint)bVar4);
                uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
                iStack_2c = (int)uVar11;
                if (iVar8 == 0) goto LAB_0c0f9644;
                bVar4 = 0;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  uVar3 = getBasePriority();
                  bVar4 = (byte)uVar3;
                }
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority(0x80);
                }
                iVar2 = *(int *)(iVar8 + 4) + -1;
                *(int *)(iVar8 + 4) = iVar2;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority((uint)bVar4);
                }
                if (iVar2 == 0) {
                  uVar11 = FUN_0c10ec54(iVar8,uVar5,(uint)bVar4);
                  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if ((int)uVar11 < 0) {
                    FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
                    uVar5 = extraout_r1_00;
                  }
                }
                bVar4 = 0;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  uVar3 = getBasePriority();
                  bVar4 = (byte)uVar3;
                }
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority(0x80);
                }
                uVar6 = puVar7[1];
                puVar7[1] = uVar6 - 1;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority((uint)bVar4);
                }
                if (uVar6 - 1 == 0) {
                  uVar11 = FUN_0c10ec54(puVar7,uVar5,(uint)bVar4);
                  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if ((int)uVar11 < 0) {
                    FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
                    uVar5 = extraout_r1_01;
                  }
                }
                if (iStack_2c < 0) goto LAB_0c0f96c0;
              } while( true );
            }
            bVar4 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar3 = getBasePriority();
              bVar4 = (byte)uVar3;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar2 = *(int *)(iVar8 + 4) + -1;
            *(int *)(iVar8 + 4) = iVar2;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar4);
            }
            if (iVar2 == 0) {
              uVar11 = FUN_0c10ec54(iVar8,uVar5,(uint)bVar4);
              uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 < 0) {
                FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
                uVar5 = extraout_r1;
              }
            }
            bVar4 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar3 = getBasePriority();
              bVar4 = (byte)uVar3;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            uVar6 = puVar7[1];
            puVar7[1] = uVar6 - 1;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar4);
            }
            if (uVar6 - 1 == 0) {
              uVar11 = FUN_0c10ec54(puVar7,uVar5,(uint)bVar4);
              uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 < 0) {
                FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
                uVar5 = extraout_r1_02;
              }
            }
            if (iStack_2c < 0) goto LAB_0c0f96c0;
          }
          else {
            if (param_3 == 0) {
              bVar4 = 0;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                uVar5 = getBasePriority();
                bVar4 = (byte)uVar5;
              }
              bVar1 = (bool)isCurrentModePrivileged();
              iVar8 = iStack_30;
              if (bVar1) {
                setBasePriority(0x80);
              }
            }
            else {
              uVar11 = FUN_0c1495d4(param_3,iVar10,param_4);
joined_r0x0c0f9576:
              iVar8 = (int)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 != 0) goto LAB_0c0f93b6;
              bVar4 = 0;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                uVar5 = getBasePriority();
                bVar4 = (byte)uVar5;
              }
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(0x80);
              }
            }
            uVar6 = puVar7[1];
            puVar7[1] = uVar6 - 1;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar4);
            }
            if ((uVar6 - 1 == 0) && (iVar8 = FUN_0c10ec54(puVar7,iVar8,(uint)bVar4), iVar8 < 0)) {
              FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
            }
          }
        }
        iVar9 = iVar9 + 0x20;
        iVar10 = iVar10 + 1;
      } while (iVar9 != 0x100);
    } while (iStack_38 < (int)(uint)*param_1);
  }
  return 0;
LAB_0c0f968c:
  iStack_2c = (int)uVar11;
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar6 = puVar7[1];
  puVar7[1] = uVar6 - 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  if (uVar6 - 1 != 0) {
    return iStack_2c;
  }
  iVar9 = FUN_0c10ec54(puVar7,(int)((ulonglong)uVar11 >> 0x20),(uint)bVar4);
  goto joined_r0x0c0f96b0;
LAB_0c0f96c0:
  if (iStack_3c == 0) {
    return iStack_2c;
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar4 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar9 = *(int *)(iVar8 + 4) + -1;
  *(int *)(iVar8 + 4) = iVar9;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  if (iVar9 != 0) {
    return iStack_2c;
  }
  iVar9 = FUN_0c10ec54(iVar8,uVar5,(uint)bVar4);
joined_r0x0c0f96b0:
  if (iVar9 < 0) {
    FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
  }
  return iStack_2c;
}


