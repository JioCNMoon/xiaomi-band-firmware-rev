// FUN_0c29c5d4 @ 0xc29c5d4  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte FUN_0c29c5d4(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint3 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  byte *pbStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined2 uStack_134;
  char acStack_130 [91];
  undefined1 uStack_d5;
  undefined1 uStack_d3;
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  char cStack_2d;
  char cStack_2c;
  char cStack_2b;
  char cStack_2a;
  char cStack_29;
  char cStack_28;
  char cStack_27;
  char cStack_26;
  
  if ((param_2 == (byte *)0x0) || (param_3 == (byte *)0x0)) {
    return 2;
  }
  func_0x0c596e18(acStack_130,0,0x10f);
  bVar6 = *param_2;
  bVar10 = bVar6 == 0x3f;
  if (bVar10) goto LAB_0c29c17a;
LAB_0c29c11a:
  if (0x3e < bVar6 && !bVar10) {
    if (bVar6 != 0x5b) {
      if ((bVar6 == 0x5c) && (pbVar8 = param_2 + 1, *pbVar8 != 0)) {
        param_2 = param_2 + 1;
        bVar6 = *pbVar8;
      }
      goto LAB_0c29c164;
    }
    pbVar8 = param_2 + 1;
    pbStack_140 = pbVar8;
    func_0x0c596e18(acStack_130,0,0x10f);
    uVar7 = (uint)param_2[1];
    if (uVar7 == 0) {
      return 1;
    }
    uVar2 = false;
    iVar5 = 0;
LAB_0c29c1b4:
    if (iVar5 == 2) goto LAB_0c29c24a;
    if (uVar7 == 0x21) {
LAB_0c29c22c:
      if (((bool)uVar2) || (cStack_30 != '\0')) {
        uVar2 = true;
        acStack_130[uVar7] = '\x01';
      }
      else {
        cStack_30 = '\x01';
      }
      bVar6 = pbVar8[1];
      pbVar9 = pbVar8 + 1;
joined_r0x0c29c47c:
      uVar7 = (uint)bVar6;
joined_r0x0c29c3d2:
      iVar5 = 0;
      pbVar8 = pbVar9;
      goto joined_r0x0c29c1ec;
    }
    if (uVar7 - 0x5b < 4) {
      switch(uVar7) {
      case 0x5c:
        pbStack_140 = pbVar8 + 1;
        if (pbVar8[1] == 0) {
          return 1;
        }
        break;
      case 0x5d:
        goto code_r0x0c29c1d6;
      case 0x5e:
        goto LAB_0c29c22c;
      default:
        uVar7 = (uint)pbVar8[1];
        if (uVar7 == 0x3a) {
          uStack_13c = 0;
          uStack_138 = 0;
          uStack_134 = 0;
          bVar6 = pbVar8[2];
          if (bVar6 - 0x61 < 0x1a) {
            uStack_13c = (uint)bVar6;
            bVar1 = pbVar8[3];
            if (bVar1 - 0x61 < 0x1a) {
              uStack_13c._0_2_ = CONCAT11(bVar1,bVar6);
              uVar3 = (ushort)uStack_13c;
              uStack_13c = (uint)(ushort)uStack_13c;
              bVar6 = pbVar8[4];
              if (bVar6 - 0x61 < 0x1a) {
                uStack_13c._0_3_ = CONCAT12(bVar6,uVar3);
                uVar4 = (uint3)uStack_13c;
                uStack_13c = (uint)(uint3)uStack_13c;
                bVar6 = pbVar8[5];
                if (bVar6 - 0x61 < 0x1a) {
                  uStack_13c = CONCAT13(bVar6,uVar4);
                  bVar6 = pbVar8[6];
                  if (bVar6 - 0x61 < 0x1a) {
                    uStack_138 = (uint)bVar6;
                    bVar1 = pbVar8[7];
                    if (bVar1 - 0x61 < 0x1a) {
                      uStack_138._0_2_ = CONCAT11(bVar1,bVar6);
                      uVar3 = (ushort)uStack_138;
                      uStack_138 = (uint)(ushort)uStack_138;
                      bVar6 = pbVar8[8];
                      if (bVar6 - 0x61 < 0x1a) {
                        uStack_138._0_3_ = CONCAT12(bVar6,uVar3);
                        uVar4 = (uint3)uStack_138;
                        uStack_138 = (uint)(uint3)uStack_138;
                        bVar6 = pbVar8[9];
                        if (bVar6 - 0x61 < 0x1a) {
                          uStack_138 = CONCAT13(bVar6,uVar4);
                          if ((0x19 < pbVar8[10] - 0x61) && (pbVar8[10] == 0x3a)) {
                            bVar6 = pbVar8[0xb];
                            pbVar9 = pbVar8 + 0xc;
joined_r0x0c29c4d4:
                            if (bVar6 == 0x5d) {
                              iVar5 = func_0x0c597140(&uStack_13c,0x2cbe8e98);
                              if (iVar5 == 0) {
                                cStack_2e = '\x01';
                              }
                              else {
                                iVar5 = func_0x0c597140(&uStack_13c,0x2cbe8ea0);
                                if (iVar5 == 0) {
                                  cStack_2f = '\x01';
                                }
                                else {
                                  iVar5 = func_0x0c597140(&uStack_13c,0x2cbe8ea8);
                                  if (iVar5 == 0) {
                                    cStack_2c = '\x01';
                                  }
                                  else {
                                    iVar5 = func_0x0c597140(&uStack_13c,0x2cbe8eb0);
                                    if (iVar5 == 0) {
                                      cStack_2d = '\x01';
                                    }
                                    else {
                                      iVar5 = func_0x0c597140(&uStack_13c,0x2cbbc938);
                                      if (iVar5 == 0) {
                                        cStack_2b = '\x01';
                                      }
                                      else {
                                        iVar5 = func_0x0c597140(&uStack_13c,0x2ccaf0e8);
                                        if (iVar5 == 0) {
                                          cStack_28 = '\x01';
                                        }
                                        else {
                                          iVar5 = func_0x0c597140(&uStack_13c,0x2ccd03d8);
                                          if (iVar5 == 0) {
                                            cStack_27 = '\x01';
                                          }
                                          else {
                                            iVar5 = func_0x0c597140(&uStack_13c,0x2cbe8eb8);
                                            if (iVar5 == 0) {
                                              cStack_2a = '\x01';
                                            }
                                            else {
                                              iVar5 = func_0x0c597140(&uStack_13c,0x2cbbebbc);
                                              if (iVar5 == 0) {
                                                cStack_26 = '\x01';
                                              }
                                              else {
                                                iVar5 = func_0x0c597140(&uStack_13c,0x2ccdff2c);
                                                if (iVar5 != 0) goto LAB_0c29c44a;
                                                cStack_29 = '\x01';
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              bVar6 = *pbVar9;
                              uVar2 = true;
                              goto joined_r0x0c29c47c;
                            }
                          }
                        }
                        else if (bVar6 == 0x3a) {
                          bVar6 = pbVar8[10];
                          pbVar9 = pbVar8 + 0xb;
                          goto joined_r0x0c29c4d4;
                        }
                      }
                      else if (bVar6 == 0x3a) {
                        bVar6 = pbVar8[9];
                        pbVar9 = pbVar8 + 10;
                        goto joined_r0x0c29c4d4;
                      }
                    }
                    else if (bVar1 == 0x3a) {
                      bVar6 = pbVar8[8];
                      pbVar9 = pbVar8 + 9;
                      goto joined_r0x0c29c4d4;
                    }
                  }
                  else if (bVar6 == 0x3a) {
                    bVar6 = pbVar8[7];
                    pbVar9 = pbVar8 + 8;
                    goto joined_r0x0c29c4d4;
                  }
                }
                else if (bVar6 == 0x3a) {
                  bVar6 = pbVar8[6];
                  pbVar9 = pbVar8 + 7;
                  goto joined_r0x0c29c4d4;
                }
              }
              else if (bVar6 == 0x3a) {
                bVar6 = pbVar8[5];
                pbVar9 = pbVar8 + 6;
                goto joined_r0x0c29c4d4;
              }
            }
            else if (bVar1 == 0x3a) {
              bVar6 = pbVar8[4];
              pbVar9 = pbVar8 + 5;
              goto joined_r0x0c29c4d4;
            }
          }
          else if (bVar6 == 0x3a) {
            bVar6 = pbVar8[3];
            pbVar9 = pbVar8 + 4;
            goto joined_r0x0c29c4d4;
          }
LAB_0c29c44a:
          uVar7 = (uint)pbVar8[1];
        }
        uVar2 = true;
        pbVar9 = pbVar8 + 1;
        uStack_d5 = 1;
        goto joined_r0x0c29c3d2;
      }
    }
    FUN_0c29c01c(&pbStack_140,acStack_130);
    bVar6 = *pbStack_140;
    iVar5 = 0;
    goto joined_r0x0c29c1ec;
  }
  if (bVar6 == 0) {
    bVar6 = *param_3;
    if (bVar6 != 0) {
      bVar6 = 1;
    }
    return bVar6;
  }
  if (bVar6 == 0x2a) {
    bVar6 = param_2[1];
    param_2 = param_2 + 1;
    do {
      if (bVar6 == 0) {
        return 0;
      }
      if (bVar6 == 0x3f) {
        bVar6 = *param_3;
        param_3 = (byte *)((int)param_3 + 1);
        if (bVar6 == 0) {
          return 1;
        }
      }
      else if (bVar6 != 0x2a) {
        bVar6 = *param_3;
        while( true ) {
          if (bVar6 == 0) {
            return 1;
          }
          iVar5 = FUN_0c29c0f4(param_2,param_3,1);
          if (iVar5 == 0) break;
          param_3 = param_3 + 1;
          bVar6 = *param_3;
        }
        return 0;
      }
      param_2 = (byte *)((int)param_2 + 1);
      bVar6 = *param_2;
    } while( true );
  }
LAB_0c29c164:
  param_2 = param_2 + 1;
  if (*param_3 != bVar6) {
    return 1;
  }
  goto LAB_0c29c16e;
LAB_0c29c24a:
  if (uVar7 != 0x5d) goto LAB_0c29c24e;
LAB_0c29c290:
  uVar7 = (uint)*param_3;
  if (uVar7 == 0) {
    return 1;
  }
  if (((acStack_130[uVar7] == '\0') && (cStack_2f == '\0')) && (cStack_2c == '\0')) {
    if (cStack_2e == '\0') {
      if (((cStack_2d != '\0') || (cStack_2b != '\0')) || (cStack_27 != '\0'))
      goto joined_r0x0c29c39c;
      if (cStack_26 == '\0') {
        if (cStack_29 == '\0') goto joined_r0x0c29c39c;
        bVar10 = uVar7 - 0x61 < 0x1a;
      }
      else {
        bVar10 = uVar7 - 0x41 < 0x1a;
      }
    }
    else if (uVar7 - 0x30 < 10) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    if (cStack_30 != '\0') {
      bVar10 = (bool)(bVar10 ^ 1);
    }
    if (!bVar10) {
      return 1;
    }
  }
  else {
joined_r0x0c29c39c:
    if (cStack_30 == '\0') {
      return 1;
    }
  }
  param_2 = pbVar8 + 1;
LAB_0c29c16e:
  while( true ) {
    bVar6 = *param_2;
    param_3 = param_3 + 1;
    bVar10 = bVar6 == 0x3f;
    if (!bVar10) break;
LAB_0c29c17a:
    if (*param_3 == 0) {
      return 1;
    }
    param_2 = param_2 + 1;
  }
  goto LAB_0c29c11a;
code_r0x0c29c1d6:
  if ((bool)uVar2) goto LAB_0c29c290;
  bVar6 = pbVar8[1];
  pbStack_140 = pbVar8 + 1;
  iVar5 = 1;
  uStack_d3 = 1;
joined_r0x0c29c1ec:
  uVar7 = (uint)bVar6;
  uVar2 = true;
  pbVar8 = pbStack_140;
joined_r0x0c29c1ec:
  while( true ) {
    if (uVar7 == 0) {
      return 1;
    }
    pbStack_140 = pbVar8;
    if (iVar5 != 1) break;
    if (uVar7 == 0x5b) {
      bVar6 = *(byte *)((int)pbVar8 + 1);
      uStack_d5 = 1;
      iVar5 = 2;
    }
    else {
      if (uVar7 == 0x5d) goto LAB_0c29c290;
      if ((4 < uVar7 - 9) && (0x5e < uVar7 - 0x20)) {
        return 1;
      }
LAB_0c29c24e:
      acStack_130[uVar7] = '\x01';
      bVar6 = pbVar8[1];
      iVar5 = 0;
    }
    uVar7 = (uint)bVar6;
    pbVar8 = pbVar8 + 1;
  }
  goto LAB_0c29c1b4;
}


