// FUN_0ca9aeea @ 0xca9aeea  (thumb)

uint FUN_0ca9aeea(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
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
    iVar3 = param_1;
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
    if (*(int *)(iVar3 + 0x18) == 0) goto LAB_0ca9af2c;
    param_1 = *(int *)(iVar3 + 0xf0);
  } while (*(int *)(iVar3 + 0xf0) != 0);
  iVar1 = ps_record_2(1,0xf4);
  *(int *)(iVar3 + 0xf0) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca9ae80(iVar3);
LAB_0ca9b31c:
    uVar4 = 0xffffd780;
  }
  else {
    func_0x0cbbb510(iVar1,0,0xf4);
    iVar3 = *(int *)(iVar3 + 0xf0);
LAB_0ca9af2c:
    if (param_3 != 0) {
      pbStack_5c = (byte *)ps_record_2(1,param_3);
      if (pbStack_5c == (byte *)0x0) goto LAB_0ca9b31c;
      func_0x0cbbb388(pbStack_5c,param_2,param_3);
      *(int *)(iVar3 + 4) = param_3;
      pbVar5 = pbStack_5c + param_3;
      *(byte **)(iVar3 + 8) = pbStack_5c;
      iVar1 = FUN_0ca705c0(&pbStack_5c,pbVar5,&iStack_60,0x30);
      if (iVar1 == 0) {
        if ((int)pbVar5 - (int)pbStack_5c != iStack_60) {
LAB_0ca9b21a:
          FUN_0ca9ae80(iVar3);
          return 0xffffde1a;
        }
        *(byte **)(iVar3 + 0x14) = pbStack_5c;
        iVar1 = FUN_0ca705c0(&pbStack_5c,pbVar5,&iStack_60,0x30);
        if (iVar1 == 0) {
          pbVar5 = pbStack_5c + iStack_60;
          *(int *)(iVar3 + 0x10) = (int)pbVar5 - *(int *)(iVar3 + 0x14);
          iVar1 = FUN_0ca70760(&pbStack_5c,pbVar5,iVar3 + 0x18);
          if (iVar1 != 0) {
            if (iVar1 == -0x62) {
              *(undefined4 *)(iVar3 + 0x18) = 0;
            }
            else {
              uVar4 = iVar1 - 0x2200;
              if (uVar4 != 0) goto LAB_0ca9b164;
            }
          }
          uVar4 = FUN_0ca998f4(&pbStack_5c,pbVar5,iVar3 + 0x1c,&pbStack_4c);
          if (uVar4 == 0) {
            if (1 < *(uint *)(iVar3 + 0x18)) {
              FUN_0ca9ae80(iVar3);
              return 0xffffda80;
            }
            *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) + 1;
            iVar1 = FUN_0ca99fa8(iVar3 + 0x1c,&pbStack_4c,iVar3 + 0xe8,iVar3 + 0xe9,iVar3 + 0xec);
            if (iVar1 != 0) {
              FUN_0ca9ae80(iVar3);
              return 0xffffda00;
            }
            *(byte **)(iVar3 + 0x30) = pbStack_5c;
            iVar1 = FUN_0ca705c0(&pbStack_5c,pbVar5,&iStack_60,0x30);
            if (iVar1 != 0) goto LAB_0ca9b194;
            uVar4 = FUN_0ca99b20(&pbStack_5c,pbStack_5c + iStack_60,iVar3 + 0x34);
            if (uVar4 == 0) {
              *(int *)(iVar3 + 0x2c) = (int)pbStack_5c - *(int *)(iVar3 + 0x30);
              uVar4 = FUN_0ca99c48(&pbStack_5c,pbVar5,iVar3 + 0x54);
              if ((uVar4 == 0) &&
                 (((uVar4 = FUN_0ca99c48(&pbStack_5c,pbVar5,iVar3 + 0x6c), uVar4 == 0 ||
                   (uVar4 == 0xffffdb9e)) || (uVar4 == 0xffffdba0)))) {
                if (pbVar5 != pbStack_5c) {
                  uVar4 = FUN_0ca705c0(&pbStack_5c,pbVar5,&iStack_58,0x30);
                  pbVar6 = pbStack_5c;
                  if (uVar4 == 0) {
                    pbVar8 = pbStack_5c + iStack_58;
                    if (pbStack_5c < pbVar8) {
                      puVar7 = (uint *)(iVar3 + 0x84);
                      do {
                        *puVar7 = (uint)*pbVar6;
                        uVar4 = FUN_0ca705c0(&pbStack_5c,pbVar8,&uStack_54,0x30);
                        if (uVar4 != 0) goto LAB_0ca9b164;
                        puVar7[2] = (uint)pbStack_5c;
                        pbVar9 = pbStack_5c + uStack_54;
                        puVar7[1] = uStack_54;
                        uVar4 = FUN_0ca998a4(&pbStack_5c,pbVar9,puVar7 + 3);
                        if ((uVar4 != 0) ||
                           (uVar4 = FUN_0ca99c48(&pbStack_5c,pbVar9,puVar7 + 6), uVar4 != 0))
                        goto LAB_0ca9b164;
                        pbVar6 = pbStack_5c;
                        uStack_50 = uVar4;
                        if (pbStack_5c < pbVar9) {
                          puVar7[0xc] = (uint)*pbStack_5c;
                          puVar7[0xe] = (uint)pbStack_5c;
                          iVar1 = FUN_0ca705c0(&pbStack_5c,pbVar9,puVar7 + 0xd,0x30);
                          if (iVar1 == 0) {
                            pbVar6 = pbStack_5c + puVar7[0xd];
                            for (; pbStack_5c < pbVar6; pbStack_5c = pbStack_5c + uStack_50) {
                              iVar1 = FUN_0ca705c0(&pbStack_5c,pbVar6,&uStack_50,0x30);
                              if (iVar1 != 0) goto LAB_0ca9b098;
                            }
                            if (pbStack_5c != pbVar6) goto LAB_0ca9b162;
                          }
                          else if (iVar1 == -0x62) {
                            puVar7[0xe] = 0;
                            pbVar6 = pbStack_5c;
                          }
                          else {
LAB_0ca9b098:
                            uVar4 = iVar1 - 0x2500;
                            pbVar6 = pbStack_5c;
                            if (uVar4 != 0) goto LAB_0ca9b164;
                          }
                        }
                        if (pbVar8 <= pbVar6) goto LAB_0ca9b1b6;
                        puVar2 = (uint *)ps_record_2(1,0x40);
                        puVar7[0xf] = (uint)puVar2;
                        puVar7 = puVar2;
                      } while (puVar2 != (uint *)0x0);
                      uVar4 = 0xffffd780;
                      goto LAB_0ca9b164;
                    }
                  }
                  else if (uVar4 != 0xffffff9e) goto LAB_0ca9b164;
LAB_0ca9b1b6:
                  if (*(int *)(iVar3 + 0x18) == 2) {
                    if (pbVar5 != pbVar6) {
                      uVar4 = FUN_0ca9a03c(&pbStack_5c,pbVar5,iVar3 + 0xc4,0);
                      if (uVar4 == 0) {
                        pbVar8 = (byte *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 200));
                        pbVar6 = pbStack_5c;
                        while (pbStack_5c = pbVar6, pbVar6 < pbVar8) {
                          uStack_54 = uVar4;
                          iVar1 = FUN_0ca705c0(&pbStack_5c,pbVar8,&uStack_50,0x30);
                          if (iVar1 != 0) {
LAB_0ca9b2e0:
                            uVar4 = iVar1 - 0x2500;
                            pbVar6 = pbStack_5c;
                            if (uVar4 != 0) goto LAB_0ca9b164;
                            goto LAB_0ca9b1bc;
                          }
                          pbVar6 = pbStack_5c + uStack_50;
                          iVar1 = FUN_0ca705c0(&pbStack_5c,pbVar6,&uStack_50,6);
                          if (iVar1 != 0) goto LAB_0ca9b2e0;
                          pbStack_5c = pbStack_5c + uStack_50;
                          iVar1 = FUN_0ca70690(&pbStack_5c,pbVar6,&uStack_54);
                          if (((iVar1 != 0) && (iVar1 != -0x62)) ||
                             (iVar1 = FUN_0ca705c0(&pbStack_5c,pbVar6,&uStack_50), iVar1 != 0))
                          goto LAB_0ca9b2e0;
                          pbStack_5c = pbStack_5c + uStack_50;
                          if (pbVar6 != pbStack_5c) goto LAB_0ca9b162;
                          pbVar6 = pbStack_5c;
                          if (uStack_54 != 0) goto LAB_0ca9b304;
                        }
                        if (pbVar6 == pbVar8) goto LAB_0ca9b1bc;
LAB_0ca9b162:
                        uVar4 = 0xffffda9a;
                      }
                      goto LAB_0ca9b164;
                    }
                  }
                  else {
LAB_0ca9b1bc:
                    if (pbVar6 != pbVar5) goto LAB_0ca9b21a;
                  }
                }
                pbVar5 = (byte *)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 4));
                uVar4 = FUN_0ca998f4(&pbStack_5c,pbVar5,&pbStack_34,&pbStack_40);
                if (uVar4 == 0) {
                  if ((((*(byte **)(iVar3 + 0x20) != pbStack_30) ||
                       (iVar1 = FUN_0ca4ed90(*(undefined4 *)(iVar3 + 0x24),pbStack_2c), iVar1 != 0))
                      || (pbStack_48 != pbStack_3c)) ||
                     ((pbStack_48 != (byte *)0x0 &&
                      (iVar1 = FUN_0ca4ed90(pbStack_44,pbStack_38), iVar1 != 0)))) {
                    FUN_0ca9ae80(iVar3);
                    return 0xffffd980;
                  }
                  uVar4 = FUN_0ca99f64(&pbStack_5c,pbVar5,iVar3 + 0xdc);
                  if (uVar4 == 0) {
                    if (pbStack_5c == pbVar5) {
                      return 0;
                    }
                    goto LAB_0ca9b21a;
                  }
                }
              }
            }
          }
LAB_0ca9b164:
          FUN_0ca9ae80(iVar3);
          return uVar4;
        }
LAB_0ca9b194:
        FUN_0ca9ae80(iVar3);
        return iVar1 - 0x2180;
      }
      FUN_0ca9ae80(iVar3);
    }
    uVar4 = 0xffffde80;
  }
  return uVar4;
LAB_0ca9b304:
  uVar4 = 0xffffda9e;
  goto LAB_0ca9b164;
}


