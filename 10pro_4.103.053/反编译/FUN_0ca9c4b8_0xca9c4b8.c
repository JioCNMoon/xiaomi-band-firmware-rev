// FUN_0ca9c4b8 @ 0xca9c4b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0ca9c4b8(undefined4 *param_1,byte *param_2,int param_3,int param_4,code *param_5,
                   undefined4 param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iStack_70;
  byte *pbStack_6c;
  int iStack_68;
  byte *pbStack_64;
  byte *pbStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  iStack_54 = 0;
  uStack_50 = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  iStack_58 = 0;
  iStack_4c = 0;
  uStack_40 = 0;
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (byte *)0x0)) {
    return (byte *)0xffffd800;
  }
  iStack_70 = param_3;
  pbStack_6c = param_2;
  iVar4 = FUN_0ca705c0(&pbStack_6c,param_2 + param_3,&iStack_70,0x30);
  if (iVar4 != 0) {
    FUN_0ca9c440(param_1);
    return (byte *)0xffffde80;
  }
  pbVar7 = pbStack_6c + iStack_70;
  iVar4 = (int)pbVar7 - (int)param_2;
  param_1[2] = iVar4;
  if (param_4 == 0) {
    param_1[3] = param_2;
    *param_1 = 0;
  }
  else {
    pbStack_6c = (byte *)ps_record_2(1,iVar4);
    param_1[3] = pbStack_6c;
    if (pbStack_6c == (byte *)0x0) {
      return (byte *)0xffffd780;
    }
    func_0x0cbbb388(pbStack_6c,param_2,iVar4);
    *param_1 = 1;
    pbVar7 = pbStack_6c + param_1[2];
    pbStack_6c = pbStack_6c + (param_1[2] - iStack_70);
  }
  param_1[6] = pbStack_6c;
  iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar7,&iStack_70,0x30);
  if (iVar4 != 0) goto LAB_0ca9c73c;
  pbVar9 = pbStack_6c + iStack_70;
  param_1[5] = (int)pbVar9 - param_1[6];
  iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar9,&pbStack_34,0xa0);
  if (iVar4 == 0) {
    pbVar12 = pbStack_6c + (int)pbStack_34;
    iVar4 = FUN_0ca70760(&pbStack_6c,pbVar12,param_1 + 7);
    if (iVar4 != 0) {
      pbVar12 = (byte *)(iVar4 + -0x2200);
      goto LAB_0ca9c560;
    }
    if (pbVar12 != pbStack_6c) {
      pbVar12 = (byte *)0xffffdd9a;
      goto LAB_0ca9c566;
    }
  }
  else if (iVar4 == -0x62) {
    param_1[7] = 0;
  }
  else {
    pbVar12 = (byte *)(iVar4 + -0x2180);
LAB_0ca9c560:
    if (pbVar12 != (byte *)0x0) goto LAB_0ca9c566;
  }
  pbVar12 = (byte *)FUN_0ca998a4(&pbStack_6c,pbVar9,param_1 + 8);
  if (pbVar12 != (byte *)0x0) goto LAB_0ca9c566;
  pbVar12 = (byte *)FUN_0ca998f4(&pbStack_6c,pbVar9,param_1 + 0xb,&iStack_58);
  if (pbVar12 != (byte *)0x0) goto LAB_0ca9c566;
  if (2 < (uint)param_1[7]) {
    FUN_0ca9c440(param_1);
    return (byte *)0xffffda80;
  }
  param_1[7] = param_1[7] + 1;
  pbVar12 = (byte *)FUN_0ca99fa8(param_1 + 0xb,&iStack_58,param_1 + 0x52,(int)param_1 + 0x149,
                                 param_1 + 0x53);
  if (pbVar12 != (byte *)0x0) goto LAB_0ca9c566;
  param_1[0x10] = pbStack_6c;
  iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar9,&iStack_70,0x30);
  if (iVar4 != 0) {
LAB_0ca9c73c:
    FUN_0ca9c440(param_1);
    return (byte *)(iVar4 + -0x2180);
  }
  pbVar12 = (byte *)FUN_0ca99b20(&pbStack_6c,pbStack_6c + iStack_70,param_1 + 0x14);
  if (pbVar12 != (byte *)0x0) goto LAB_0ca9c566;
  param_1[0xf] = (int)pbStack_6c - param_1[0x10];
  iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar9,&pbStack_34,0x30);
  if (iVar4 == 0) {
    pbVar5 = pbStack_6c + (int)pbStack_34;
    pbVar12 = (byte *)FUN_0ca99c48(&pbStack_6c,pbVar5,param_1 + 0x24);
    if ((pbVar12 != (byte *)0x0) ||
       (pbVar12 = (byte *)FUN_0ca99c48(&pbStack_6c,pbVar5,param_1 + 0x2a), pbVar12 != (byte *)0x0))
    goto LAB_0ca9c566;
    if (pbVar5 != pbStack_6c) {
      pbVar12 = (byte *)0xffffdb9a;
      goto LAB_0ca9c566;
    }
  }
  else {
    pbVar12 = (byte *)(iVar4 + -0x2400);
    if ((byte *)(iVar4 + -0x2400) != (byte *)0x0) goto LAB_0ca9c566;
  }
  param_1[0x13] = pbStack_6c;
  iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar9,&iStack_70,0x30);
  if (iVar4 != 0) goto LAB_0ca9c73c;
  if ((iStack_70 != 0) &&
     (pbVar12 = (byte *)FUN_0ca99b20(&pbStack_6c,pbStack_6c + iStack_70,param_1 + 0x1c),
     pbVar12 != (byte *)0x0)) goto LAB_0ca9c566;
  param_1[0x32] = pbStack_6c;
  param_1[0x12] = (int)pbStack_6c - param_1[0x13];
  pbVar12 = (byte *)FUN_0ca8740c(&pbStack_6c,pbVar9,param_1 + 0x33);
  if (pbVar12 != (byte *)0x0) goto LAB_0ca9c566;
  param_1[0x31] = (int)pbStack_6c - param_1[0x32];
  if (param_1[7] - 2 < 2) {
    if (pbStack_6c != pbVar9) {
      param_1[0x35] = (uint)*pbStack_6c;
      iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar9,param_1 + 0x36,0xa1);
      if (iVar4 == 0) {
        param_1[0x37] = pbStack_6c;
        pbStack_6c = pbStack_6c + param_1[0x36];
      }
      else if ((iVar4 != -0x62) &&
              (pbVar12 = (byte *)(iVar4 + -0x2180), (byte *)(iVar4 + -0x2180) != (byte *)0x0))
      goto LAB_0ca9c566;
      if (1 < param_1[7] - 2) goto LAB_0ca9c6b8;
      if (pbVar9 != pbStack_6c) {
        param_1[0x38] = (uint)*pbStack_6c;
        iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar9,param_1 + 0x39,0xa2);
        if (iVar4 == 0) {
          param_1[0x3a] = pbStack_6c;
          pbStack_6c = pbStack_6c + param_1[0x39];
        }
        else if ((iVar4 != -0x62) &&
                (pbVar12 = (byte *)(iVar4 + -0x2180), (byte *)(iVar4 + -0x2180) != (byte *)0x0))
        goto LAB_0ca9c566;
        if (param_1[7] != 3) goto LAB_0ca9c6b8;
        if (pbVar9 != pbStack_6c) {
          pbVar5 = (byte *)FUN_0ca9a03c(&pbStack_6c,pbVar9,param_1 + 0x3b);
          pbVar12 = pbVar5;
          if (pbVar5 == (byte *)0x0) {
            pbVar13 = (byte *)(param_1[0x3d] + param_1[0x3c]);
            pbVar1 = pbStack_6c;
            pbVar10 = pbStack_6c;
joined_r0x0ca9c884:
            do {
              pbStack_6c = pbVar10;
              if (pbVar13 <= pbVar1) {
                if (pbVar13 != pbVar1) goto LAB_0ca9cba2;
                goto LAB_0ca9c6b8;
              }
              pbStack_64 = pbVar5;
              pbStack_60 = pbVar5;
              pbStack_34 = pbVar5;
              pbStack_30 = pbVar5;
              pbStack_2c = pbVar5;
              iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar13,&iStack_68,0x30);
              if (iVar4 != 0) {
joined_r0x0ca9cbba:
                pbVar12 = (byte *)(iVar4 + -0x2500);
                if (pbVar12 == (byte *)0x0) goto LAB_0ca9c6b8;
                goto LAB_0ca9c566;
              }
              pbVar10 = pbStack_6c + iStack_68;
              iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar10,&pbStack_30,6);
              if (iVar4 != 0) goto joined_r0x0ca9cbba;
              pbStack_34 = (byte *)0x6;
              pbStack_2c = pbStack_6c;
              pbStack_6c = pbStack_6c + (int)pbStack_30;
              iVar4 = FUN_0ca70690(&pbStack_6c,pbVar10,&pbStack_64);
              if (((iVar4 != 0) && (iVar4 != -0x62)) ||
                 (iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar10,&iStack_68,4), pbVar2 = pbStack_6c,
                 iVar4 != 0)) goto joined_r0x0ca9cbba;
              pbVar8 = pbStack_6c + iStack_68;
              if (pbVar10 != pbVar8) goto LAB_0ca9cba2;
              iVar4 = FUN_0ca84a70(&pbStack_34,&pbStack_60);
              pbVar1 = pbVar8;
              if (iVar4 == 0) {
                if ((param_1[0x46] & (uint)pbStack_60) != 0) {
LAB_0ca9cbc2:
                  pbVar12 = (byte *)0xffffdb00;
                  goto LAB_0ca9c566;
                }
                param_1[0x46] = param_1[0x46] | (uint)pbStack_60;
                if (pbStack_60 == (byte *)0x100) {
                  param_1[0x47] = 0;
                  param_1[0x48] = 0;
                  iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar10,&iStack_5c,0x30);
                  if (iVar4 == 0) {
                    pbVar1 = pbStack_6c;
                    pbVar10 = pbStack_6c;
                    if (pbVar8 == pbStack_6c) goto joined_r0x0ca9c884;
                    iVar4 = FUN_0ca70690(&pbStack_6c,pbVar8,param_1 + 0x47);
                    if (iVar4 != 0) {
                      if ((iVar4 != -0x62) ||
                         (iVar4 = FUN_0ca70760(&pbStack_6c,pbVar8,param_1 + 0x47), iVar4 != 0))
                      goto LAB_0ca9ca7c;
                      if (param_1[0x47] != 0) {
                        param_1[0x47] = 1;
                      }
                    }
                    pbVar1 = pbStack_6c;
                    pbVar10 = pbStack_6c;
                    if (pbVar8 == pbStack_6c) goto joined_r0x0ca9c884;
                    iVar4 = FUN_0ca70760(&pbStack_6c,pbVar8,param_1 + 0x48);
                    if (iVar4 == 0) {
                      if (pbVar8 != pbStack_6c) goto LAB_0ca9cba2;
                      if (param_1[0x48] == 0x7fffffff) goto LAB_0ca9ca38;
                      param_1[0x48] = param_1[0x48] + 1;
                      pbVar1 = pbStack_6c;
                      pbVar10 = pbStack_6c;
                      goto joined_r0x0ca9c884;
                    }
                  }
LAB_0ca9ca7c:
                  pbVar12 = (byte *)(iVar4 + -0x2500);
                  pbVar8 = pbStack_6c;
                  pbVar2 = pbVar12;
                }
                else {
                  if ((int)pbStack_60 < 0x101) {
                    if (pbStack_60 != (byte *)0x8) {
                      if (pbStack_60 == (byte *)0x20) {
                        pbVar12 = (byte *)FUN_0ca9a4fc(&pbStack_6c,pbVar10,param_1 + 0x3e);
                        pbVar8 = pbStack_6c;
                        pbVar2 = pbVar12;
                      }
                      else {
                        if (pbStack_60 != (byte *)0x4) goto joined_r0x0ca9cc0e;
                        pbVar12 = (byte *)FUN_0ca9a7c8(&pbStack_6c,pbVar10,param_1 + 0x49);
                        pbVar8 = pbStack_6c;
                        pbVar2 = pbVar12;
                      }
                      goto joined_r0x0ca9ca08;
                    }
                    iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar8,&iStack_5c,0x30);
                    if (iVar4 == 0) {
                      if ((pbVar8 == pbStack_6c + iStack_5c) && (iStack_5c != 0)) {
                        pbVar12 = (byte *)0x0;
                        puVar11 = param_1 + 0x42;
                        while (pbStack_6c < pbVar8) {
                          iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar8,&iStack_5c,0x30);
                          if (iVar4 != 0) {
LAB_0ca9cbd4:
                            pbVar12 = (byte *)(iVar4 + -0x2500);
                            goto LAB_0ca9cbde;
                          }
                          pbVar10 = pbStack_6c + iStack_5c;
                          iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar10,&iStack_5c,6);
                          iVar3 = iStack_5c;
                          pbVar1 = pbStack_6c;
                          if (iVar4 != 0) goto LAB_0ca9cbd4;
                          if ((iStack_5c != 4) ||
                             (iVar4 = FUN_0ca4ed90(0x2ce38bbc,pbStack_6c,4), iVar4 != 0)) {
                            pbVar12 = (byte *)0xffffdf80;
                          }
                          puVar6 = puVar11;
                          if (puVar11[2] != 0) {
                            if (puVar11[3] != 0) goto LAB_0ca9cbc2;
                            puVar6 = (undefined4 *)ps_record_2(1,0x10);
                            puVar11[3] = puVar6;
                            if (puVar6 == (undefined4 *)0x0) {
                              pbVar12 = (byte *)0xffffda96;
                              goto LAB_0ca9c566;
                            }
                          }
                          *puVar6 = 6;
                          puVar6[1] = iVar3;
                          puVar6[2] = pbVar1;
                          pbStack_6c = pbStack_6c + iStack_5c;
                          if (pbStack_6c < pbVar10) {
                            iVar4 = FUN_0ca705c0(&pbStack_6c,pbVar10,&iStack_5c,0x30);
                            if (iVar4 != 0) goto LAB_0ca9cbd4;
                            pbStack_6c = pbStack_6c + iStack_5c;
                          }
                          puVar11 = puVar6;
                          if (pbVar10 != pbStack_6c) goto LAB_0ca9cba2;
                        }
                        puVar11[3] = 0;
                        if (pbVar8 == pbStack_6c) goto LAB_0ca9cbde;
                      }
LAB_0ca9cba2:
                      pbVar12 = (byte *)0xffffda9a;
                      goto LAB_0ca9c566;
                    }
                    pbVar12 = (byte *)(iVar4 + -0x2500);
