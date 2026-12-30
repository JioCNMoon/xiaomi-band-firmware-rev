// bt_drv_regop_clear_le_slave_latency_flag @ 0xc47f71c  (thumb)

void bt_drv_regop_clear_le_slave_latency_flag
               (int param_1,int param_2,uint param_3,int param_4,byte *param_5,uint *param_6,
               int param_7,char param_8)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  undefined1 *puVar13;
  int iVar14;
  byte *pbVar15;
  byte bVar16;
  byte bVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  bool bVar26;
  longlong lVar27;
  uint uStack_2034;
  char acStack_2030 [4096];
  uint auStack_1030 [1025];
  
  cVar3 = param_8;
  lVar27 = num_connects(0);
  if (0x31 < *(byte *)(param_1 + 300)) {
    return;
  }
  puVar5 = (undefined4 *)(*pcRam200a19c8)(1,0x38);
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  if (param_3 != 0) {
    uVar6 = func_0x0c434888(param_5);
    if (uVar6 < 0x1389) {
      pcVar7 = (char *)FUN_0c0667a4(param_5,0x3b);
      do {
        pbVar15 = param_5;
        uStack_2034 = (uint)*pbVar15;
        if (uStack_2034 == 0) goto LAB_0c47f7b6;
        param_5 = pbVar15 + 1;
      } while ((uStack_2034 == 0x20) || (uStack_2034 == 9));
      uStack_2034 = 0;
LAB_0c47f7b6:
      do {
        acStack_2030[0] = '\0';
        auStack_1030[0] = auStack_1030[0] & 0xffffff00;
        iVar8 = CURL_SSLVERSION_TLSv1_2(pbVar15,0x2c79d339,acStack_2030,auStack_1030);
        if (0 < iVar8) {
          uVar6 = func_0x0c434888(auStack_1030);
          uVar9 = func_0x0c434888(acStack_2030);
          pbVar15 = pbVar15 + uVar9;
          if (((0xffe < uVar9) || (0xffe < uVar6)) || (0x1000 < uVar6 + uVar9)) {
            FUN_0c123f24(puVar5);
            FUN_0c12d600(param_1,0x2c79d353,uVar9,uVar6);
            return;
          }
          bVar17 = *pbVar15;
          if ((uVar9 != 0) && ((pbVar15[-1] == 0x20 || (pbVar15[-1] == 9)))) {
            while( true ) {
              pbVar15 = pbVar15 + -1;
              bVar16 = *pbVar15;
              if ((bVar16 == 0) || (((bVar16 != 0x20 && (bVar16 != 9)) || (uVar9 == 0)))) break;
              uVar9 = uVar9 - 1;
            }
            acStack_2030[uVar9] = '\0';
          }
          puVar13 = (undefined1 *)((int)auStack_1030 + uVar6);
          while (uVar6 != 0) {
            if ((puVar13[-1] != ' ') && (puVar13[-1] != '\t')) break;
            puVar13 = puVar13 + -1;
            *puVar13 = 0;
            uVar6 = uVar6 - 1;
          }
          puVar12 = auStack_1030;
          do {
            puVar21 = puVar12;
            cVar1 = (char)*puVar21;
            if (cVar1 == '\0') break;
            puVar12 = (uint *)((int)puVar21 + 1);
          } while ((cVar1 == ' ') || (cVar1 == '\t'));
          if ((3 < uVar9) && ((acStack_2030[0] == '_' && (acStack_2030[1] == '_')))) {
            iVar8 = FUN_0c066608(0x2c79d386,acStack_2030,9);
            if (iVar8 == 0) {
              bVar16 = *(byte *)(puVar5 + 0xd) | 1;
            }
            else {
              iVar8 = FUN_0c066608(0x2c79d390,acStack_2030,7);
              if (iVar8 != 0) goto LAB_0c47f8c4;
              bVar16 = *(byte *)(puVar5 + 0xd) | 2;
            }
            *(byte *)(puVar5 + 0xd) = bVar16;
          }
LAB_0c47f8c4:
          uVar9 = param_3;
          if (puVar5[1] == 0) {
            if (bVar17 == 0x3d) {
              uVar10 = (*pcRam200a1a04)(acStack_2030);
              pcVar2 = pcRam200a1a04;
              puVar5[1] = uVar10;
              iVar8 = (*pcVar2)(puVar21);
              puVar5[2] = iVar8;
              if ((puVar5[1] != 0) && (iVar8 != 0)) {
                iVar8 = FUN_0c0667be(puVar21,0x2c79eec9);
                iVar11 = func_0x0c434888(puVar21);
                if (iVar8 == iVar11) {
                  iVar8 = FUN_0c0667be(acStack_2030,0x2c79eec9);
                  iVar11 = func_0x0c434888(acStack_2030);
                  if (iVar8 == iVar11) goto LAB_0c47f974;
                }
                FUN_0c12d600(param_1,0x2c79d398);
              }
            }
            goto LAB_0c47f90e;
          }
          if (uVar6 == 0) {
            iVar8 = free_incoming_data(0x2c65c990,acStack_2030);
            if (iVar8 == 0) {
              iVar8 = free_incoming_data(0x2c79d3c5,acStack_2030);
              if (iVar8 == 0) {
                if (bVar17 == 0x3d) goto LAB_0c47fa1e;
              }
              else {
                *(undefined1 *)((int)puVar5 + 0x2f) = 1;
              }
            }
            else {
              if ((cVar3 == '\0') && (uVar9 = (uint)*(byte *)(param_2 + 0x408), uVar9 != 0))
              goto LAB_0c47f90e;
              *(undefined1 *)((int)puVar5 + 0x2d) = 1;
            }
          }
          else {
LAB_0c47fa1e:
            iVar8 = free_incoming_data(0x2c6848d9,acStack_2030);
            if (iVar8 == 0) {
              iVar8 = free_incoming_data(0x2c79d3ce,acStack_2030);
              if ((iVar8 != 0) && ((char)*puVar21 != '\0')) {
                if ((char)*puVar21 == '.') {
                  puVar21 = (uint *)((int)puVar21 + 1);
                }
                iVar8 = free_incoming_data(puVar21,0x2c655f98);
                if ((iVar8 == 0) &&
                   ((iVar8 = FUN_0c0667a4(puVar21,0x2e), iVar8 == 0 ||
                    (*(char *)(iVar8 + 1) == '\0')))) {
                  param_6 = (uint *)0x2c5e8ede;
                  puVar12 = (uint *)0x2c5e8ede;
                }
                else {
                  puVar12 = param_6;
                  if (param_6 == (uint *)0x0) {
                    puVar12 = puVar21;
                  }
                }
                iVar8 = reminder_keyevent_cb(puVar12);
                if (param_6 != (uint *)0x0) {
                  if (iVar8 == 0) {
                    iVar11 = cont_label(puVar21,param_6);
                    if (iVar11 == 0) goto LAB_0c47fad8;
                  }
                  else {
                    iVar11 = func_0x0c434c78();
                    if (iVar11 != 0) {
LAB_0c47fad8:
                      FUN_0c12d600(param_1,0x2c79d3d5,puVar21);
                      uStack_2034 = param_3;
                      goto LAB_0c47f974;
                    }
                  }
                }
                FUN_0c124010(puVar5 + 5,puVar21);
                if (puVar5[5] != 0) {
                  if (iVar8 == 0) {
                    *(undefined1 *)(puVar5 + 0xb) = 1;
                  }
                  goto LAB_0c47f974;
                }
                goto LAB_0c47f90e;
              }
              iVar8 = free_incoming_data(0x2c6584c1,acStack_2030);
              if (iVar8 == 0) {
                iVar8 = free_incoming_data(0x2c79d402,acStack_2030);
                if (iVar8 == 0) {
                  iVar8 = free_incoming_data(0x2c79d40a,acStack_2030);
                  if (iVar8 == 0) goto LAB_0c47f974;
                  FUN_0c124010(puVar5 + 8,puVar21);
                  iVar8 = puVar5[8];
                }
                else {
                  FUN_0c124010(puVar5 + 10,puVar21);
                  iVar8 = puVar5[10];
                }
              }
              else {
                FUN_0c124010(puVar5 + 9,puVar21);
                iVar8 = puVar5[9];
              }
            }
            else {
              FUN_0c124010(puVar5 + 3,puVar21);
              if (puVar5[3] == 0) goto LAB_0c47f90e;
              (*pcRam200a19cc)(puVar5[4]);
              iVar8 = FUN_0c124034(puVar5[3]);
              puVar5[4] = iVar8;
            }
            if (iVar8 == 0) goto LAB_0c47f90e;
          }
        }
LAB_0c47f974:
        uVar9 = uStack_2034;
        if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) goto LAB_0c47f90e;
        pbVar4 = (byte *)(pcVar7 + 1);
        do {
          pbVar15 = pbVar4;
          bVar17 = *pbVar15;
          if (bVar17 == 0) break;
          pbVar4 = pbVar15 + 1;
        } while ((bVar17 == 0x20) || (bVar17 == 9));
        pcVar7 = (char *)FUN_0c0667a4(pbVar15,0x3b);
        if ((pcVar7 == (char *)0x0) &&
           ((bVar17 == 0 || (pcVar7 = (char *)FUN_0c0667a4(pbVar15,0), pcVar7 == (char *)0x0))))
        goto LAB_0c47f90e;
      } while( true );
    }
