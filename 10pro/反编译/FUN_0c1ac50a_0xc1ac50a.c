// FUN_0c1ac50a @ 0xc1ac50a  (thumb)

uint FUN_0c1ac50a(int param_1,int param_2,int param_3,byte *param_4)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iStack_60;
  byte *pbStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  byte *pbStack_44;
  byte *pbStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffd800;
  }
  do {
    iVar4 = param_1;
    pbStack_5c = param_4;
    pbStack_4c = param_4;
    pbStack_48 = param_4;
    pbStack_44 = param_4;
    pbStack_40 = param_4;
    pbStack_3c = param_4;
    pbStack_38 = param_4;
    pbStack_34 = param_4;
    pbStack_30 = param_4;
    pbStack_2c = param_4;
    if (*(int *)(iVar4 + 0x18) == 0) goto LAB_0c1ac54c;
    param_1 = *(int *)(iVar4 + 0xf0);
  } while (*(int *)(iVar4 + 0xf0) != 0);
  iVar2 = async_complete_screen_state_change(1,0xf4);
  *(int *)(iVar4 + 0xf0) = iVar2;
  if (iVar2 == 0) {
    FUN_0c1ac4a0(iVar4);
LAB_0c1ac93c:
    uVar5 = 0xffffd780;
  }
  else {
    func_0x0c4c8980(iVar2,0,0xf4);
    iVar4 = *(int *)(iVar4 + 0xf0);
LAB_0c1ac54c:
    if (param_3 != 0) {
      pbVar1 = (byte *)async_complete_screen_state_change(1,param_3);
      if (pbVar1 == (byte *)0x0) goto LAB_0c1ac93c;
      pbStack_5c = pbVar1;
      func_0x0c4c8db0(pbVar1,param_2,param_3);
      *(byte **)(iVar4 + 8) = pbVar1;
      pbVar1 = pbVar1 + param_3;
      *(int *)(iVar4 + 4) = param_3;
      iVar2 = ALIPAY_WATCH(&pbStack_5c,pbVar1,&iStack_60,0x30);
      if (iVar2 == 0) {
        if ((int)pbVar1 - (int)pbStack_5c != iStack_60) {
LAB_0c1ac83a:
          FUN_0c1ac4a0(iVar4);
          return 0xffffde1a;
        }
        *(byte **)(iVar4 + 0x14) = pbStack_5c;
        iVar2 = ALIPAY_WATCH(&pbStack_5c,pbVar1,&iStack_60,0x30);
        if (iVar2 == 0) {
          pbVar1 = pbStack_5c + iStack_60;
          *(int *)(iVar4 + 0x10) = (int)pbVar1 - *(int *)(iVar4 + 0x14);
          iVar2 = ALIPAY_CARD(&pbStack_5c,pbVar1,iVar4 + 0x18);
          if (iVar2 != 0) {
            if (iVar2 == -0x62) {
              *(undefined4 *)(iVar4 + 0x18) = 0;
            }
            else {
              uVar5 = iVar2 - 0x2200;
              if (uVar5 != 0) goto LAB_0c1ac784;
            }
          }
          uVar5 = FUN_0c1aaf28(&pbStack_5c,pbVar1,iVar4 + 0x1c,&pbStack_4c);
          if (uVar5 == 0) {
            if (1 < *(uint *)(iVar4 + 0x18)) {
              FUN_0c1ac4a0(iVar4);
              return 0xffffda80;
            }
            *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) + 1;
            iVar2 = FUN_0c1ab5dc(iVar4 + 0x1c,&pbStack_4c,iVar4 + 0xe8,iVar4 + 0xe9,iVar4 + 0xec);
            if (iVar2 != 0) {
              FUN_0c1ac4a0(iVar4);
              return 0xffffda00;
            }
            *(byte **)(iVar4 + 0x30) = pbStack_5c;
            iVar2 = ALIPAY_WATCH(&pbStack_5c,pbVar1,&iStack_60,0x30);
            if (iVar2 != 0) goto LAB_0c1ac7b4;
            uVar5 = FUN_0c1ab154(&pbStack_5c,pbStack_5c + iStack_60,iVar4 + 0x34);
            if (uVar5 == 0) {
              *(int *)(iVar4 + 0x2c) = (int)pbStack_5c - *(int *)(iVar4 + 0x30);
              uVar5 = FUN_0c1ab27c(&pbStack_5c,pbVar1,iVar4 + 0x54);
              if ((uVar5 == 0) &&
                 (((uVar5 = FUN_0c1ab27c(&pbStack_5c,pbVar1,iVar4 + 0x6c), uVar5 == 0 ||
                   (uVar5 == 0xffffdb9e)) || (uVar5 == 0xffffdba0)))) {
                if (pbVar1 != pbStack_5c) {
                  uVar5 = ALIPAY_WATCH(&pbStack_5c,pbVar1,&iStack_58,0x30);
                  pbVar6 = pbStack_5c;
                  if (uVar5 == 0) {
                    pbVar8 = pbStack_5c + iStack_58;
                    if (pbStack_5c < pbVar8) {
                      puVar7 = (uint *)(iVar4 + 0x84);
                      do {
                        *puVar7 = (uint)*pbVar6;
                        uVar5 = ALIPAY_WATCH(&pbStack_5c,pbVar8,&uStack_54,0x30);
                        if (uVar5 != 0) goto LAB_0c1ac784;
                        puVar7[2] = (uint)pbStack_5c;
                        pbVar9 = pbStack_5c + uStack_54;
                        puVar7[1] = uStack_54;
                        uVar5 = FUN_0c1aaed8(&pbStack_5c,pbVar9,puVar7 + 3);
                        if ((uVar5 != 0) ||
                           (uVar5 = FUN_0c1ab27c(&pbStack_5c,pbVar9,puVar7 + 6), uVar5 != 0))
                        goto LAB_0c1ac784;
                        pbVar6 = pbStack_5c;
                        uStack_50 = uVar5;
                        if (pbStack_5c < pbVar9) {
                          puVar7[0xc] = (uint)*pbStack_5c;
                          puVar7[0xe] = (uint)pbStack_5c;
                          iVar2 = ALIPAY_WATCH(&pbStack_5c,pbVar9,puVar7 + 0xd,0x30);
                          if (iVar2 == 0) {
                            pbVar6 = pbStack_5c + puVar7[0xd];
                            for (; pbStack_5c < pbVar6; pbStack_5c = pbStack_5c + uStack_50) {
                              iVar2 = ALIPAY_WATCH(&pbStack_5c,pbVar6,&uStack_50,0x30);
                              if (iVar2 != 0) goto LAB_0c1ac6b8;
                            }
                            if (pbStack_5c != pbVar6) goto LAB_0c1ac782;
                          }
                          else if (iVar2 == -0x62) {
                            puVar7[0xe] = 0;
                            pbVar6 = pbStack_5c;
                          }
                          else {
LAB_0c1ac6b8:
                            uVar5 = iVar2 - 0x2500;
                            pbVar6 = pbStack_5c;
                            if (uVar5 != 0) goto LAB_0c1ac784;
                          }
                        }
                        if (pbVar8 <= pbVar6) goto LAB_0c1ac7d6;
                        puVar3 = (uint *)async_complete_screen_state_change(1,0x40);
                        puVar7[0xf] = (uint)puVar3;
                        puVar7 = puVar3;
                      } while (puVar3 != (uint *)0x0);
                      uVar5 = 0xffffd780;
                      goto LAB_0c1ac784;
                    }
                  }
                  else if (uVar5 != 0xffffff9e) goto LAB_0c1ac784;
LAB_0c1ac7d6:
                  if (*(int *)(iVar4 + 0x18) == 2) {
                    if (pbVar1 != pbVar6) {
                      uVar5 = KZx(&pbStack_5c,pbVar1,iVar4 + 0xc4,0);
                      if (uVar5 == 0) {
                        pbVar8 = (byte *)(*(int *)(iVar4 + 0xcc) + *(int *)(iVar4 + 200));
                        pbVar6 = pbStack_5c;
                        while (pbStack_5c = pbVar6, pbVar6 < pbVar8) {
                          uStack_54 = uVar5;
                          iVar2 = ALIPAY_WATCH(&pbStack_5c,pbVar8,&uStack_50,0x30);
                          if (iVar2 != 0) {
LAB_0c1ac900:
                            uVar5 = iVar2 - 0x2500;
                            pbVar6 = pbStack_5c;
                            if (uVar5 != 0) goto LAB_0c1ac784;
                            goto LAB_0c1ac7dc;
                          }
                          pbVar6 = pbStack_5c + uStack_50;
                          iVar2 = ALIPAY_WATCH(&pbStack_5c,pbVar6,&uStack_50,6);
                          if (iVar2 != 0) goto LAB_0c1ac900;
                          pbStack_5c = pbStack_5c + uStack_50;
                          iVar2 = FUN_0c18350c(&pbStack_5c,pbVar6,&uStack_54);
                          if (((iVar2 != 0) && (iVar2 != -0x62)) ||
                             (iVar2 = ALIPAY_WATCH(&pbStack_5c,pbVar6,&uStack_50), iVar2 != 0))
                          goto LAB_0c1ac900;
                          pbStack_5c = pbStack_5c + uStack_50;
                          if (pbVar6 != pbStack_5c) goto LAB_0c1ac782;
                          pbVar6 = pbStack_5c;
                          if (uStack_54 != 0) goto LAB_0c1ac924;
                        }
                        if (pbVar6 == pbVar8) goto LAB_0c1ac7dc;
LAB_0c1ac782:
                        uVar5 = 0xffffda9a;
                      }
                      goto LAB_0c1ac784;
                    }
                  }
                  else {
LAB_0c1ac7dc:
                    if (pbVar1 != pbVar6) goto LAB_0c1ac83a;
                  }
                }
                pbVar1 = (byte *)(*(int *)(iVar4 + 8) + *(int *)(iVar4 + 4));
                uVar5 = FUN_0c1aaf28(&pbStack_5c,pbVar1,&pbStack_34,&pbStack_40);
                if (uVar5 == 0) {
                  if ((((*(byte **)(iVar4 + 0x20) != pbStack_30) ||
                       (iVar2 = FUN_0c130b48(*(undefined4 *)(iVar4 + 0x24),pbStack_2c), iVar2 != 0))
                      || (pbStack_48 != pbStack_3c)) ||
                     ((pbStack_48 != (byte *)0x0 &&
                      (iVar2 = FUN_0c130b48(pbStack_44,pbStack_38), iVar2 != 0)))) {
                    FUN_0c1ac4a0(iVar4);
                    return 0xffffd980;
                  }
                  uVar5 = bloodPressure(&pbStack_5c,pbVar1,iVar4 + 0xdc);
                  if (uVar5 == 0) {
                    if (pbStack_5c == pbVar1) {
                      return 0;
                    }
                    goto LAB_0c1ac83a;
                  }
                }
              }
            }
          }
LAB_0c1ac784:
          FUN_0c1ac4a0(iVar4);
          return uVar5;
        }
LAB_0c1ac7b4:
        FUN_0c1ac4a0(iVar4);
        return iVar2 - 0x2180;
      }
      FUN_0c1ac4a0(iVar4);
    }
    uVar5 = 0xffffde80;
  }
  return uVar5;
LAB_0c1ac924:
  uVar5 = 0xffffda9e;
  goto LAB_0c1ac784;
}