LAB_0ca9cbde:
                    pbVar1 = pbStack_6c;
                    pbVar10 = pbStack_6c;
                    if (pbVar12 != (byte *)0x0) {
                      if (pbVar12 != (byte *)0xffffdf80) goto LAB_0ca9c566;
                      if ((param_5 == (code *)0x0) ||
                         (iVar4 = (*param_5)(param_6,param_1,&pbStack_34,pbStack_64,pbVar2,pbVar8),
                         pbVar1 = pbStack_6c, pbVar10 = pbStack_6c, iVar4 != 0))
                      goto joined_r0x0ca9cc0e;
                    }
                    goto joined_r0x0ca9c884;
                  }
                  if (pbStack_60 == (byte *)0x800) {
                    iVar4 = FUN_0ca70ac4(&pbStack_6c,pbVar10,param_1 + 0x4a,6);
                    if (iVar4 == 0) {
                      pbVar1 = pbStack_6c;
                      pbVar10 = pbStack_6c;
                      if (param_1[0x4c] == 0) {
LAB_0ca9ca38:
                        pbVar12 = (byte *)0xffffda9c;
                        goto LAB_0ca9c566;
                      }
                      goto joined_r0x0ca9c884;
                    }
                    pbVar12 = (byte *)(iVar4 + -0x2500);
                    pbVar8 = pbStack_6c;
                    pbVar2 = pbVar12;
                  }
                  else {
                    if (pbStack_60 != (byte *)0x10000) {
joined_r0x0ca9cc0e:
                      pbVar10 = pbVar1;
                      if (pbStack_64 != (byte *)0x0) {
                        pbVar12 = (byte *)0xffffdf80;
                        goto LAB_0ca9c566;
                      }
                      goto joined_r0x0ca9c884;
                    }
                    pbVar12 = (byte *)FUN_0ca9a780(&pbStack_6c,pbVar10,param_1 + 0x4e);
                    pbVar8 = pbStack_6c;
                    pbVar2 = pbVar12;
                  }
                }