LAB_0c47f78e:
    (*pcRam200a19cc)(puVar5);
    return;
  }
  auStack_1030[0] = param_3;
  iVar8 = FUN_0c066608(param_5,0x2c653def,10);
  if (iVar8 == 0) {
    param_5 = param_5 + 10;
    *(undefined1 *)((int)puVar5 + 0x2f) = 1;
  }
  if (*param_5 == 0x23) goto LAB_0c47f78e;
  puVar13 = (undefined1 *)FUN_0c0667a4(param_5,0xd);
  if (puVar13 != (undefined1 *)0x0) {
    *puVar13 = 0;
  }
  puVar13 = (undefined1 *)FUN_0c0667a4(param_5,10);
  if (puVar13 != (undefined1 *)0x0) {
    *puVar13 = 0;
  }
  pcVar7 = (char *)FUN_0c066952(param_5,0x2c77e18b,auStack_1030);
  iVar8 = 0;
  uVar6 = 0;
  while (pcVar7 != (char *)0x0) {
    if (uVar6 != 0) {
      if (iVar8 != 6) goto LAB_0c47fb8a;
      goto LAB_0c47ffb6;
    }
    switch(iVar8) {
    case 0:
      if (*pcVar7 == '.') {
        pcVar7 = pcVar7 + 1;
      }
      iVar11 = (*pcRam200a1a04)(pcVar7);
      puVar5[5] = iVar11;
      goto code_r0x0c47fe7e;
    case 1:
      iVar11 = free_incoming_data(pcVar7,0x2c6de8c5);
      if (iVar11 != 0) {
        iVar11 = 1;
      }
      *(char *)(puVar5 + 0xb) = (char)iVar11;
      break;
    case 2:
      iVar11 = func_0x0c434c78(0x2c6de8c5,pcVar7);
      if ((iVar11 == 0) || (iVar11 = func_0x0c434c78(0x2c653dfa,pcVar7), iVar11 == 0)) {
        iVar8 = (*pcRam200a1a04)(0x2c65f041);
        pcVar2 = pcRam200a1a04;
        puVar5[3] = iVar8;
        iVar11 = (*pcVar2)(0x2c65f041);
        puVar5[4] = iVar11;
        if (iVar11 == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = (uint)(iVar8 == 0);
        }
        goto code_r0x0c47ff18;
      }
      iVar11 = (*pcRam200a1a04)(pcVar7);
      puVar5[3] = iVar11;
      if (iVar11 == 0) goto code_r0x0c47ffac;
      iVar11 = FUN_0c124034();
      puVar5[4] = iVar11;
      goto code_r0x0c47fe7e;
    case 3:
code_r0x0c47ff18:
      *(undefined1 *)((int)puVar5 + 0x2d) = 0;
      iVar8 = free_incoming_data(pcVar7,0x2c6de8c5);
      if (iVar8 != 0) {
        if ((cVar3 == '\0') && (*(char *)(param_2 + 0x408) == '\0')) {
          iVar8 = 3;
          goto code_r0x0c47ffac;
        }
        *(undefined1 *)((int)puVar5 + 0x2d) = 1;
      }
      iVar8 = 3;
      break;
    case 4:
      uVar6 = alarm_enable_alarm(pcVar7,0,10,puVar5 + 6);
      if (uVar6 != 0) {
        uVar6 = 1;
      }
      break;
    case 5:
      iVar11 = (*pcRam200a1a04)(pcVar7);
      puVar5[1] = iVar11;
      if (iVar11 == 0) {
code_r0x0c47ffac:
        uVar6 = 1;
      }
      else {
        iVar14 = alarm_del_cb(0x2c79d386,iVar11,9);
        if (iVar14 == 0) {
          iVar11 = alarm_del_cb(0x2c79d390,iVar11,7);
          if (iVar11 == 0) break;
          bVar17 = *(byte *)(puVar5 + 0xd) | 2;
        }
        else {
          bVar17 = *(byte *)(puVar5 + 0xd) | 1;
        }
        *(byte *)(puVar5 + 0xd) = bVar17;
      }
      break;
    case 6:
      iVar11 = (*pcRam200a1a04)(pcVar7);
      puVar5[2] = iVar11;
code_r0x0c47fe7e:
      uVar6 = (uint)(iVar11 == 0);
    }
    pcVar7 = (char *)FUN_0c066952(0,0x2c77e18b,auStack_1030);
    iVar8 = iVar8 + 1;
  }
  if (iVar8 == 6) {
LAB_0c47ffb6:
    iVar8 = (*pcRam200a1a04)(0x2c62996e);
    puVar5[2] = iVar8;
    if ((iVar8 == 0) || (uVar6 != 0)) goto LAB_0c47fb8a;
  }
  else if ((uVar6 != 0) || (iVar8 != 7)) goto LAB_0c47fb8a;
