// FUN_0c1adae0 @ 0xc1adae0  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c1adae0(undefined4 *param_1,byte *param_2,int param_3,int param_4,code *param_5,
                   undefined4 param_6)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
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
  iVar2 = ALIPAY_WATCH(&pbStack_6c,param_2 + param_3,&iStack_70,0x30);
  iVar3 = iStack_70;
  if (iVar2 != 0) {
    FUN_0c1ada68(param_1);
    return (byte *)0xffffde80;
  }
  pbVar7 = pbStack_6c + iStack_70;
  iVar2 = (int)pbVar7 - (int)param_2;
  param_1[2] = iVar2;
  if (param_4 == 0) {
    param_1[3] = param_2;
    *param_1 = 0;
  }
  else {
    pbVar7 = (byte *)async_complete_screen_state_change(1,iVar2);
    param_1[3] = pbVar7;
    if (pbVar7 == (byte *)0x0) {
      return (byte *)0xffffd780;
    }
    pbStack_6c = pbVar7;
    func_0x0c4c8db0(pbVar7,param_2,iVar2);
    pbStack_6c = pbVar7 + (iVar2 - iVar3);
    *param_1 = 1;
    pbVar7 = pbVar7 + iVar2;
  }
  param_1[6] = pbStack_6c;
  iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar7,&iStack_70,0x30);
  if (iVar3 != 0) goto LAB_0c1add68;
  pbVar9 = pbStack_6c + iStack_70;
  param_1[5] = (int)pbVar9 - param_1[6];
  iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar9,&pbStack_34,0xa0);
  if (iVar3 == 0) {
    pbVar13 = pbStack_6c + (int)pbStack_34;
    iVar3 = ALIPAY_CARD(&pbStack_6c,pbVar13,param_1 + 7);
    if (iVar3 != 0) {
      pbVar13 = (byte *)(iVar3 + -0x2200);
      goto LAB_0c1adb8c;
    }
    if (pbVar13 != pbStack_6c) {
      pbVar13 = (byte *)0xffffdd9a;
      goto LAB_0c1adb92;
    }
  }
  else if (iVar3 == -0x62) {
    param_1[7] = 0;
  }
  else {
    pbVar13 = (byte *)(iVar3 + -0x2180);
LAB_0c1adb8c:
    if (pbVar13 != (byte *)0x0) goto LAB_0c1adb92;
  }
  pbVar13 = (byte *)FUN_0c1aaed8(&pbStack_6c,pbVar9,param_1 + 8);
  if (pbVar13 != (byte *)0x0) goto LAB_0c1adb92;
  pbVar13 = (byte *)FUN_0c1aaf28(&pbStack_6c,pbVar9,param_1 + 0xb,&iStack_58);
  if (pbVar13 != (byte *)0x0) goto LAB_0c1adb92;
  if (2 < (uint)param_1[7]) {
    FUN_0c1ada68(param_1);
    return (byte *)0xffffda80;
  }
  param_1[7] = param_1[7] + 1;
  pbVar13 = (byte *)FUN_0c1ab5dc(param_1 + 0xb,&iStack_58,param_1 + 0x52,(int)param_1 + 0x149,
                                 param_1 + 0x53);
  if (pbVar13 != (byte *)0x0) goto LAB_0c1adb92;
  param_1[0x10] = pbStack_6c;
  iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar9,&iStack_70,0x30);
  if (iVar3 != 0) {
LAB_0c1add68:
    FUN_0c1ada68(param_1);
    return (byte *)(iVar3 + -0x2180);
  }
  pbVar13 = (byte *)FUN_0c1ab154(&pbStack_6c,pbStack_6c + iStack_70,param_1 + 0x14);
  if (pbVar13 != (byte *)0x0) goto LAB_0c1adb92;
  param_1[0xf] = (int)pbStack_6c - param_1[0x10];
  iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar9,&pbStack_34,0x30);
  if (iVar3 == 0) {
    pbVar4 = pbStack_6c + (int)pbStack_34;
    pbVar13 = (byte *)FUN_0c1ab27c(&pbStack_6c,pbVar4,param_1 + 0x24);
    if ((pbVar13 != (byte *)0x0) ||
       (pbVar13 = (byte *)FUN_0c1ab27c(&pbStack_6c,pbVar4,param_1 + 0x2a), pbVar13 != (byte *)0x0))
    goto LAB_0c1adb92;
    if (pbVar4 != pbStack_6c) {
      pbVar13 = (byte *)0xffffdb9a;
      goto LAB_0c1adb92;
    }
  }
  else {
    pbVar13 = (byte *)(iVar3 + -0x2400);
    if ((byte *)(iVar3 + -0x2400) != (byte *)0x0) goto LAB_0c1adb92;
  }
  param_1[0x13] = pbStack_6c;
  iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar9,&iStack_70,0x30);
  if (iVar3 != 0) goto LAB_0c1add68;
  if ((iStack_70 != 0) &&
     (pbVar13 = (byte *)FUN_0c1ab154(&pbStack_6c,pbStack_6c + iStack_70,param_1 + 0x1c),
     pbVar13 != (byte *)0x0)) goto LAB_0c1adb92;
  param_1[0x32] = pbStack_6c;
  param_1[0x12] = (int)pbStack_6c - param_1[0x13];
  pbVar13 = (byte *)FUN_0c198dc8(&pbStack_6c,pbVar9,param_1 + 0x33);
  if (pbVar13 != (byte *)0x0) goto LAB_0c1adb92;
  param_1[0x31] = (int)pbStack_6c - param_1[0x32];
  if (param_1[7] - 2 < 2) {
    if (pbStack_6c != pbVar9) {
      param_1[0x35] = (uint)*pbStack_6c;
      iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar9,param_1 + 0x36,0xa1);
      if (iVar3 == 0) {
        param_1[0x37] = pbStack_6c;
        pbStack_6c = pbStack_6c + param_1[0x36];
      }
      else if ((iVar3 != -0x62) &&
              (pbVar13 = (byte *)(iVar3 + -0x2180), (byte *)(iVar3 + -0x2180) != (byte *)0x0))
      goto LAB_0c1adb92;
      if (1 < param_1[7] - 2) goto LAB_0c1adce4;
      if (pbVar9 != pbStack_6c) {
        param_1[0x38] = (uint)*pbStack_6c;
        iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar9,param_1 + 0x39,0xa2);
        if (iVar3 == 0) {
          param_1[0x3a] = pbStack_6c;
          pbStack_6c = pbStack_6c + param_1[0x39];
        }
        else if ((iVar3 != -0x62) &&
                (pbVar13 = (byte *)(iVar3 + -0x2180), (byte *)(iVar3 + -0x2180) != (byte *)0x0))
        goto LAB_0c1adb92;
        if (param_1[7] != 3) goto LAB_0c1adce4;
        if (pbVar9 != pbStack_6c) {
          pbVar4 = (byte *)KZx(&pbStack_6c,pbVar9,param_1 + 0x3b);
          pbVar13 = pbVar4;
          if (pbVar4 == (byte *)0x0) {
            pbVar6 = (byte *)(param_1[0x3d] + param_1[0x3c]);
            pbVar11 = pbStack_6c;
            pbVar10 = pbStack_6c;
joined_r0x0c1adeae:
            do {
              pbStack_6c = pbVar10;
              if (pbVar6 <= pbVar11) {
                if (pbVar6 != pbVar11) goto LAB_0c1ae1ec;
                goto LAB_0c1adce4;
              }
              pbStack_64 = pbVar4;
              pbStack_60 = pbVar4;
              pbStack_34 = pbVar4;
              pbStack_30 = pbVar4;
              pbStack_2c = pbVar4;
              iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar6,&iStack_68,0x30);
              if (iVar3 != 0) {
LAB_0c1ae160:
                pbVar13 = (byte *)(iVar3 + -0x2500);
                if (pbVar13 == (byte *)0x0) goto LAB_0c1adce4;
                goto LAB_0c1adb92;
              }
              pbVar10 = pbStack_6c + iStack_68;
              iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar10,&pbStack_30,6);
              if (iVar3 != 0) goto LAB_0c1ae160;
              pbStack_34 = (byte *)0x6;
              pbStack_2c = pbStack_6c;
              pbStack_6c = pbStack_6c + (int)pbStack_30;
              iVar3 = FUN_0c18350c(&pbStack_6c,pbVar10,&pbStack_64);
              if (((iVar3 != 0) && (iVar3 != -0x62)) ||
                 (iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar10,&iStack_68,4), pbVar1 = pbStack_6c,
                 iVar3 != 0)) goto LAB_0c1ae160;
              pbVar8 = pbStack_6c + iStack_68;
              if (pbVar10 != pbVar8) goto LAB_0c1ae1ec;
              iVar3 = FUN_0c196440(&pbStack_34,&pbStack_60);
              pbVar11 = pbVar8;
              if (iVar3 == 0) {
                if ((param_1[0x46] & (uint)pbStack_60) != 0) {
LAB_0c1ae1e4:
                  pbVar13 = (byte *)0xffffdb00;
                  goto LAB_0c1adb92;
                }
                param_1[0x46] = param_1[0x46] | (uint)pbStack_60;
                if (pbStack_60 == (byte *)0x100) {
                  param_1[0x47] = 0;
                  param_1[0x48] = 0;
                  iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar10,&iStack_5c,0x30);
                  if (iVar3 == 0) {
                    pbVar11 = pbStack_6c;
                    pbVar10 = pbStack_6c;
                    if (pbVar8 == pbStack_6c) goto joined_r0x0c1adeae;
                    iVar3 = FUN_0c18350c(&pbStack_6c,pbVar8,param_1 + 0x47);
                    if (iVar3 != 0) {
                      if ((iVar3 != -0x62) ||
                         (iVar3 = ALIPAY_CARD(&pbStack_6c,pbVar8,param_1 + 0x47), iVar3 != 0))
                      goto LAB_0c1ae1d6;
                      if (param_1[0x47] != 0) {
                        param_1[0x47] = 1;
                      }
                    }
                    pbVar11 = pbStack_6c;
                    pbVar10 = pbStack_6c;
                    if (pbVar8 == pbStack_6c) goto joined_r0x0c1adeae;
                    iVar3 = ALIPAY_CARD(&pbStack_6c,pbVar8,param_1 + 0x48);
                    if (iVar3 == 0) {
                      if (pbVar8 != pbStack_6c) goto LAB_0c1ae1ec;
                      if (param_1[0x48] == 0x7fffffff) goto LAB_0c1ae060;
                      param_1[0x48] = param_1[0x48] + 1;
                      pbVar11 = pbStack_6c;
                      pbVar10 = pbStack_6c;
                      goto joined_r0x0c1adeae;
                    }
                  }
LAB_0c1ae1d6:
                  pbVar13 = (byte *)(iVar3 + -0x2500);
                  pbVar8 = pbStack_6c;
                  pbVar1 = pbVar13;
                }
                else {
                  if ((int)pbStack_60 < 0x101) {
                    if (pbStack_60 != (byte *)0x8) {
                      if (pbStack_60 == (byte *)0x20) {
                        pbVar13 = (byte *)FUN_0c1abb20(&pbStack_6c,pbVar10,param_1 + 0x3e);
                        pbVar8 = pbStack_6c;
                        pbVar1 = pbVar13;
                      }
                      else {
                        if (pbStack_60 != (byte *)0x4) goto joined_r0x0c1ae28c;
                        pbVar13 = (byte *)FUN_0c1abdf0(&pbStack_6c,pbVar10,param_1 + 0x49);
                        pbVar8 = pbStack_6c;
                        pbVar1 = pbVar13;
                      }
                      goto joined_r0x0c1ae030;
                    }
                    iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar8,&iStack_5c,0x30);
                    if (iVar3 == 0) {
                      if ((pbVar8 == pbStack_6c + iStack_5c) && (iStack_5c != 0)) {
                        pbVar13 = (byte *)0x0;
                        pbVar11 = pbStack_6c;
                        puVar12 = param_1 + 0x42;
                        while (pbVar11 < pbVar8) {
                          iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar8,&iStack_5c,0x30);
                          if (iVar3 != 0) {
LAB_0c1ae296:
                            pbVar13 = (byte *)(iVar3 + -0x2500);
                            goto LAB_0c1ae25a;
                          }
                          pbVar11 = pbStack_6c + iStack_5c;
                          iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar11,&iStack_5c,6);
                          iVar2 = iStack_5c;
                          pbVar10 = pbStack_6c;
                          if (iVar3 != 0) goto LAB_0c1ae296;
                          if (iStack_5c == 4) {
                            iVar3 = FUN_0c130b48(0x2cce0300,pbStack_6c,4);
                            if (iVar3 != 0) {
                              pbVar13 = (byte *)0xffffdf80;
                            }
                          }
                          else {
                            pbVar13 = (byte *)0xffffdf80;
                          }
                          puVar5 = puVar12;
                          if (puVar12[2] != 0) {
                            if (puVar12[3] != 0) goto LAB_0c1ae1e4;
                            puVar5 = (undefined4 *)async_complete_screen_state_change(1,0x10);
                            puVar12[3] = puVar5;
                            if (puVar5 == (undefined4 *)0x0) {
                              pbVar13 = (byte *)0xffffda96;
                              goto LAB_0c1adb92;
                            }
                          }
                          pbStack_6c = pbVar10 + iVar2;
                          puVar5[2] = pbVar10;
                          puVar5[1] = iVar2;
                          *puVar5 = 6;
                          if (pbStack_6c < pbVar11) {
                            iVar3 = ALIPAY_WATCH(&pbStack_6c,pbVar11,&iStack_5c,0x30);
                            if (iVar3 != 0) goto LAB_0c1ae296;
                            pbStack_6c = pbStack_6c + iStack_5c;
                          }
                          puVar12 = puVar5;
                          if (pbStack_6c != pbVar11) goto LAB_0c1ae1ec;
                        }
                        puVar12[3] = 0;
                        if (pbVar8 == pbVar11) goto LAB_0c1ae25a;
                      }
LAB_0c1ae1ec:
                      pbVar13 = (byte *)0xffffda9a;
                      goto LAB_0c1adb92;
                    }
                    pbVar13 = (byte *)(iVar3 + -0x2500);