joined_r0x0ca9ca08:
                pbVar1 = pbVar8;
                pbVar10 = pbVar8;
                if (pbVar2 != (byte *)0x0) goto LAB_0ca9c566;
                goto joined_r0x0ca9c884;
              }
              if (param_5 != (code *)0x0) {
                pbVar12 = (byte *)(*param_5)(param_6,param_1,&pbStack_34,pbStack_64,pbStack_6c,
                                             pbVar8);
                pbVar10 = pbVar8;
                pbVar2 = pbStack_64;
                if (pbVar12 != (byte *)0x0) goto joined_r0x0ca9ca08;
                goto joined_r0x0ca9c884;
              }
            } while (pbStack_64 == (byte *)0x0);
            pbVar12 = (byte *)0xffffda9e;
            pbStack_6c = pbVar10;
          }
          goto LAB_0ca9c566;
        }
      }
    }
  }
  else {
LAB_0ca9c6b8:
    if (pbVar9 != pbStack_6c) goto LAB_0ca9c730;
  }
  pbVar12 = (byte *)FUN_0ca998f4(&pbStack_6c,pbVar7,&uStack_40,&iStack_4c);
  if (pbVar12 == (byte *)0x0) {
    if (((((param_1[0xc] != iStack_3c) || (iVar4 = FUN_0ca4ed90(param_1[0xd],uStack_38), iVar4 != 0)
          ) || (iStack_58 != iStack_4c)) || (iStack_54 != iStack_48)) ||
       ((iStack_54 != 0 && (iVar4 = FUN_0ca4ed90(uStack_50,uStack_44), iVar4 != 0)))) {
      FUN_0ca9c440(param_1);
      return (byte *)0xffffd980;
    }
    pbVar12 = (byte *)FUN_0ca99f64(&pbStack_6c,pbVar7,param_1 + 0x4f);
    if (pbVar12 == (byte *)0x0) {
      if (pbStack_6c == pbVar7) {
        return (byte *)0x0;
      }
LAB_0ca9c730:
      FUN_0ca9c440(param_1);
      return (byte *)0xffffde1a;
    }
  }
LAB_0ca9c566:
  FUN_0ca9c440(param_1);
  return pbVar12;
}


