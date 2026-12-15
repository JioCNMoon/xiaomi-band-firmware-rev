// FUN_0ca4aa94 @ 0xca4aa94  (thumb)

int FUN_0ca4aa94(int param_1,undefined4 param_2,uint param_3,uint param_4,byte *param_5,
                byte *param_6,int *param_7,char param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  uint uStack_ec;
  byte abStack_e8 [64];
  byte abStack_a8 [132];
  
  if (param_5 == (byte *)0x0) {
    if (param_6 == (byte *)0x0) {
      return 0;
    }
    iVar9 = func_0x0cbbb1f8(param_6);
    iVar10 = (**(code **)(param_1 + 0xc))(param_1,param_6,iVar9);
    param_5 = param_6 + iVar9 + 1;
    iVar2 = func_0x0cbbb1f8(param_5);
    param_6 = param_5 + iVar2 + 1;
  }
  else if (param_3 == 0 && param_4 == 0) {
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    iVar9 = func_0x0cbbb1f8(param_6);
    iVar10 = (**(code **)(param_1 + 0xc))(param_1,param_6,iVar9);
    param_6 = param_6 + iVar9 + 1;
    iVar2 = FUN_0ca4d2f4(param_1,0x2cc4c484,param_5);
    uVar3 = param_3 & 3;
    iVar10 = iVar10 + iVar2;
    abStack_a8[0] = 0;
    if (uVar3 == 3) {
      param_5 = abStack_a8;
    }
    else {
      uVar7 = 2;
      param_5 = abStack_a8;
      do {
        if (uVar3 == 1) {
          FUN_0ca4ee80(param_5,0x2cc37780);
        }
        else if (uVar3 == 2) {
          FUN_0ca4ee80(param_5,0x2cbf3794);
        }
        else {
          FUN_0ca4ee80(param_5,0x2cc37dfc);
        }
        bVar11 = uVar7 != 0x3e;
        uVar3 = (param_3 >> (uVar7 & 0xff) | param_4 << (0x20 - uVar7 & 0xff) |
                param_4 >> (uVar7 - 0x20 & 0xff)) & 3;
        uVar7 = uVar7 + 2;
      } while ((bVar11) && (uVar3 != 3));
    }
  }
  bVar6 = *param_5;
  if (bVar6 != 0) {
    if (param_8 == '\0') {
      bVar11 = false;
      pbVar8 = param_5 + 1;
      do {
        if (bVar6 == 0x25) {
          if (bVar11) {
            abStack_e8[iVar9] = 0x25;
            iVar2 = iVar9 + 1;
          }
          else {
            bVar11 = true;
            func_0x0cbbb510(abStack_e8,0,0x40);
            iVar2 = 1;
            abStack_e8[0] = 0x25;
          }
        }
        else if (bVar11) {
          iVar1 = *param_7;
          abStack_e8[iVar9] = bVar6;
          iVar2 = iVar9 + 1;
          puVar5 = (uint *)(param_6 + iVar1);
          if (bVar6 < 0x68) {
            if (0x29 < bVar6) {
              switch(bVar6) {
              case 0x2a:
                FUN_0ca468b8(abStack_e8 + iVar9,0x2cc8e008,*puVar5);
                iVar2 = func_0x0cbbb1f8(abStack_e8);
                *param_7 = *param_7 + 4;
                break;
              default:
                goto LAB_0ca4aeea;
              case 0x41:
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x61:
              case 0x65:
              case 0x66:
              case 0x67:
                if (param_5[-1] == 0x68) {
                  *param_7 = iVar1 + 4;
                  uVar12 = FUN_0ca9d35c(*puVar5);
                }
                else {
                  *param_7 = iVar1 + 8;
                  uVar12 = *(undefined8 *)puVar5;
                }
                iVar9 = FUN_0ca4d2f4(param_1,abStack_e8,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20)
                                    );
                bVar11 = false;
                iVar10 = iVar10 + iVar9;
                break;
              case 0x58:
              case 99:
              case 100:
                goto LAB_0ca4af1c;
              }
            }
          }
          else {
            uVar3 = (uint)(byte)(bVar6 + 0x97);
            if (uVar3 < 0x10) {
              uVar7 = 1 << uVar3 & 0x9041;
              if (uVar7 == 0) {
                if (uVar3 == 7) {
                  if (param_5[1] == 0x56) {
                    uStack_ec = uVar7;
                    uVar12 = func_0x0cbbb1f8(puVar5);
                    iVar2 = (int)uVar12 + 1;
                    iVar9 = FUN_0ca4aa94(param_1,(int)((ulonglong)uVar12 >> 0x20),0,0,puVar5,
                                         (byte *)((int)puVar5 + iVar2),&uStack_ec,0);
                    iVar10 = iVar10 + iVar9;
                    pbVar8 = param_5 + 2;
                    *param_7 = *param_7 + uStack_ec + iVar2;
                    bVar11 = false;
                    goto LAB_0ca4ae66;
                  }
                  puVar5 = (uint *)*puVar5;
                  *param_7 = iVar1 + 4;
                }
                else {
                  if (uVar3 != 10) goto LAB_0ca4aeea;
                  iVar9 = func_0x0cbbb1f8(puVar5);
                  *param_7 = iVar1 + 1 + iVar9;
                }
                iVar9 = FUN_0ca4d2f4(param_1,abStack_e8,puVar5);
                iVar10 = iVar10 + iVar9;
                bVar11 = false;
              }
              else {
LAB_0ca4af1c:
                bVar6 = param_5[-1];
                if (bVar6 == 0x6a) {
LAB_0ca4b09a:
                  *param_7 = iVar1 + 8;
                  iVar9 = FUN_0ca4d2f4(param_1,abStack_e8,*puVar5,puVar5[1]);
                  bVar11 = false;
                  iVar10 = iVar10 + iVar9;
                }
                else {
                  if (bVar6 == 0x6c) {
                    if (param_5[-2] == 0x6c) goto LAB_0ca4b09a;
LAB_0ca4af7c:
                    uVar3 = *puVar5;
                    *param_7 = iVar1 + 4;
                  }
                  else {
                    switch(bVar6) {
                    case 0x68:
                      if (param_5[-2] == 0x68) {
                        *param_7 = iVar1 + 1;
                        uVar3 = (uint)(byte)*puVar5;
                      }
                      else {
                        *param_7 = iVar1 + 2;
                        uVar3 = (uint)(short)*puVar5;
                      }
                      break;
                    default:
                      *param_7 = iVar1 + 4;
                      uVar3 = *puVar5;
                      break;
                    case 0x6c:
                    case 0x74:
                    case 0x7a:
                      goto LAB_0ca4af7c;
                    }
                  }
                  iVar9 = FUN_0ca4d2f4(param_1,abStack_e8,uVar3);
                  bVar11 = false;
                  iVar10 = iVar10 + iVar9;
                }
              }
            }
            else {
LAB_0ca4aeea:
            }
          }
        }
        else {
          (**(code **)(param_1 + 8))(param_1,bVar6);
          iVar10 = iVar10 + 1;
          iVar2 = iVar9;
        }
LAB_0ca4ae66:
        bVar6 = *pbVar8;
        param_5 = pbVar8;
        iVar9 = iVar2;
        pbVar8 = pbVar8 + 1;
      } while (bVar6 != 0);
    }
    else {
      bVar11 = false;
      pbVar8 = param_5 + 1;
      do {
        if (bVar6 == 0x25) {
          if (bVar11) {
            abStack_e8[iVar9] = 0x25;
            iVar2 = iVar9 + 1;
          }
          else {
            bVar11 = true;
            func_0x0cbbb510(abStack_e8,0,0x40);
            iVar2 = 1;
            abStack_e8[0] = 0x25;
          }
        }
        else if (bVar11) {
          iVar1 = *param_7;
          abStack_e8[iVar9] = bVar6;
          iVar2 = iVar9 + 1;
          pbVar4 = param_6 + iVar1;
          if (bVar6 < 0x68) {
            if (0x29 < bVar6) {
              switch(bVar6) {
              case 0x2a:
                FUN_0ca468b8(abStack_e8 + iVar9,0x2cc8e008,*(undefined4 *)pbVar4);
                iVar2 = func_0x0cbbb1f8(abStack_e8);
                *param_7 = *param_7 + 4;
                break;
              default:
                goto LAB_0ca4acae;
              case 0x41:
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x61:
              case 0x65:
              case 0x66:
              case 0x67:
                if (param_5[-1] == 0x68) {
                  *param_7 = iVar1 + 4;
                  uVar12 = FUN_0ca9d35c(*(undefined4 *)pbVar4);
                }
                else {
                  *param_7 = iVar1 + 8;
                  uVar12 = *(undefined8 *)pbVar4;
                }
                iVar9 = FUN_0ca4d2f4(param_1,abStack_e8,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20)
                                    );
                bVar11 = false;
                iVar10 = iVar10 + iVar9;
                break;
              case 0x58:
              case 99:
              case 100:
LAB_0ca4ace4:
                bVar6 = param_5[-1];
                if (bVar6 == 0x6a) {
LAB_0ca4aefa:
                  *param_7 = iVar1 + 8;
                  iVar9 = FUN_0ca4d2f4(param_1,abStack_e8,*(undefined4 *)pbVar4,
                                       *(undefined4 *)(pbVar4 + 4));
                  bVar11 = false;
                  iVar10 = iVar10 + iVar9;
                }
                else {
                  if (bVar6 == 0x6c) {
                    if (param_5[-2] == 0x6c) goto LAB_0ca4aefa;
FUN_0ca4abea:
                    pbVar4 = *(byte **)pbVar4;
                    if (param_8 == '\x01') {
                      iVar9 = 8;
                    }
                    else {
                      iVar9 = 4;
                    }
                    *param_7 = iVar9 + iVar1;
                  }
                  else {
                    switch(bVar6) {
                    case 0x68:
                      if (param_5[-2] == 0x68) {
                        *param_7 = iVar1 + 1;
                        pbVar4 = (byte *)(uint)*pbVar4;
                      }
                      else {
                        *param_7 = iVar1 + 2;
                        pbVar4 = (byte *)(int)*(short *)pbVar4;
                      }
                      break;
                    default:
                      *param_7 = iVar1 + 4;
                      pbVar4 = *(byte **)pbVar4;
                      break;
                    case 0x6c:
                    case 0x74:
                    case 0x7a:
                      goto FUN_0ca4abea;
                    }
                  }
LAB_0ca4abfe:
                  iVar9 = FUN_0ca4d2f4(param_1,abStack_e8,pbVar4);
                  bVar11 = false;
                  iVar10 = iVar10 + iVar9;
                }
              }
            }
          }
          else {
            uVar3 = (uint)(byte)(bVar6 + 0x97);
            if (uVar3 < 0x10) {
              uVar7 = 1 << uVar3 & 0x9041;
              if (uVar7 != 0) goto LAB_0ca4ace4;
              if (uVar3 == 7) {
                if (param_5[1] == 0x56) {
                  uStack_ec = uVar7;
                  uVar12 = func_0x0cbbb1f8(pbVar4);
                  iVar2 = (int)uVar12 + 1;
                  iVar9 = FUN_0ca4aa94(param_1,(int)((ulonglong)uVar12 >> 0x20),0,0,pbVar4,
                                       pbVar4 + iVar2,&uStack_ec,param_8);
                  iVar10 = iVar10 + iVar9;
                  pbVar8 = param_5 + 2;
                  *param_7 = *param_7 + uStack_ec + iVar2;
                  bVar11 = false;
                  goto LAB_0ca4ac12;
                }
                goto FUN_0ca4abea;
              }
              if (uVar3 == 10) {
                iVar9 = func_0x0cbbb1f8(pbVar4);
                *param_7 = iVar1 + 1 + iVar9;
                goto LAB_0ca4abfe;
              }
            }
LAB_0ca4acae:
          }
        }
        else {
          (**(code **)(param_1 + 8))(param_1,bVar6);
          iVar10 = iVar10 + 1;
          iVar2 = iVar9;
        }
LAB_0ca4ac12:
        bVar6 = *pbVar8;
        param_5 = pbVar8;
        iVar9 = iVar2;
        pbVar8 = pbVar8 + 1;
      } while (bVar6 != 0);
    }
  }
  return iVar10;
}