LAB_0c47fc16:
  if ((((-1 < (int)((uint)*(byte *)(puVar5 + 0xd) << 0x1f)) ||
       (*(char *)((int)puVar5 + 0x2d) != '\0')) &&
      ((-1 < (int)((uint)*(byte *)(puVar5 + 0xd) << 0x1e) ||
       ((((*(char *)((int)puVar5 + 0x2d) != '\0' && (puVar5[3] != 0)) &&
         (iVar8 = func_0x0c434c78(puVar5[3],0x2c65f041), iVar8 == 0)) &&
        (*(char *)(puVar5 + 0xb) == '\0')))))) &&
     (((*(char *)(param_2 + 0x408) != '\0' || (*(char *)(param_2 + 0x409) == '\0')) ||
      (puVar5[6] != 0 || puVar5[7] != 0)))) {
    *(char *)((int)puVar5 + 0x2e) = *(char *)(param_2 + 0x408);
    iVar8 = *(int *)(param_2 + 0x40c) + 1;
    *(int *)(param_2 + 0x40c) = iVar8;
    puVar5[0xc] = iVar8;
    if (param_4 == 0) {
      FUN_0c1240a0(param_2);
    }
    puVar20 = (undefined4 *)0x0;
    iVar8 = FUN_0c123fb0(puVar5[5]);
    puVar22 = (undefined4 *)0x0;
    puVar23 = (undefined4 *)0x0;
    puVar24 = (undefined4 *)0x0;
    puVar25 = *(undefined4 **)(param_2 + iVar8 * 4);
    do {
      if (puVar25 == (undefined4 *)0x0) {
        if (puVar23 != (undefined4 *)0x0) {
          *puVar23 = *puVar22;
          puVar23[0xc] = puVar22[0xc];
          (*pcRam200a19cc)(puVar22[1]);
          (*pcRam200a19cc)(puVar22[2]);
          (*pcRam200a19cc)(puVar22[5]);
          (*pcRam200a19cc)(puVar22[3]);
          (*pcRam200a19cc)(puVar22[4]);
          (*pcRam200a19cc)(puVar22[8]);
          (*pcRam200a19cc)(puVar22[9]);
          (*pcRam200a19cc)(puVar22[10]);
          uVar10 = puVar23[1];
          uVar18 = puVar23[2];
          uVar19 = puVar23[3];
          *puVar22 = *puVar23;
          puVar22[1] = uVar10;
          puVar22[2] = uVar18;
          puVar22[3] = uVar19;
          uVar10 = puVar23[5];
          uVar18 = puVar23[6];
          uVar19 = puVar23[7];
          puVar22[4] = puVar23[4];
          puVar22[5] = uVar10;
          puVar22[6] = uVar18;
          puVar22[7] = uVar19;
          uVar10 = puVar23[9];
          uVar18 = puVar23[10];
          uVar19 = puVar23[0xb];
          puVar22[8] = puVar23[8];
          puVar22[9] = uVar10;
          puVar22[10] = uVar18;
          puVar22[0xb] = uVar19;
          pcVar2 = pcRam200a19cc;
          uVar10 = puVar23[0xd];
          puVar22[0xc] = puVar23[0xc];
          puVar22[0xd] = uVar10;
          (*pcVar2)(puVar23);
          puVar5 = puVar22;
        }
        if (*(char *)(param_2 + 0x408) != '\0') {
          uVar10 = 0x2c79d333;
          if (puVar20 != (undefined4 *)0x0) {
            uVar10 = 0x2c79d32a;
          }
          FUN_0c12d600(param_1,0x2c79d458,uVar10,puVar5[1],puVar5[2],puVar5[5],puVar5[3]);
        }
        if (puVar20 == (undefined4 *)0x0) {
          if (puVar24 == (undefined4 *)0x0) {
            *(undefined4 **)(param_2 + iVar8 * 4) = puVar5;
          }
          else {
            *puVar24 = puVar5;
          }
          *(int *)(param_2 + 0x404) = *(int *)(param_2 + 0x404) + 1;
        }
        uVar6 = puVar5[6];
        iVar8 = puVar5[7];
        if (uVar6 == 0 && iVar8 == 0) {
          return;
        }
        iVar11 = *(int *)(param_2 + 0x414);
        bVar26 = uVar6 < *(uint *)(param_2 + 0x410);
        if ((int)((iVar8 - iVar11) - (uint)bVar26) < 0 ==
            (SBORROW4(iVar8,iVar11) != SBORROW4(iVar8 - iVar11,(uint)bVar26))) {
          return;
        }
        *(uint *)(param_2 + 0x410) = uVar6;
        *(int *)(param_2 + 0x414) = iVar8;
        return;
      }
      iVar11 = free_incoming_data(puVar25[1],puVar5[1]);
      if (iVar11 != 0) {
        if (puVar25[5] == 0) {
          if (puVar5[5] == 0) goto LAB_0c480050;
        }
        else if ((puVar5[5] != 0) && (iVar11 = free_incoming_data(), iVar11 != 0)) {
LAB_0c480050:
          iVar11 = puVar25[4];
          if (((iVar11 != 0) &&
              (((puVar5[4] != 0 && (*(char *)((int)puVar25 + 0x2d) != '\0')) &&
               (*(char *)((int)puVar5 + 0x2d) == '\0')))) && (cVar3 == '\0')) {
            iVar14 = FUN_0c0667a4(iVar11 + 1,0x2f);
            if (iVar14 == 0) {
              iVar14 = func_0x0c434888(iVar11);
            }
            else {
              iVar14 = iVar14 - iVar11;
            }
            iVar11 = alarm_del_cb(puVar25[4],puVar5[4],iVar14);
            if (iVar11 != 0) {
              FUN_0c12d600(param_1,0x2c79d412,puVar5[1],puVar5[5]);
              break;
            }
          }
        }
      }
      if ((puVar23 == (undefined4 *)0x0) &&
         (iVar11 = free_incoming_data(puVar25[1],puVar5[1]), iVar11 != 0)) {
        if (puVar25[5] == 0) {
          if (puVar5[5] != 0) goto LAB_0c4800b2;
        }
        else if (((puVar5[5] == 0) || (iVar11 = free_incoming_data(), iVar11 == 0)) ||
                (*(char *)(puVar25 + 0xb) != *(char *)(puVar5 + 0xb))) {
LAB_0c4800b2:
          if (puVar20 == (undefined4 *)0x0) goto LAB_0c4800b6;
        }
        if (puVar25[4] == 0) {
          if (puVar5[4] != 0) goto LAB_0c4800da;
LAB_0c4800c0:
          puVar20 = (undefined4 *)(uint)*(byte *)((int)puVar5 + 0x2e);
          puVar22 = puVar25;
          puVar23 = puVar5;
          if (puVar20 == (undefined4 *)0x0) {
            if (*(char *)((int)puVar25 + 0x2e) != '\0') break;
            puVar20 = (undefined4 *)0x1;
          }
        }
        else if (puVar5[4] == 0) {
LAB_0c4800da:
          puVar20 = (undefined4 *)0x0;
          puVar23 = puVar20;
        }
        else {
          iVar11 = free_incoming_data();
          if (iVar11 != 0) goto LAB_0c4800c0;
          puVar20 = (undefined4 *)0x0;
        }
      }
LAB_0c4800b6:
      puVar24 = puVar25;
      puVar25 = (undefined4 *)*puVar25;
    } while( true );
  }