LAB_0c1ae25a:
                    pbVar11 = pbStack_6c;
                    pbVar10 = pbStack_6c;
                    if (pbVar13 != (byte *)0x0) {
                      if (pbVar13 != (byte *)0xffffdf80) goto LAB_0c1adb92;
                      if ((param_5 == (code *)0x0) ||
                         (iVar3 = (*param_5)(param_6,param_1,&pbStack_34,pbStack_64,pbVar1,pbVar8),
                         pbVar11 = pbStack_6c, pbVar10 = pbStack_6c, iVar3 != 0))
                      goto joined_r0x0c1ae28c;
                    }
                    goto joined_r0x0c1adeae;
                  }
                  if (pbStack_60 == (byte *)0x800) {
                    iVar3 = FUN_0c183940(&pbStack_6c,pbVar10,param_1 + 0x4a,6);
                    if (iVar3 == 0) {
                      pbVar11 = pbStack_6c;
                      pbVar10 = pbStack_6c;
                      if (param_1[0x4c] == 0) {
LAB_0c1ae060:
                        pbVar13 = (byte *)0xffffda9c;
                        goto LAB_0c1adb92;
                      }
                      goto joined_r0x0c1adeae;
                    }
                    pbVar13 = (byte *)(iVar3 + -0x2500);
                    pbVar8 = pbStack_6c;
                    pbVar1 = pbVar13;
                  }
                  else {
                    if (pbStack_60 != (byte *)0x10000) {
joined_r0x0c1ae28c:
                      pbVar10 = pbVar11;
                      if (pbStack_64 != (byte *)0x0) {
                        pbVar13 = (byte *)0xffffdf80;
                        goto LAB_0c1adb92;
                      }
                      goto joined_r0x0c1adeae;
                    }
                    pbVar13 = (byte *)FUN_0c1abda8(&pbStack_6c,pbVar10,param_1 + 0x4e);
                    pbVar8 = pbStack_6c;
                    pbVar1 = pbVar13;
                  }
                }
