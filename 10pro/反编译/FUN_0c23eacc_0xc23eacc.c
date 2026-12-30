// FUN_0c23eacc @ 0xc23eacc  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte FUN_0c23eacc(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint3 uVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  byte *pbStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined2 uStack_13c;
  char acStack_138 [91];
  undefined1 uStack_dd;
  undefined1 uStack_db;
  char cStack_38;
  char cStack_37;
  char cStack_36;
  char cStack_35;
  char cStack_34;
  char cStack_33;
  char cStack_32;
  char cStack_31;
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  
  func_0x0c4c8980(acStack_138,0,0x10f);
  bVar6 = *param_1;
  bVar10 = bVar6 == 0x3f;
  if (bVar10) goto LAB_0c23eb52;
LAB_0c23eaf2:
  if (bVar6 < 0x3f || bVar10) {
    if (bVar6 == 0) {
      bVar6 = *param_2;
      if (bVar6 != 0) {
        bVar6 = 1;
      }
      return bVar6;
    }
    if (bVar6 == 0x2a) {
      if (param_3 == 0) {
        return 1;
      }
      bVar6 = param_1[1];
      param_1 = param_1 + 1;
      do {
        if (bVar6 == 0) {
          return 0;
        }
        if (bVar6 == 0x3f) {
          bVar6 = *param_2;
          param_2 = param_2 + 1;
          if (bVar6 == 0) {
            return 1;
          }
        }
        else if (bVar6 != 0x2a) {
          bVar6 = *param_2;
          while( true ) {
            if (bVar6 == 0) {
              return 1;
            }
            iVar5 = FUN_0c23eacc(param_1,param_2,param_3 + -1);
            if (iVar5 == 0) break;
            param_2 = (byte *)((int)param_2 + 1);
            bVar6 = *param_2;
          }
          return 0;
        }
        param_1 = param_1 + 1;
        bVar6 = *param_1;
      } while( true );
    }
  }
  else {
    if (bVar6 == 0x5b) {
      pbVar9 = param_1 + 1;
      pbStack_148 = pbVar9;
      func_0x0c4c8980(acStack_138,0,0x10f);
      uVar8 = (uint)param_1[1];
      if (uVar8 == 0) {
        return 1;
      }
      uVar2 = false;
      iVar5 = 0;
LAB_0c23eb8c:
      if (iVar5 == 2) {
        if (uVar8 != 0x5d) {
          while( true ) {
            acStack_138[uVar8] = '\x01';
            bVar6 = pbVar9[1];
            iVar5 = 0;
            while( true ) {
              uVar8 = (uint)bVar6;
              pbVar9 = pbVar9 + 1;
joined_r0x0c23ee66:
              if (uVar8 == 0) {
                return 1;
              }
              pbStack_148 = pbVar9;
              if (iVar5 != 1) goto LAB_0c23eb8c;
              if (uVar8 != 0x5b) break;
              bVar6 = *(byte *)((int)pbVar9 + 1);
              uStack_dd = 1;
              iVar5 = 2;
            }
            if (uVar8 == 0x5d) break;
            if ((4 < uVar8 - 9) && (0x5e < uVar8 - 0x20)) {
              return 1;
            }
          }
        }
        goto LAB_0c23ec6c;
      }
      if (uVar8 != 0x21) {
        do {
          if (3 < uVar8 - 0x5b) {
LAB_0c23ebee:
            FUN_0c23e9f4(&pbStack_148,acStack_138);
            bVar6 = *pbStack_148;
joined_r0x0c23ee66:
            uVar2 = true;
            iVar5 = 0;
            goto joined_r0x0c23ee66;
          }
          switch(uVar8) {
          case 0x5c:
            pbStack_148 = pbVar9 + 1;
            if (pbVar9[1] == 0) {
              return 1;
            }
            goto LAB_0c23ebee;
          case 0x5d:
            goto code_r0x0c23ebae;
          case 0x5e:
            goto LAB_0c23ec06;
          default:
            uVar8 = (uint)pbVar9[1];
            pbVar7 = pbVar9 + 1;
            if (uVar8 != 0x3a) {
              uVar2 = true;
              uStack_dd = 1;
              iVar5 = 0;
              pbVar9 = pbVar7;
              goto joined_r0x0c23ee66;
            }
            bVar6 = pbVar9[2];
            uStack_144 = 0;
            uStack_140 = 0;
            uStack_13c = 0;
            if (bVar6 - 0x61 < 0x1a) {
              uStack_144 = (uint)bVar6;
              bVar1 = pbVar9[3];
              if (0x19 < bVar1 - 0x61) {
                if (bVar1 == 0x3a) {
                  bVar6 = pbVar9[4];
                  pbVar9 = pbVar9 + 5;
                  goto joined_r0x0c23eec2;
                }
                goto LAB_0c23ee28;
              }
              uStack_144._0_2_ = CONCAT11(bVar1,bVar6);
              uVar3 = (ushort)uStack_144;
              uStack_144 = (uint)(ushort)uStack_144;
              bVar6 = pbVar9[4];
              if (0x19 < bVar6 - 0x61) {
                if (bVar6 == 0x3a) {
                  bVar6 = pbVar9[5];
                  pbVar9 = pbVar9 + 6;
                  goto joined_r0x0c23eec2;
                }
                goto LAB_0c23ee28;
              }
              uStack_144._0_3_ = CONCAT12(bVar6,uVar3);
              uVar4 = (uint3)uStack_144;
              uStack_144 = (uint)(uint3)uStack_144;
              bVar6 = pbVar9[5];
              if (0x19 < bVar6 - 0x61) {
                if (bVar6 == 0x3a) {
                  bVar6 = pbVar9[6];
                  pbVar9 = pbVar9 + 7;
                  goto joined_r0x0c23eec2;
                }
                goto LAB_0c23ee28;
              }
              uStack_144 = CONCAT13(bVar6,uVar4);
              bVar6 = pbVar9[6];
              if (0x19 < bVar6 - 0x61) {
                if (bVar6 == 0x3a) {
                  bVar6 = pbVar9[7];
                  pbVar9 = pbVar9 + 8;
                  goto joined_r0x0c23eec2;
                }
                goto LAB_0c23ee28;
              }
              uStack_140 = (uint)bVar6;
              bVar1 = pbVar9[7];
              if (0x19 < bVar1 - 0x61) {
                if (bVar1 == 0x3a) {
                  bVar6 = pbVar9[8];
                  pbVar9 = pbVar9 + 9;
                  goto joined_r0x0c23eec2;
                }
                goto LAB_0c23ee28;
              }
              uStack_140._0_2_ = CONCAT11(bVar1,bVar6);
              uVar3 = (ushort)uStack_140;
              uStack_140 = (uint)(ushort)uStack_140;
              bVar6 = pbVar9[8];
              if (0x19 < bVar6 - 0x61) {
                if (bVar6 == 0x3a) {
                  bVar6 = pbVar9[9];
                  pbVar9 = pbVar9 + 10;
                  goto joined_r0x0c23eec2;
                }
                goto LAB_0c23ee28;
              }
              uStack_140._0_3_ = CONCAT12(bVar6,uVar3);
              uVar4 = (uint3)uStack_140;
              uStack_140 = (uint)(uint3)uStack_140;
              bVar6 = pbVar9[9];
              if (0x19 < bVar6 - 0x61) {
                if (bVar6 == 0x3a) {
                  bVar6 = pbVar9[10];
                  pbVar9 = pbVar9 + 0xb;
                  goto joined_r0x0c23eec2;
                }
                goto LAB_0c23ee28;
              }
              uStack_140 = CONCAT13(bVar6,uVar4);
              if (pbVar9[10] != 0x3a) goto LAB_0c23ee28;
              bVar6 = pbVar9[0xb];
              pbVar9 = pbVar9 + 0xc;
joined_r0x0c23eec2:
              if (bVar6 != 0x5d) goto LAB_0c23ee28;
              iVar5 = func_0x0c4c9518(&uStack_144,0x2cb2d058);
              if (iVar5 == 0) {
                cStack_36 = '\x01';
              }
              else {
                iVar5 = func_0x0c4c9518(&uStack_144,0x2cbec25c);
                if (iVar5 == 0) {
                  cStack_37 = '\x01';
                }
                else {
                  iVar5 = func_0x0c4c9518(&uStack_144,0x2cb2d040);
                  if (iVar5 == 0) {
                    cStack_34 = '\x01';
                  }
                  else {
                    iVar5 = func_0x0c4c9518(&uStack_144,0x2cb2d078);
                    if (iVar5 == 0) {
                      cStack_35 = '\x01';
                    }
                    else {
                      iVar5 = func_0x0c4c9518(&uStack_144,0x2cc0461c);
                      if (iVar5 == 0) {
                        cStack_33 = '\x01';
                      }
                      else {
                        iVar5 = func_0x0c4c9518(&uStack_144,0x2cbf294c);
                        if (iVar5 == 0) {
                          cStack_30 = '\x01';
                        }
                        else {
                          iVar5 = func_0x0c4c9518(&uStack_144,0x2ccbab54);
                          if (iVar5 == 0) {
                            cStack_2f = '\x01';
                          }
                          else {
                            iVar5 = func_0x0c4c9518(&uStack_144,0x2cb2d048);
                            if (iVar5 == 0) {
                              cStack_32 = '\x01';
                            }
                            else {
                              iVar5 = func_0x0c4c9518(&uStack_144,0x2cb2d070);
                              if (iVar5 == 0) {
                                cStack_2e = '\x01';
                              }
                              else {
                                iVar5 = func_0x0c4c9518(&uStack_144,0x2cb2d060);
                                if (iVar5 != 0) goto LAB_0c23ee28;
                                cStack_31 = '\x01';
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
              pbStack_148 = pbVar9;
              goto joined_r0x0c23ee66;
            }
            if (bVar6 == 0x3a) {
              bVar6 = pbVar9[3];
              pbVar9 = pbVar9 + 4;
              goto joined_r0x0c23eec2;
            }
LAB_0c23ee28:
            uVar2 = true;
            uStack_dd = 1;
            pbVar9 = pbVar7;
            pbStack_148 = pbVar7;
          }
        } while( true );
      }
LAB_0c23ec06:
      if (((bool)uVar2) || (cStack_38 != '\0')) {
        uVar2 = true;
        acStack_138[uVar8] = '\x01';
      }
      else {
        cStack_38 = '\x01';
      }
      bVar6 = pbVar9[1];
      iVar5 = 0;
      goto joined_r0x0c23ebc4;
    }
    if ((bVar6 == 0x5c) && (pbVar9 = param_1 + 1, *pbVar9 != 0)) {
      param_1 = param_1 + 1;
      bVar6 = *pbVar9;
    }
  }
  param_1 = param_1 + 1;
  if (*param_2 != bVar6) {
    return 1;
  }
  goto LAB_0c23eb46;
code_r0x0c23ebae:
  if (!(bool)uVar2) {
    uVar2 = true;
    bVar6 = pbVar9[1];
    uStack_db = 1;
    iVar5 = 1;
joined_r0x0c23ebc4:
    pbStack_148 = (byte *)((int)pbVar9 + 1);
joined_r0x0c23ee66:
    uVar8 = (uint)bVar6;
    pbVar9 = pbStack_148;
    goto joined_r0x0c23ee66;
  }
LAB_0c23ec6c:
  uVar8 = (uint)*param_2;
  if (uVar8 == 0) {
    return 1;
  }
  if (((acStack_138[uVar8] == '\0') && (cStack_37 == '\0')) && (cStack_34 == '\0')) {
    if (cStack_36 == '\0') {
      if (((cStack_35 != '\0') || (cStack_33 != '\0')) || (cStack_2f != '\0'))
      goto joined_r0x0c23ed40;
      if (cStack_2e == '\0') {
        if (cStack_31 == '\0') goto joined_r0x0c23ed40;
        bVar10 = uVar8 - 0x61 < 0x1a;
      }
      else {
        bVar10 = uVar8 - 0x41 < 0x1a;
      }
    }
    else if (uVar8 - 0x30 < 10) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    if (cStack_38 != '\0') {
      bVar10 = (bool)(bVar10 ^ 1);
    }
    if (!bVar10) {
      return 1;
    }
  }
  else {
joined_r0x0c23ed40:
    if (cStack_38 == '\0') {
      return 1;
    }
  }
  param_1 = pbVar9 + 1;
LAB_0c23eb46:
  while( true ) {
    bVar6 = *param_1;
    param_2 = param_2 + 1;
    bVar10 = bVar6 == 0x3f;
    if (!bVar10) break;
LAB_0c23eb52:
    if (*param_2 == 0) {
      return 1;
    }
    param_1 = param_1 + 1;
  }
  goto LAB_0c23eaf2;
}


