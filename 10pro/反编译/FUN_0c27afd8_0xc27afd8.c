// FUN_0c27afd8 @ 0xc27afd8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c27afd8(int *param_1,byte *param_2,longlong *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  int iVar24;
  longlong lVar25;
  byte *pbStack_258;
  int iStack_238;
  byte bStack_22b;
  byte bStack_22a;
  char cStack_229;
  undefined4 uStack_228;
  
  *param_1 = 0;
  iVar4 = func_0x0c4c85b0(param_2);
  puVar5 = (undefined1 *)report_screen_on_count_power_event(iVar4 + 1);
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0;
    iVar6 = async_complete_screen_state_change(1,0x12d8);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 0x12c4) = iVar4;
      *(undefined1 **)(iVar6 + 0x12c8) = puVar5;
      iStack_238 = 0;
      iVar4 = 0;
      pbVar21 = (byte *)0x1;
      lVar3 = 1;
      pbVar22 = param_2;
      do {
        bVar11 = *pbVar22;
        if (bVar11 == 0) {
          if (iVar4 == 0) {
            *param_3 = lVar3;
            *param_1 = iVar6;
            return 0;
          }
LAB_0c27b5d8:
          if ((param_4 == 0) ||
             (puVar15 = *(undefined4 **)(iVar6 + 0x12d0), puVar15 == (undefined4 *)0x0))
          goto LAB_0c27b242;
          pbVar21 = *(byte **)(iVar6 + 0x12d4);
          goto LAB_0c27b45e;
        }
        if (iVar4 != 0) goto LAB_0c27b5d8;
        iVar19 = 0;
        pbVar13 = *(byte **)(iVar6 + 0x12c8);
        do {
          switch(bVar11) {
          case 0x5b:
            iVar18 = FUN_0c130bb0(pbVar22,0x5d);
            if (((iVar18 == 0) || (uVar12 = (iVar18 - (int)pbVar22) + 1, 0x7f < uVar12)) ||
               (iVar18 = aRF(), iVar18 == 0)) {
code_r0x0c27b192:
              if (pbVar22[1] != 0x5d) goto code_r0x0c27b0ba;
              uVar12 = 2;
            }
            else {
              func_0x0c4c8db0(&uStack_228,pbVar22,uVar12);
              *(undefined1 *)((int)&uStack_228 + uVar12) = 0;
              iVar24 = FUN_0c2687c8(iVar18,0,&uStack_228,0x200);
              FUN_0c268160(iVar18);
              if (iVar24 != 0) goto code_r0x0c27b192;
              if (uVar12 == 0) goto code_r0x0c27b0ba;
            }
            func_0x0c4c8db0(pbVar13,pbVar22,uVar12);
            pbVar17 = pbVar13 + uVar12;
            pbVar22 = pbVar22 + uVar12;
            iVar19 = iVar19 + uVar12;
            goto code_r0x0c27b0b2;
          case 0x5c:
            bVar2 = pbVar22[1];
            if (bVar2 == 0x7b) {
code_r0x0c27b09a:
              pbVar22 = pbVar22 + 1;
              pbVar21 = pbVar21 + 1;
              bVar11 = bVar2;
            }
            else if (bVar2 < 0x7c) {
              if ((bVar2 == 0x5b) || (bVar2 == 0x5d)) goto code_r0x0c27b09a;
            }
            else if (bVar2 == 0x7d) {
              pbVar22 = pbVar22 + 1;
              pbVar21 = pbVar21 + 1;
              bVar11 = bVar2;
            }
            break;
          case 0x5d:
          case 0x7d:
            puVar15 = (undefined4 *)0x2cb4ca50;
            goto LAB_0c27b232;
          case 0x7b:
            goto code_r0x0c27b0ba;
          }
          pbVar22 = pbVar22 + 1;
          pbVar21 = pbVar21 + 1;
          iVar19 = iVar19 + 1;
          pbVar17 = pbVar13 + 1;
          *pbVar13 = bVar11;
code_r0x0c27b0b2:
          bVar11 = *pbVar22;
          pbVar13 = pbVar17;
        } while (bVar11 != 0);
code_r0x0c27b0ba:
        pbStack_258 = pbVar21;
        pbVar17 = pbVar22;
        if (iVar19 == 0) {
          iVar18 = *(int *)(iVar6 + 0x12c0);
          if (*pbVar22 != 0x5b) {
            if (*pbVar22 == 0x7b) {
              iVar24 = iVar6 + iVar18 * 0x30;
              pbVar13 = *(byte **)(iVar6 + 0x12c8);
              *(undefined1 *)(iVar6 + iVar18 * 0x30) = 1;
              *(int *)(iVar24 + 4) = iStack_238;
              iVar19 = iStack_238 + 1;
              *(undefined4 *)(iVar24 + 0x18) = 0;
              *(undefined4 *)(iVar24 + 8) = 0;
              pbStack_258 = pbVar21 + 1;
              pbVar17 = pbVar22 + 1;
              *(undefined4 *)(iVar24 + 0x10) = 0;
              *(undefined4 *)(iVar24 + 0x14) = 0;
              pbVar23 = pbVar17;
LAB_0c27b11a:
              do {
                bVar11 = *pbVar23;
                if (0x7d < bVar11) goto LAB_0c27b26c;
                if (bVar11 < 0x5b) {
                  if (bVar11 == 0) {
                    uVar12 = *(int *)(iVar6 + 0x12c0) + 1;
                    *(byte **)(iVar6 + 0x12d4) = pbVar21;
                    *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4ca70;
                    *(uint *)(iVar6 + 0x12c0) = uVar12;
                    goto joined_r0x0c27b496;
                  }
                  if (bVar11 == 0x2c) goto code_r0x0c27b390;
                  goto LAB_0c27b26c;
                }
                switch(bVar11) {
                case 0x5b:
                case 0x7b:
                  uVar12 = *(int *)(iVar6 + 0x12c0) + 1;
                  *(byte **)(iVar6 + 0x12d4) = pbStack_258;
                  *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4ca80;
                  *(uint *)(iVar6 + 0x12c0) = uVar12;
                  goto joined_r0x0c27b54a;
                case 0x5c:
                  pbVar1 = pbVar23 + 1;
                  if (*pbVar1 != 0) {
                    pbVar23 = pbVar23 + 1;
                    pbStack_258 = pbStack_258 + 1;
                    bVar11 = *pbVar1;
                  }
                default:
LAB_0c27b26c:
                  pbStack_258 = pbStack_258 + 1;
                  *pbVar13 = bVar11;
                  pbVar13 = pbVar13 + 1;
                  pbVar23 = pbVar23 + 1;
                  break;
                case 0x5d:
                  uVar12 = *(int *)(iVar6 + 0x12c0) + 1;
                  *(byte **)(iVar6 + 0x12d4) = pbStack_258;
                  *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4caac;
                  *(uint *)(iVar6 + 0x12c0) = uVar12;
joined_r0x0c27b496:
                  iVar4 = 3;
                  iStack_238 = iVar19;
                  pbVar22 = pbVar17;
                  pbVar21 = pbStack_258;
                  goto joined_r0x0c27b54a;
                case 0x7d:
                  if (pbVar17 == pbVar23) {
                    iVar4 = 3;
                    iVar18 = *(int *)(iVar6 + 0x12c0);
                    *(byte **)(iVar6 + 0x12d4) = pbStack_258;
                    *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4ca90;
                    iStack_238 = iVar19;
                  }
                  else {
                    iVar24 = iVar6 + iVar18 * 0x30;
                    uVar12 = *(uint *)(iVar24 + 0x10);
                    lVar3 = lVar3 * CONCAT44(*(int *)(iVar24 + 0x14) + (uint)(0xfffffffe < uVar12),
                                             uVar12 + 1);
code_r0x0c27b390:
                    *pbVar13 = 0;
                    iVar24 = iVar6 + iVar18 * 0x30;
                    if (*(int *)(iVar24 + 8) == 0) {
                      iVar8 = report_screen_on_count_power_event(4);
                      *(int *)(iVar24 + 8) = iVar8;
                      if (iVar8 != 0) goto LAB_0c27b3bc;
LAB_0c27b602:
                      *(int *)(iVar6 + 0x12d4) = iVar8;
LAB_0c27b60a:
                      iVar4 = 0x1b;
                      iVar18 = *(int *)(iVar6 + 0x12c0);
                      *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4f760;
                      iStack_238 = iVar19;
                    }
                    else {
                      iVar8 = power_event_report_callback
                                        (*(int *)(iVar24 + 8),(*(int *)(iVar24 + 0x10) + 1) * 4);
                      if (iVar8 == 0) {
                        *(undefined4 *)(iVar6 + 0x12d4) = 0;
                        goto LAB_0c27b60a;
                      }
                      *(int *)(iVar24 + 8) = iVar8;
LAB_0c27b3bc:
                      iVar20 = iVar6 + iVar18 * 0x30;
                      iVar24 = *(int *)(iVar20 + 0x10);
                      uVar9 = FUN_0c1306b4(*(undefined4 *)(iVar6 + 0x12c8));
                      *(undefined4 *)(iVar8 + iVar24 * 4) = uVar9;
                      uVar12 = *(uint *)(iVar20 + 0x10);
                      iVar8 = *(int *)(*(int *)(iVar20 + 8) + uVar12 * 4);
                      if (iVar8 == 0) goto LAB_0c27b602;
                      *(uint *)(iVar20 + 0x10) = uVar12 + 1;
                      *(uint *)(iVar20 + 0x14) =
                           *(int *)(iVar20 + 0x14) + (uint)(0xfffffffe < uVar12);
                      if (*pbVar23 != 0x7d) goto code_r0x0c27b406;
                      iVar18 = *(int *)(iVar6 + 0x12c0);
                      pbVar17 = pbVar23 + 1;
                      iStack_238 = iVar19;
                    }
                  }
                  goto LAB_0c27b218;
                }
              } while( true );
            }
            goto LAB_0c27b218;
          }
          iVar19 = iVar6 + iVar18 * 0x30;
          *(int *)(iVar19 + 4) = iStack_238;
          iVar24 = iStack_238 + 1;
          pbStack_258 = pbVar21 + 1;
          pbVar17 = pbVar22 + 1;
          if (0x19 < (pbVar22[1] & 0xffffffdf) - 0x41) {
            if (pbVar22[1] - 0x30 < 10) {
              *(undefined1 *)(iVar6 + iVar18 * 0x30) = 3;
              *(undefined4 *)(iVar19 + 0x18) = 0;
              if (pbVar22[1] == 0x30) {
                pbVar21 = pbVar22 + 2;
                do {
                  *(byte **)(iVar19 + 0x18) = pbVar21 + (-1 - (int)pbVar22);
                  bVar11 = *pbVar21;
                  pbVar21 = pbVar21 + 1;
                } while (bVar11 - 0x30 < 10);
              }
              puVar15 = (undefined4 *)FUN_0c1245bc();
              *puVar15 = 0;
              uVar12 = FUN_0c12c2f0(pbVar17,&uStack_228,10);
              piVar7 = (int *)FUN_0c1245bc();
              if (((*piVar7 == 0) && (pbVar17 != uStack_228)) && (*uStack_228 == 0x2d)) {
                pbVar21 = uStack_228 + 1;
                bVar11 = uStack_228[1];
                while (uVar10 = (uint)bVar11, uVar10 != 0) {
                  if ((uVar10 != 0x20) && (uVar10 != 9)) {
                    if (9 < uVar10 - 0x30) break;
                    puVar15 = (undefined4 *)FUN_0c1245bc();
                    *puVar15 = 0;
                    uVar10 = FUN_0c12c2f0(pbVar21,&uStack_228,10);
                    piVar7 = (int *)FUN_0c1245bc();
                    if (*piVar7 != 0) break;
                    if (*uStack_228 == 0x3a) {
                      pbVar21 = uStack_228 + 1;
                      puVar15 = (undefined4 *)FUN_0c1245bc();
                      *puVar15 = 0;
                      uVar14 = FUN_0c12c2f0(pbVar21,&uStack_228,10);
                      piVar7 = (int *)FUN_0c1245bc();
                      if (((*piVar7 != 0) || (uStack_228 == (byte *)0x0)) || (*uStack_228 != 0x5d))
                      break;
                      pbStack_258 = uStack_228 + ((int)pbStack_258 - (int)pbVar22);
                      pbVar22 = uStack_228 + 1;
                      if (uVar14 == 0) goto LAB_0c27b36a;
                      if (uVar12 == uVar10) {
                        if (uVar14 != 1) goto LAB_0c27b36a;
                      }
                      else if ((uVar10 < uVar12) || (uVar10 - uVar12 < uVar14)) goto LAB_0c27b36a;
                    }
                    else {
                      if (*uStack_228 != 0x5d) break;
                      pbStack_258 = uStack_228 + ((int)pbStack_258 - (int)pbVar22);
                      pbVar22 = uStack_228 + 1;
                      if ((uVar12 != uVar10) && (uVar10 < uVar12)) goto LAB_0c27b36a;
                      uVar14 = 1;
                    }
                    iVar19 = iVar6 + iVar18 * 0x30;
                    *(uint *)(iVar19 + 0x10) = uVar10;
                    *(undefined4 *)(iVar19 + 0x14) = 0;
                    *(uint *)(iVar19 + 0x20) = uVar12;
                    *(undefined4 *)(iVar19 + 0x24) = 0;
                    *(uint *)(iVar19 + 8) = uVar12;
                    *(uint *)(iVar19 + 0x28) = uVar14;
                    *(undefined4 *)(iVar19 + 0x2c) = 0;
                    *(undefined4 *)(iVar19 + 0xc) = 0;
                    lVar25 = FUN_0c67e758(uVar10 - uVar12,-(uint)(uVar10 < uVar12),uVar14,0);
                    lVar3 = (lVar25 + 1) * lVar3;
                    iVar18 = *(int *)(iVar6 + 0x12c0);
                    pbVar17 = pbVar22;
                    iStack_238 = iVar24;
                    goto LAB_0c27b218;
                  }
                  pbVar21 = pbVar21 + 1;
                  bVar11 = *pbVar21;
                }
                pbStack_258 = pbVar21 + ((int)pbStack_258 - (int)pbVar17);
              }
LAB_0c27b36a:
              iVar4 = 3;
              *(byte **)(iVar6 + 0x12d4) = pbStack_258;
              iVar18 = *(int *)(iVar6 + 0x12c0);
              *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4cad0;
              iStack_238 = iVar24;
            }
            else {
              iVar4 = 3;
              *(byte **)(iVar6 + 0x12d4) = pbStack_258;
              *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4cadc;
              iStack_238 = iVar24;
            }
            goto LAB_0c27b218;
          }
          *(undefined1 *)(iVar6 + iVar18 * 0x30) = 2;
          iVar19 = xcE(pbVar17,0x2cb4cac8,&bStack_22b,&bStack_22a,&cStack_229);
          if (iVar19 == 3) {
            if (cStack_229 == ':') {
              puVar15 = (undefined4 *)FUN_0c1245bc();
              *puVar15 = 0;
              uVar14 = FUN_0c12c2f0(pbVar22 + 5,&uStack_228,10);
              piVar7 = (int *)FUN_0c1245bc();
              if (((*piVar7 == 0) && (pbVar22 + 5 != uStack_228)) && (*uStack_228 == 0x5d)) {
                pbStack_258 = uStack_228 + ((int)pbStack_258 - (int)pbVar22);
                pbVar17 = uStack_228 + 1;
                if ((uVar14 != 0) && (-1 < (int)uVar14)) {
                  uVar10 = (uint)bStack_22b;
                  uVar12 = (uint)bStack_22a;
                  if (uVar10 != uVar12) goto LAB_0c27b4c4;
                  if (uVar14 == 1) {
                    iVar19 = 0;
                    goto LAB_0c27b4d8;
                  }
                }
              }
            }
            else if (cStack_229 == ']') {
              uVar10 = (uint)bStack_22b;
              uVar12 = (uint)bStack_22a;
              pbVar17 = pbVar22 + 5;
              pbStack_258 = pbVar21 + 5;
              if (uVar12 == uVar10) {
                uVar14 = 1;
                iVar19 = 0;
              }
              else {
                uVar14 = 1;
LAB_0c27b4c4:
                if (((uVar12 < uVar10) || (uVar16 = uVar12 - uVar10, uVar16 < uVar14)) ||
                   (0x19 < (int)uVar16)) goto LAB_0c27b434;
                iVar19 = (int)uVar16 / (int)uVar14;
              }
LAB_0c27b4d8:
              iVar18 = iVar6 + iVar18 * 0x30;
              *(char *)(iVar18 + 8) = (char)uVar10;
              *(char *)(iVar18 + 10) = (char)uVar10;
              *(char *)(iVar18 + 9) = (char)uVar12;
              *(uint *)(iVar18 + 0xc) = uVar14;
              iVar18 = *(int *)(iVar6 + 0x12c0);
              lVar3 = lVar3 * (iVar19 + 1);
              iStack_238 = iVar24;
              goto LAB_0c27b218;
            }
          }
LAB_0c27b434:
          uVar12 = *(int *)(iVar6 + 0x12c0) + 1;
          *(byte **)(iVar6 + 0x12d4) = pbStack_258;
          *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4cad0;
          *(uint *)(iVar6 + 0x12c0) = uVar12;
joined_r0x0c27b54a:
          iVar4 = 3;
          iStack_238 = iStack_238 + 1;
          pbVar22 = pbVar22 + 1;
          pbVar21 = pbStack_258;
        }
        else {
          *pbVar13 = 0;
          uVar9 = *(undefined4 *)(iVar6 + 0x12c8);
          iVar18 = *(int *)(iVar6 + 0x12c0);
          iVar24 = iVar6 + iVar18 * 0x30;
          *(undefined1 *)(iVar6 + iVar18 * 0x30) = 1;
          *(undefined4 *)(iVar24 + 4) = 0xffffffff;
          *(undefined4 *)(iVar24 + 0x18) = 0;
          *(undefined4 *)(iVar24 + 0x10) = 1;
          *(undefined4 *)(iVar24 + 0x14) = 0;
          piVar7 = (int *)report_screen_on_count_power_event(4);
          *(int **)(iVar24 + 8) = piVar7;
          if (piVar7 != (int *)0x0) {
            iVar24 = report_screen_on_count_power_event(iVar19 + 1);
            *piVar7 = iVar24;
            if (iVar24 != 0) {
              func_0x0c4c8db0(iVar24,uVar9,iVar19);
              *(undefined1 *)(iVar24 + iVar19) = 0;
              goto LAB_0c27b218;
            }
          }
          *(undefined4 *)(iVar6 + 0x12d4) = 0;
          iVar4 = 0x1b;
          *(undefined4 *)(iVar6 + 0x12d0) = 0x2cb4f760;
LAB_0c27b218:
          uVar12 = iVar18 + 1;
          *(uint *)(iVar6 + 0x12c0) = uVar12;
          pbVar22 = pbVar17;
          pbVar21 = pbStack_258;
        }
joined_r0x0c27b54a:
      } while (uVar12 < 100);
      puVar15 = (undefined4 *)0x2cb4ca40;
LAB_0c27b232:
      *(undefined4 **)(iVar6 + 0x12d0) = puVar15;
      *(byte **)(iVar6 + 0x12d4) = pbVar21;
      if (param_4 == 0) {
        iVar4 = 3;
      }
      else {
        iVar4 = 3;
LAB_0c27b45e:
        if (pbVar21 != (byte *)0x0) {
          wakeup_next_send(&uStack_228,0x200,0x2cb4caf4,puVar15,pbVar21,param_2,pbVar21 + -1,
                           0x2cc124d0);
          puVar15 = &uStack_228;
        }
        FUN_0c254ea8(param_4,0x2cb4a458,iVar4,puVar15);
      }
LAB_0c27b242:
      FUN_0c27af48(iVar6);
      *(undefined4 *)param_3 = 1;
      *(undefined4 *)((int)param_3 + 4) = 0;
      return iVar4;
    }
    aod_alarm_cb(puVar5);
  }
  return 0x1b;
code_r0x0c27b406:
  pbVar13 = *(byte **)(iVar6 + 0x12c8);
  pbStack_258 = pbStack_258 + 1;
  pbVar23 = pbVar23 + 1;
  goto LAB_0c27b11a;
}