joined_r0x0c1ae030:
                pbVar11 = pbVar8;
                pbVar10 = pbVar8;
                if (pbVar1 != (byte *)0x0) goto LAB_0c1adb92;
                goto joined_r0x0c1adeae;
              }
              if (param_5 != (code *)0x0) {
                pbVar13 = (byte *)(*param_5)(param_6,param_1,&pbStack_34,pbStack_64,pbStack_6c,
                                             pbVar8);
                pbVar10 = pbVar8;
                pbVar1 = pbStack_64;
                if (pbVar13 != (byte *)0x0) goto joined_r0x0c1ae030;
                goto joined_r0x0c1adeae;
              }
            } while (pbStack_64 == (byte *)0x0);
            pbVar13 = (byte *)0xffffda9e;
            pbStack_6c = pbVar10;
          }
          goto LAB_0c1adb92;
        }
      }
    }
  }
  else {
LAB_0c1adce4:
    if (pbVar9 != pbStack_6c) goto LAB_0c1add5c;
  }
  pbVar13 = (byte *)FUN_0c1aaf28(&pbStack_6c,pbVar7,&uStack_40,&iStack_4c);
  if (pbVar13 == (byte *)0x0) {
    if (((((param_1[0xc] != iStack_3c) || (iVar3 = FUN_0c130b48(param_1[0xd],uStack_38), iVar3 != 0)
          ) || (iStack_58 != iStack_4c)) || (iStack_54 != iStack_48)) ||
       ((iStack_54 != 0 && (iVar3 = FUN_0c130b48(uStack_50,uStack_44), iVar3 != 0)))) {
      FUN_0c1ada68(param_1);
      return (byte *)0xffffd980;
    }
    pbVar13 = (byte *)bloodPressure(&pbStack_6c,pbVar7,param_1 + 0x4f);
    if (pbVar13 == (byte *)0x0) {
      if (pbStack_6c == pbVar7) {
        return (byte *)0x0;
      }
LAB_0c1add5c:
      FUN_0c1ada68(param_1);
      return (byte *)0xffffde1a;
    }
  }
LAB_0c1adb92:
  FUN_0c1ada68(param_1);
  return pbVar13;
}