LAB_0c47fb8a:
  FUN_0c123f24(puVar5);
  return;
LAB_0c47f90e:
  pcVar7 = (char *)puVar5[10];
  if (pcVar7 == (char *)0x0) {
    if (puVar5[8] != 0) {
      lVar27 = FUN_0c133710();
      if (lVar27 == 0) {
LAB_0c47fb52:
        uVar10 = 1;
      }
      else {
        if (-1 < lVar27) {
          *(longlong *)(puVar5 + 6) = lVar27;
          goto LAB_0c47fb84;
        }
        uVar10 = 0;
      }
      uVar18 = 0;
      goto LAB_0c47f938;
    }
  }
  else {
    if (*pcVar7 == '\"') {
      pcVar7 = pcVar7 + 1;
    }
    iVar8 = alarm_enable_alarm(pcVar7,0,10,puVar5 + 6);
    if (iVar8 == 1) {
LAB_0c47f930:
      uVar10 = 0xffffffff;
      uVar18 = 0x7fffffff;
LAB_0c47f938:
      puVar5[6] = uVar10;
      puVar5[7] = uVar18;
    }
    else if (iVar8 == 0) {
      uVar6 = puVar5[6];
      iVar8 = puVar5[7];
      if (uVar6 == 0 && iVar8 == 0) goto LAB_0c47fb52;
      bVar26 = ~(uint)lVar27 < uVar6;
      iVar11 = 0x7fffffff - (int)((ulonglong)lVar27 >> 0x20);
      if ((int)((iVar11 - iVar8) - (uint)bVar26) < 0 !=
          (SBORROW4(iVar11,iVar8) != SBORROW4(iVar11 - iVar8,(uint)bVar26))) goto LAB_0c47f930;
      *(longlong *)(puVar5 + 6) = lVar27 + *(longlong *)(puVar5 + 6);
    }
  }
