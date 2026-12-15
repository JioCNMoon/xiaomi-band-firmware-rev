// FUN_0c2c4884 @ 0xc2c4884  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2c4884(int *param_1,int param_2,int param_3,char *param_4,undefined4 param_5,byte param_6)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  uint uVar13;
  char **ppcVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  bool bVar18;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_48 = (uint)param_6;
  iStack_40 = 0;
  pcStack_3c = (char *)0x0;
  pcStack_38 = (char *)0x0;
  uStack_44 = param_4;
  iVar5 = func_0x0c596668(param_2,0x40);
  if (iVar5 == 0) {
    iVar5 = 0;
LAB_0c2c4a38:
    (*pcRam200d3014)(iStack_40);
    (*pcRam200d3014)(pcStack_3c);
    (*pcRam200d3014)(pcStack_38);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  else {
    iVar17 = (iVar5 + 1) - param_2;
    if (((*param_1 == 0) || (iVar6 = FUN_0c2c23b0(*param_1,0xffffffff), iVar6 == 0)) ||
       (-1 < *(int *)(iVar6 + 0x4c) << 0x15)) {
      uStack_50 = (char **)0x0;
    }
    else {
      uStack_50 = &pcStack_38;
    }
    iVar6 = FUN_0c2c2418(param_2,iVar17 + -1,&iStack_40,&pcStack_3c);
    if (iVar6 != 0) {
      iVar5 = 0x17;
      goto LAB_0c2c4a38;
    }
    if (iStack_40 != 0) {
      if ((int)uStack_44 << 0x1a < 0) {
        iVar5 = 8;
        goto LAB_0c2c4a38;
      }
      (*pcRam200d3014)(param_1[1]);
      param_1[1] = iStack_40;
    }
    if (pcStack_3c != (char *)0x0) {
      (*pcRam200d3014)(param_1[2]);
      param_1[2] = (int)pcStack_3c;
    }
    if (pcStack_38 != (char *)0x0) {
      (*pcRam200d3014)(param_1[3]);
      param_1[3] = (int)pcStack_38;
    }
    param_3 = param_3 - iVar17;
    param_2 = iVar5 + 1;
  }
  iVar5 = FUN_0c29e350(param_5,param_2,param_3);
  if (iVar5 != 0) {
    return 7;
  }
  pcVar7 = (char *)FUN_0c29e4d4(param_5);
  if (*pcVar7 == '[') {
    iVar5 = FUN_0ca4edf8(pcVar7,0x5d);
    if (iVar5 == 0) {
      return 0x16;
    }
    if (*(char *)(iVar5 + 1) == '\0') goto LAB_0c2c4962;
    if (*(char *)(iVar5 + 1) != ':') {
      return 4;
    }
    iVar5 = iVar5 + 1;
  }
  else {
    iVar5 = FUN_0ca4edf8(pcVar7,0x3a);
    if (iVar5 == 0) goto LAB_0c2c4962;
  }
  FUN_0c29e504(param_5,iVar5 - (int)pcVar7);
  if (*(byte *)(iVar5 + 1) == 0) {
    if (uStack_48 == 0) {
      return 4;
    }
  }
  else {
    if (((9 < *(byte *)(iVar5 + 1) - 0x30) ||
        (iVar5 = FUN_0ca48520(iVar5 + 1,&pcStack_38,10), pcVar2 = pcRam200d3014, 0xffff < iVar5)) ||
       (*pcStack_38 != '\0')) {
      return 4;
    }
    param_1[10] = iVar5;
    (*pcVar2)(param_1[6]);
    iVar5 = FUN_0c2b2178(0x2ccb3144,iVar5);
    param_1[6] = iVar5;
    if (iVar5 == 0) {
      return 7;
    }
  }
LAB_0c2c4962:
  iVar5 = FUN_0c29e4f4(param_5);
  if (iVar5 == 0) {
    return 0xe;
  }
  iVar5 = 0;
  pbVar8 = (byte *)FUN_0c29e4d4(param_5);
  pcStack_38 = (char *)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uVar13 = (uint)*pbVar8;
  if (uVar13 == 0x5b) {
    pcVar7 = (char *)FUN_0c29e4d4(param_5);
    uVar13 = FUN_0c29e4f4(param_5);
  }
  else {
    ppcVar14 = &pcStack_38;
    while (uVar13 - 0x30 < 10) {
      pcVar7 = (char *)FUN_0ca48634(pbVar8,&pcStack_3c,0);
      *ppcVar14 = pcVar7;
      if (*pcStack_3c == '\0') {
        if ((pcVar7 == (char *)0xffffffff) && (piVar11 = (int *)FUN_0ca40254(), *piVar11 == 0x22))
        break;
        uVar4 = uStack_2c;
        uVar10 = uStack_30;
        uVar13 = uStack_34;
        pcVar7 = pcStack_38;
        switch(iVar5) {
        case 1:
          if (((char *)0xff < pcStack_38) || (0xffffff < uStack_34)) goto LAB_0c2c49b4;
          FUN_0c29e2f4(param_5);
          uStack_4c = uVar13 & 0xff;
          uStack_50 = (char **)((uVar13 << 0x10) >> 0x18);
          iVar5 = FUN_0c29e4a8(param_5,0x2cbe9618,pcVar7,uVar13 >> 0x10);
          break;
        case 2:
          if ((((char *)0xff < pcStack_38) || (0xff < uStack_34)) || (0xffff < uStack_30))
          goto LAB_0c2c49b4;
          FUN_0c29e2f4(param_5);
          uStack_4c = uVar10 & 0xff;
          uStack_50 = (char **)(uVar10 >> 8);
          iVar5 = FUN_0c29e4a8(param_5,0x2cbe9618,pcVar7,uVar13);
          break;
        case 3:
          if (((((char *)0xff < pcStack_38) || (0xff < uStack_34)) || (0xff < uStack_30)) ||
             (0xff < uStack_2c)) goto LAB_0c2c49b4;
          FUN_0c29e2f4(param_5);
          uStack_50 = (char **)uVar10;
          uStack_4c = uVar4;
          iVar5 = FUN_0c29e4a8(param_5,0x2cbe9618,pcVar7,uVar13);
          break;
        default:
          FUN_0c29e2f4(param_5);
          uStack_50 = (char **)((uint)((int)pcStack_38 << 0x10) >> 0x18);
          uStack_4c = (uint)pcStack_38 & 0xff;
          iVar5 = FUN_0c29e4a8(param_5,0x2cbe9618,(uint)pcStack_38 >> 0x18,
                               (uint)((int)pcStack_38 << 8) >> 0x18);
        }
        if (iVar5 != 0) {
          return 7;
        }
        return 0;
      }
      pbVar8 = (byte *)(pcStack_3c + 1);
      if ((*pcStack_3c != '.') || (bVar18 = iVar5 == 3, iVar5 = iVar5 + 1, bVar18)) break;
      pcVar15 = pcStack_3c;
      if (pcVar7 == (char *)0xffffffff) {
        uStack_44 = pcStack_3c;
        piVar11 = (int *)FUN_0ca40254();
        pcVar15 = uStack_44;
        if (*piVar11 == 0x22) break;
      }
      ppcVar14 = ppcVar14 + 1;
      uVar13 = (uint)(byte)pcVar15[1];
    }
LAB_0c2c49b4:
    uVar9 = FUN_0c29e4d4(param_5);
    iVar5 = FUN_0ca4edf8(uVar9,0x25);
    if (iVar5 != 0) {
      uStack_50 = (char **)0x3;
      iVar5 = FUN_0c29eeb8(uVar9,0,&pcStack_38,&pcStack_3c);
      if (iVar5 != 0) {
        return 0x15;
      }
      FUN_0c29e2f4(param_5);
      iVar5 = FUN_0c29e350(param_5,pcStack_38,pcStack_3c);
      (*pcRam200d3014)(pcStack_38);
      if (iVar5 != 0) {
        return 7;
      }
    }
    pcVar7 = (char *)FUN_0c29e4d4(param_5);
    uVar13 = FUN_0c29e4f4(param_5);
    if (uVar13 == 0) {
      return 0xe;
    }
    if (*pcVar7 != '[') {
      uVar10 = FUN_0ca4e84c(pcVar7,0x2cbee4e8);
      if (uVar13 != uVar10) {
        return 0x15;
      }
      return 0;
    }
  }
  if (uVar13 < 4) {
    return 0x16;
  }
  pcVar7 = pcVar7 + 1;
  uVar10 = FUN_0ca4ea34(pcVar7,0x2cbe7b38);
  pcVar15 = pcVar7 + uVar10;
  if (uVar13 - 2 != uVar10) {
    if (pcVar7[uVar10] != '%') {
      return 0x16;
    }
    iVar17 = uVar10 + 1;
    pcVar16 = pcVar7 + iVar17;
    iVar5 = FUN_0ca4eea8(pcVar16,0x2ccf4090,2);
    pcVar3 = uStack_44;
    uVar13 = uStack_48;
    uVar9 = uStack_4c;
    ppcVar14 = uStack_50;
    if (((iVar5 == 0) && (cVar12 = pcVar16[2], cVar12 != '\0')) && (cVar12 != ']')) {
      pcVar16 = pcVar16 + 2;
    }
    else {
      cVar12 = pcVar7[iVar17];
      if (cVar12 == '\0') {
        return 0x16;
      }
      if (cVar12 == ']') {
        return 0x16;
      }
    }
    uStack_50 = (char **)CONCAT31(uStack_50._1_3_,cVar12);
    cVar1 = pcVar16[1];
    if (cVar1 == '\0') {
      return 0x16;
    }
    if (cVar1 == ']') {
      iVar5 = 1;
    }
    else {
      uStack_50._2_2_ = SUB42(ppcVar14,2);
      uStack_50._0_2_ = CONCAT11(cVar1,cVar12);
      cVar12 = pcVar16[2];
      if (cVar12 == '\0') {
        return 0x16;
      }
      if (cVar12 == ']') {
        iVar5 = 2;
      }
      else {
        uStack_50._3_1_ = SUB41(ppcVar14,3);
        uStack_50._0_3_ = CONCAT12(cVar12,(undefined2)uStack_50);
        cVar12 = pcVar16[3];
        if (cVar12 == '\0') {
          return 0x16;
        }
        if (cVar12 == ']') {
          iVar5 = 3;
        }
        else {
          uStack_50 = (char **)CONCAT13(cVar12,(undefined3)uStack_50);
          cVar12 = pcVar16[4];
          if (cVar12 == '\0') {
            return 0x16;
          }
          if (cVar12 == ']') {
            iVar5 = 4;
          }
          else {
            uStack_4c = CONCAT31(uStack_4c._1_3_,cVar12);
            cVar1 = pcVar16[5];
            if (cVar1 == '\0') {
              return 0x16;
            }
            if (cVar1 == ']') {
              iVar5 = 5;
            }
            else {
              uStack_4c._2_2_ = SUB42(uVar9,2);
              uStack_4c._0_2_ = CONCAT11(cVar1,cVar12);
              cVar12 = pcVar16[6];
              if (cVar12 == '\0') {
                return 0x16;
              }
              if (cVar12 == ']') {
                iVar5 = 6;
              }
              else {
                uStack_4c._3_1_ = SUB41(uVar9,3);
                uStack_4c._0_3_ = CONCAT12(cVar12,(undefined2)uStack_4c);
                cVar12 = pcVar16[7];
                if (cVar12 == '\0') {
                  return 0x16;
                }
                if (cVar12 == ']') {
                  iVar5 = 7;
                }
                else {
                  uStack_4c = CONCAT13(cVar12,(undefined3)uStack_4c);
                  cVar12 = pcVar16[8];
                  if (cVar12 == '\0') {
                    return 0x16;
                  }
                  if (cVar12 == ']') {
                    iVar5 = 8;
                  }
                  else {
                    uStack_48 = CONCAT31(uStack_48._1_3_,cVar12);
                    cVar1 = pcVar16[9];
                    if (cVar1 == '\0') {
                      return 0x16;
                    }
                    if (cVar1 == ']') {
                      iVar5 = 9;
                    }
                    else {
                      uStack_48._2_2_ = SUB42(uVar13,2);
                      uStack_48._0_2_ = CONCAT11(cVar1,cVar12);
                      cVar12 = pcVar16[10];
                      if (cVar12 == '\0') {
                        return 0x16;
                      }
                      if (cVar12 == ']') {
                        iVar5 = 10;
                      }
                      else {
                        uStack_48._3_1_ = SUB41(uVar13,3);
                        uStack_48._0_3_ = CONCAT12(cVar12,(undefined2)uStack_48);
                        cVar12 = pcVar16[0xb];
                        if (cVar12 == '\0') {
                          return 0x16;
                        }
                        if (cVar12 == ']') {
                          iVar5 = 0xb;
                        }
                        else {
                          uStack_48 = CONCAT13(cVar12,(undefined3)uStack_48);
                          cVar12 = pcVar16[0xc];
                          if (cVar12 == '\0') {
                            return 0x16;
                          }
                          if (cVar12 == ']') {
                            iVar5 = 0xc;
                          }
                          else {
                            uStack_44 = (char *)CONCAT31(uStack_44._1_3_,cVar12);
                            cVar1 = pcVar16[0xd];
                            if (cVar1 == '\0') {
                              return 0x16;
                            }
                            if (cVar1 == ']') {
                              iVar5 = 0xd;
                            }
                            else {
                              uStack_44._2_2_ = SUB42(pcVar3,2);
                              uStack_44._0_2_ = CONCAT11(cVar1,cVar12);
                              cVar12 = pcVar16[0xe];
                              if (cVar12 == '\0') {
                                return 0x16;
                              }
                              if (cVar12 == ']') {
                                iVar5 = 0xe;
                              }
                              else {
                                uStack_44._3_1_ = SUB41(pcVar3,3);
                                uStack_44._0_3_ = CONCAT12(cVar12,(undefined2)uStack_44);
                                if (pcVar16[0xf] == '\0') {
                                  return 0x16;
                                }
                                if (pcVar16[0xf] != ']') {
                                  return 0x16;
                                }
                                iVar5 = 0xf;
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
        }
      }
    }
    *(undefined1 *)((int)&uStack_50 + iVar5) = 0;
    iVar5 = (*pcRam200d300c)(&uStack_50);
    param_1[5] = iVar5;
    if (iVar5 == 0) {
      return 7;
    }
    pcVar7[iVar17] = '\0';
  }
  pcVar7[uVar10] = '\0';
  iVar5 = FUN_0ca4402c(10,pcVar7,auStack_60);
  if (iVar5 != 1) {
    return 0x16;
  }
  iVar5 = FUN_0ca43fc0(10,auStack_60,&uStack_50,0x2e);
  if ((iVar5 != 0) && (uVar13 = func_0x0c5975d8(&uStack_50), uVar13 < uVar10)) {
    func_0x0c596378(pcVar7,&uStack_50);
    iVar5 = func_0x0c5975d8(&uStack_50);
    pcVar15 = pcVar7 + iVar5;
    pcVar15[1] = '\0';
  }
  *pcVar15 = ']';
  return 0;
}


