// FUN_0c136680 @ 0xc136680  (thumb)

int FUN_0c136680(byte *param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte **ppbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte **ppbVar11;
  char *pcVar12;
  int *piVar13;
  byte *pbVar14;
  undefined4 uVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  char **ppcVar19;
  char cStack_b9;
  uint uStack_b8;
  byte *pbStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  char *pcStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  byte *pbStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  byte *apbStack_80 [11];
  byte **ppbStack_54;
  uint uStack_50;
  char *pcStack_4c;
  byte *pbStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint uStack_3c;
  byte *pbStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar18 = 0;
  func_0x0c4349c0(&ppbStack_54,0,0x2c);
  pbStack_b4 = (byte *)0x0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 8000000;
  uVar3 = func_0x0c434888(param_1);
  if (8000000 < uVar3) {
    iVar18 = 3;
    goto LAB_0c1366e2;
  }
  iVar4 = FUN_0c451eac(param_1,apbStack_80);
  if (iVar4 != 0) {
    iVar5 = func_0x0c434c78(apbStack_80,0x2c62547a);
    if (iVar5 != 0) {
      param_1 = param_1 + iVar4 + 1;
      for (; ((param_1 != (byte *)0x0 && (*param_1 == 0x2f)) && (iVar18 != 4)); iVar18 = iVar18 + 1)
      {
        param_1 = param_1 + 1;
      }
      if (2 < iVar18 - 1U) {
        iVar18 = 0x1c;
        goto LAB_0c1366e2;
      }
      iVar18 = alarm_page_msgbox_set_content(apbStack_80);
      if ((iVar18 == 0) && (-1 < (int)(param_3 << 0x1c))) {
        iVar18 = 5;
        goto LAB_0c1366e2;
      }
      iVar18 = FUN_0c12f1b4(apbStack_80,param_3);
      if (iVar18 != 0) goto LAB_0c136f40;
      ppbVar6 = apbStack_80;
      pbVar9 = param_1;
      goto LAB_0c13684a;
    }
    if (uVar3 < 7) {
LAB_0c1366e0:
      iVar18 = 0x13;
      goto LAB_0c1366e2;
    }
    ppbVar6 = (byte **)(*pcRam200a1a04)(0x2c62547a);
    pbVar16 = param_1 + 5;
    ppbStack_54 = ppbVar6;
    if (ppbVar6 != (byte **)0x0) {
      if ((param_1[5] == 0x2f) && (param_1[6] == 0x2f)) {
        pbVar16 = param_1 + 7;
        if ((param_1[7] != 0x2f) &&
           (((0x19 < (param_1[7] & 0xffffffdf) - 0x41 ||
             ((param_1[8] != 0x3a && (param_1[8] != 0x7c)))) ||
            ((bVar1 = param_1[9], bVar1 != 0x2f && ((bVar1 != 0x5c && (bVar1 != 0)))))))) {
          iVar18 = alarm_del_cb(pbVar16,0x2c65519c,10);
          if ((iVar18 == 0) && (iVar18 = alarm_del_cb(pbVar16,0x2c656a7e,10), iVar18 == 0))
          goto LAB_0c1366e0;
          pbVar16 = param_1 + 0x10;
        }
      }
      miwear_pb_msg_prepare_install(&pbStack_b4);
      uVar3 = (uint)*pbVar16;
      if (uVar3 == 0x2f) {
        if (((pbVar16[1] & 0xffffffdf) - 0x41 < 0x1a) &&
           ((pbVar16[2] == 0x3a || (pbVar16[2] == 0x7c)))) {
          bVar1 = pbVar16[3];
LAB_0c136780:
          if (((bVar1 == 0x2f) || (bVar1 == 0x5c)) || (bVar1 == 0)) goto LAB_0c1366e0;
        }
      }
      else if (((uVar3 - 0x61 < 0x1a) || (uVar3 - 0x41 < 0x1a)) &&
              ((pbVar16[1] == 0x3a || (pbVar16[1] == 0x7c)))) {
        bVar1 = pbVar16[2];
        goto LAB_0c136780;
      }
      goto LAB_0c13678c;
    }
    goto LAB_0c136874;
  }
  if ((param_3 & 0x204) == 0) {
LAB_0c136f40:
    iVar18 = 0x1b;
    goto LAB_0c1366e2;
  }
  ppbVar6 = (byte **)0x0;
  pbVar9 = param_1;
LAB_0c13684a:
  do {
    pbVar16 = pbVar9;
    if (*pbVar16 == 0) break;
    uVar3 = (uint)(byte)(*pbVar16 - 0x23);
    pbVar9 = pbVar16 + 1;
  } while ((0x1c < uVar3) || (-1 < (int)((0x10001001U >> uVar3) << 0x1f)));
  if (pbVar16 == param_1) {
    iVar18 = 0xe;
    goto LAB_0c1366e2;
  }
  iVar18 = FUN_0c13bfb4(&pbStack_b4,param_1);
  if ((iVar18 == 0) &&
     ((ppbVar6 == (byte **)0x0 ||
      (ppbStack_54 = (byte **)(*pcRam200a1a04)(ppbVar6), ppbStack_54 != (byte **)0x0)))) {
LAB_0c13678c:
    if ((*pbVar16 != 0) && ((int)(param_3 << 0x18) < 0)) {
      pbStack_94 = (byte *)0x0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 8000000;
      iVar18 = FUN_0c132ee0(&pbStack_94,pbVar16);
      if (iVar18 != 0) goto LAB_0c136874;
      pbStack_38 = pbStack_94;
      pbVar16 = pbStack_94;
    }
    uVar3 = FUN_0c0667a4(pbVar16,0x23);
    if (uVar3 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = func_0x0c434888();
      if (1 < uVar7) {
        uStack_30 = FUN_0c124590(uVar3 + 1,uVar7);
        if (uStack_30 == 0) goto LAB_0c136874;
        iVar18 = FUN_0c12f1b4(uStack_30,param_3);
        if (iVar18 != 0) {
          iVar18 = 0x14;
          goto LAB_0c1366e2;
        }
      }
    }
    uVar8 = FUN_0c0667a4(pbVar16,0x3f);
    if ((uVar8 == 0) || ((uVar3 != 0 && (uVar3 <= uVar8)))) {
      iVar18 = func_0x0c434888(pbVar16);
      iVar18 = iVar18 - uVar7;
LAB_0c136914:
      if (iVar18 != 0) {
        if (pbStack_38 == (byte *)0x0) {
          pbVar16 = (byte *)FUN_0c124590(pbVar16,iVar18 + 1);
          pbStack_38 = pbVar16;
          if (pbVar16 == (byte *)0x0) goto LAB_0c136874;
          pbVar16[iVar18] = 0;
        }
        else if ((int)(param_3 << 0x18) < 0) {
          pbStack_38[iVar18] = 0;
        }
        iVar5 = FUN_0c12f1b4(pbStack_38,param_3);
        if (iVar5 != 0) {
          iVar18 = 0x19;
          goto LAB_0c1366e2;
        }
        if ((param_3 & 0x10) == 0) {
          pbVar9 = (byte *)(*pcRam200a19d0)(iVar18 + 1);
          if (pbVar9 != (byte *)0x0) {
            *pbVar9 = 0;
            if (*pbVar16 != 0) {
              pbVar10 = (byte *)FUN_0c0667a4(pbVar16,0x3f);
              pbVar17 = pbVar9;
              do {
                pbVar14 = pbVar17;
                pbVar2 = pbVar16;
                if (*pbVar16 == 0x2e) {
                  iVar18 = FUN_0c066608(0x2c656a96,pbVar16,2);
                  if (iVar18 == 0) {
LAB_0c136988:
                    pbVar16 = pbVar16 + 2;
                  }
                  else {
                    iVar18 = FUN_0c066608(0x2c656a95,pbVar16,3);
                    if (iVar18 != 0) {
                      iVar18 = func_0x0c434c78(0x2c62b00f,pbVar16);
                      if ((((iVar18 != 0) &&
                           (iVar18 = func_0x0c434c78(0x2c6f6a08,pbVar16), iVar18 != 0)) &&
                          (iVar18 = FUN_0c066608(0x2c656a9f,pbVar16,2), iVar18 != 0)) &&
                         (iVar18 = FUN_0c066608(0x2c656a9e,pbVar16,3), iVar18 != 0))
                      goto LAB_0c136aa6;
                      *pbVar9 = 0;
                      goto LAB_0c1369e4;
                    }
                    pbVar16 = pbVar16 + 3;
                  }
                }
                else {
                  if (*pbVar16 == 0x2f) {
                    iVar18 = FUN_0c066608(0x2c656a89,pbVar16,3);
                    if (iVar18 == 0) goto LAB_0c136988;
                    iVar18 = func_0x0c434c78(0x2c656a8d,pbVar16);
                    if ((iVar18 == 0) || (iVar18 = FUN_0c066608(0x2c656a90,pbVar16,3), iVar18 == 0))
                    goto LAB_0c136aea;
                    iVar18 = FUN_0c066608(0x2c656a94,pbVar16,4);
                    if (iVar18 != 0) {
                      iVar18 = func_0x0c434c78(0x2c656a99,pbVar16);
                      if ((iVar18 != 0) &&
                         (iVar18 = FUN_0c066608(0x2c656a9d,pbVar16,4), iVar18 != 0))
                      goto LAB_0c136aa6;
                      goto LAB_0c136b32;
                    }
                    pbVar16 = pbVar16 + 3;
                    do {
                      if (pbVar17 <= pbVar9) break;
                      pbVar17 = pbVar17 + -1;
                    } while (*pbVar17 != 0x2f);
                  }
                  else {
LAB_0c136aa6:
                    do {
                      pbVar16 = pbVar2 + 1;
                      pbVar17 = pbVar14 + 1;
                      *pbVar14 = *pbVar2;
                      if (*pbVar16 == 0) break;
                      pbVar14 = pbVar17;
                      pbVar2 = pbVar16;
                    } while ((*pbVar16 & 0xef) != 0x2f);
                  }
                  *pbVar17 = 0;
                  pbVar14 = pbVar17;
                }
                if (*pbVar16 == 0) goto LAB_0c1369e4;
                pbVar17 = pbVar14;
              } while ((pbVar10 == (byte *)0x0) || (pbVar16 < pbVar10));
              goto LAB_0c1369c0;
            }
            goto LAB_0c1369ea;
          }
          goto LAB_0c136874;
        }
      }
LAB_0c1369f8:
      uVar3 = uStack_b0;
      pbVar9 = pbStack_b4;
      if (uStack_b0 == 0) goto LAB_0c136df2;
      uStack_b8 = 0;
      pcStack_a4 = (char *)0x0;
      pbStack_94 = (byte *)0x0;
      iVar18 = FUN_0c0667a4(pbStack_b4,0x40);
      if (iVar18 == 0) goto LAB_0c136a4e;
      ppbVar11 = ppbStack_54;
      if (ppbStack_54 != (byte **)0x0) {
        ppbVar11 = (byte **)alarm_page_msgbox_set_content();
      }
      if ((ppbVar11 != (byte **)0x0) &&
         (ppbVar11 = (byte **)((uint)ppbVar11[0x13] & 0x400), ppbVar11 != (byte **)0x0)) {
        ppbVar11 = &pbStack_94;
      }
      iVar5 = FUN_0c135348(pbVar9,((iVar18 + 1) - (int)pbVar9) + -1,&uStack_b8,&pcStack_a4,ppbVar11)
      ;
      if (iVar5 == 0) {
        if (uStack_b8 != 0) {
          if ((int)(param_3 << 0x1a) < 0) {
            iVar18 = 8;
          }
          else {
            iVar5 = FUN_0c12f1b4(uStack_b8,param_3);
            if (iVar5 == 0) {
              uStack_50 = uStack_b8;
              goto LAB_0c136b96;
            }
            iVar18 = 0x1d;
          }
          goto LAB_0c136a4e;
        }
LAB_0c136b96:
        if (pcStack_a4 != (char *)0x0) {
          iVar5 = FUN_0c12f1b4(pcStack_a4,param_3);
          if (iVar5 != 0) {
            iVar18 = 0x18;
            goto LAB_0c136a4e;
          }
          pcStack_4c = pcStack_a4;
        }
        if (pbStack_94 != (byte *)0x0) {
          iVar5 = FUN_0c12f1b4(pbStack_94,param_3);
          if (iVar5 != 0) goto LAB_0c136a4c;
          pbStack_48 = pbStack_94;
        }
        uVar7 = func_0x0c434888(iVar18 + 1);
        if (uVar3 < uVar7) goto LAB_0c136874;
        if (uVar3 != uVar7) {
          if (uVar7 == 0) {
            miwear_pb_msg_prepare_install(&pbStack_b4);
          }
          else {
            func_0x0c434b28(pbVar9,pbVar9 + (uVar3 - uVar7),uVar7);
            pbVar9[uVar7] = 0;
            uStack_b0 = uVar7;
          }
        }
      }
      else {
LAB_0c136a4c:
        iVar18 = 0x17;
LAB_0c136a4e:
        (*pcRam200a19cc)(uStack_b8);
        (*pcRam200a19cc)(pcStack_a4);
        (*pcRam200a19cc)(pbStack_94);
        uStack_50 = 0;
        pcStack_4c = (char *)0x0;
        pbStack_48 = (byte *)0x0;
        if (iVar18 != 0) goto LAB_0c1366e2;
      }
      pbVar9 = pbStack_b4;
      iVar18 = CURL_SSLVERSION_TLSv1_2(pbStack_b4,0x2c656aa2,&cStack_b9,&uStack_b8);
      uVar3 = uStack_b8;
      if (iVar18 == 1) {
        if (cStack_b9 == ']') {
sleep_btn:
          pbVar16 = pbVar9 + uVar3;
          if ((pbVar16 == (byte *)0x0) || (*pbVar16 == 0)) goto LAB_0c136c86;
          if (*pbVar16 == 0x3a) goto LAB_0c136c06;
        }
        else if (((cStack_b9 == '%') &&
                 (iVar18 = CURL_SSLVERSION_TLSv1_2
                                     (pbVar9 + uStack_b8,0x2c656ac6,&cStack_b9,&uStack_b8),
                 iVar18 == 1)) && (cStack_b9 == ']')) {
          uVar3 = uVar3 + uStack_b8;
          goto sleep_btn;
        }
        iVar18 = 0x16;
        goto LAB_0c1366e2;
      }
      pbVar16 = (byte *)FUN_0c0667a4(pbVar9,0x3a);
      if (pbVar16 != (byte *)0x0) {
LAB_0c136c06:
        if ((uint)((int)pbVar16 - (int)pbVar9) <= uStack_b0) {
          *pbVar16 = 0;
          uStack_b0 = (int)pbVar16 - (int)pbVar9;
        }
        if (pbVar16[1] == 0) {
          if (iVar4 == 0) {
LAB_0c136c22:
            iVar18 = 4;
            goto LAB_0c1366e2;
          }
        }
        else {
          if (((9 < pbVar16[1] - 0x30) ||
              (uVar3 = FUN_0c065a9c(pbVar16 + 1,&pcStack_a4,10), 0xffff < (int)uVar3)) ||
             (*pcStack_a4 != '\0')) goto LAB_0c136c22;
          FUN_0c13665c(&pbStack_94,7,0x2c683dc1,uVar3);
          uStack_2c = uVar3;
          uStack_3c = (*pcRam200a1a04)(&pbStack_94);
          if (uStack_3c == 0) goto LAB_0c136874;
        }
      }
LAB_0c136c86:
      iVar18 = FUN_0c12f1b4(pbVar9,param_3);
      if (iVar18 != 0) {
LAB_0c136f1c:
        iVar18 = 0x15;
        goto LAB_0c1366e2;
      }
      func_0x0c4349c0(&pcStack_a4,0,0x10);
      iVar18 = 0;
      ppcVar19 = &pcStack_a4;
      pbVar16 = pbVar9;
      while( true ) {
        if ((9 < *pbVar16 - 0x30) ||
           (((pcVar12 = (char *)FUN_0c0657ec(pbVar16,&pbStack_94,0), pcVar12 == (char *)0xffffffff
             && (piVar13 = (int *)nfc_app_bridge_sem_timedwait(), *piVar13 == 0x22)) ||
            (pbVar17 = pbStack_94, pbStack_94 == pbVar16)))) goto LAB_0c136cca;
        *ppcVar19 = pcVar12;
        bVar1 = *pbVar17;
        if (bVar1 == 0) break;
        if ((bVar1 != 0x2e) || (iVar18 == 3)) goto LAB_0c136cca;
        iVar18 = iVar18 + 1;
        pbVar16 = pbVar17 + 1;
        ppcVar19 = ppcVar19 + 1;
      }
      pcVar12 = pcStack_a4;
      switch(iVar18) {
      case 1:
        if ((pcStack_a4 < (char *)0x100) && (uStack_a0 < 0x1000000)) {
          uStack_98 = uStack_a0 & 0xff;
          uStack_9c = (uStack_a0 << 0x10) >> 0x18;
          uStack_a0 = uStack_a0 >> 0x10;
          goto code_r0x0c136dc6;
        }
        break;
      case 2:
        if (((pcStack_a4 < (char *)0x100) && (uStack_a0 < 0x100)) && (uStack_9c < 0x10000)) {
          uStack_98 = uStack_9c & 0xff;
          uStack_9c = uStack_9c >> 8;
          goto code_r0x0c136dc6;
        }
        break;
      case 3:
        if (((pcStack_a4 < (char *)0x100) && (uStack_a0 < 0x100)) &&
           ((uStack_9c < 0x100 && (uStack_98 < 0x100)))) goto code_r0x0c136dc6;
        break;
      default:
        uStack_98 = (uint)pcStack_a4 & 0xff;
        uStack_9c = (uint)((int)pcStack_a4 << 0x10) >> 0x18;
        uStack_a0 = (uint)((int)pcStack_a4 << 8) >> 0x18;
        pcVar12 = (char *)((uint)pcStack_a4 >> 0x18);
code_r0x0c136dc6:
        FUN_0c13665c(&pbStack_94,0x11,0x2c6575ee,pcVar12,uStack_a0,uStack_9c,uStack_98);
        miwear_pb_msg_prepare_install(&pbStack_b4);
        iVar18 = FUN_0c13c7b0(&pbStack_b4,&pbStack_94);
        if (iVar18 != 0) goto LAB_0c136874;
        goto LAB_0c136dec;
      }
LAB_0c136cca:
      if ((*pbVar9 != 0x5b) && (iVar18 = FUN_0c0667a4(pbVar9,0x25), iVar18 != 0)) {
        iVar18 = FUN_0c4578ac(pbVar9,&pbStack_94,&pcStack_a4,3);
        if (iVar18 != 0) goto LAB_0c136f1c;
        miwear_pb_msg_prepare_install(&pbStack_b4);
        iVar18 = FUN_0c13bfb4(&pbStack_b4,pbStack_94,pcStack_a4);
        (*pcRam200a19cc)(pbStack_94);
        if (iVar18 != 0) goto LAB_0c136874;
      }
      iVar18 = FUN_0c131510(&ppbStack_54,pbStack_b4,uStack_b0);
      if (iVar18 != 0) goto LAB_0c1366e2;
LAB_0c136dec:
      pbVar9 = pbStack_b4;
      if ((-1 < (int)(param_3 << 0x16)) || (ppbVar6 != (byte **)0x0)) {
LAB_0c136df2:
        pbStack_44 = pbStack_b4;
        FUN_0c12dab8(param_2);
        *param_2 = (uint)ppbStack_54;
        param_2[1] = uStack_50;
        param_2[2] = (uint)pcStack_4c;
        param_2[3] = (uint)pbStack_48;
        param_2[4] = (uint)pbStack_44;
        param_2[5] = uStack_40;
        param_2[6] = uStack_3c;
        param_2[7] = (uint)pbStack_38;
        param_2[8] = uStack_34;
        param_2[9] = uStack_30;
        param_2[10] = uStack_2c;
        return 0;
      }
      iVar18 = alarm_del_cb(pbStack_b4,0x2c650056,4);
      if (iVar18 == 0) {
        iVar18 = alarm_del_cb(pbVar9,0x2c656ad1,5);
        if (iVar18 == 0) {
          iVar18 = alarm_del_cb(pbVar9,0x2c656ad7,5);
          if (iVar18 == 0) {
            iVar18 = alarm_del_cb(pbVar9,0x2c656add,5);
            if (iVar18 == 0) {
              iVar18 = alarm_del_cb(pbVar9,0x2c656ae3,5);
              if (iVar18 == 0) {
                iVar18 = alarm_del_cb(pbVar9,0x2c656ae9,5);
                uVar15 = 0x2c656a79;
                if (iVar18 == 0) {
                  uVar15 = 0x2c624630;
                }
              }
              else {
                uVar15 = 0x2c656a74;
              }
            }
            else {
              uVar15 = 0x2c656a6f;
            }
          }
          else {
            uVar15 = 0x2c656a6a;
          }
        }
        else {
          uVar15 = 0x2c636f7c;
        }
      }
      else {
        uVar15 = 0x2c656fd1;
      }
      ppbStack_54 = (byte **)(*pcRam200a1a04)(uVar15);
      if (ppbStack_54 != (byte **)0x0) goto LAB_0c136df2;
      ppbStack_54 = (byte **)0x0;
    }
    else {
      iVar5 = func_0x0c434888(uVar8);
      uVar7 = iVar5 - uVar7;
      iVar18 = func_0x0c434888(pbVar16);
      iVar18 = iVar18 - iVar5;
      if (uVar7 < 2) {
        uStack_34 = (*pcRam200a1a04)(0x2c62996e);
        if (uStack_34 != 0) goto LAB_0c136914;
      }
      else {
        uStack_34 = FUN_0c124590(uVar8 + 1,uVar7);
        if (uStack_34 != 0) {
          *(undefined1 *)(uStack_34 + uVar7 + -1) = 0;
          iVar5 = FUN_0c12f1b4(uStack_34,param_3);
          if (iVar5 != 0) {
            iVar18 = 0x1a;
            goto LAB_0c1366e2;
          }
          goto LAB_0c136914;
        }
      }
    }
  }
LAB_0c136874:
  iVar18 = 7;
LAB_0c1366e2:
  FUN_0c13bf3c(&pbStack_b4);
  FUN_0c12dab8(&ppbStack_54);
  return iVar18;
  while (pbVar17 = pbVar17 + -1, *pbVar17 != 0x2f) {
LAB_0c136b32:
    if (pbVar17 <= pbVar9) break;
  }
LAB_0c136aea:
  pbVar14 = pbVar17 + 1;
  *pbVar17 = 0x2f;
  pbVar17[1] = 0;
LAB_0c1369e4:
  if (pbVar10 != (byte *)0x0) {
LAB_0c1369c0:
    iVar18 = func_0x0c434888(pbVar10);
    func_0x0c4349f0(pbVar14,pbVar10,iVar18 + 1);
  }
LAB_0c1369ea:
  (*pcRam200a19cc)(pbStack_38);
  pbStack_38 = pbVar9;
  goto LAB_0c1369f8;
}