LAB_0c47fb84:
  if (uVar9 != 0) goto LAB_0c47fb8a;
  if ((puVar5[5] == 0) && (param_6 != (uint *)0x0)) {
    iVar8 = (*pcRam200a1a04)(param_6);
    puVar5[5] = iVar8;
    if (iVar8 == 0) goto LAB_0c47fb8a;
  }
  if ((puVar5[3] == 0) && (param_7 != 0)) {
    iVar8 = FUN_0c0667a4(param_7,0x3f);
    if (iVar8 == 0) {
      iVar8 = FUN_0c066682(param_7,0x2f);
    }
    else {
      iVar8 = FUN_0c1346c0(param_7,0x2f,iVar8 - param_7,&param_7);
    }
    if (iVar8 != 0) {
      iVar11 = (iVar8 - param_7) + 1;
      iVar8 = (*pcRam200a19d0)((iVar8 - param_7) + 2);
      puVar5[3] = iVar8;
      if (iVar8 == 0) goto LAB_0c47fb8a;
      func_0x0c4349f0(iVar8,param_7,iVar11,&param_7);
      *(undefined1 *)(puVar5[3] + iVar11) = 0;
      iVar8 = FUN_0c124034(puVar5[3]);
      puVar5[4] = iVar8;
      if (iVar8 == 0) goto LAB_0c47fb8a;
    }
  }
  if (puVar5[1] == 0) goto LAB_0c47fb8a;
  *(char *)(param_1 + 300) = *(char *)(param_1 + 300) + '\x01';
  goto LAB_0c47fc16;
}


