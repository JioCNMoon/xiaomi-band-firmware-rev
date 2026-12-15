// FUN_0ca4b164 @ 0xca4b164  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca4b164(int *param_1,uint *param_2,byte *param_3,int param_4,int *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  byte bVar12;
  undefined1 uVar13;
  uint uVar14;
  int iVar15;
  code *pcVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  undefined1 *puVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  undefined8 unaff_d8;
  int unaff_s18;
  undefined8 uVar28;
  int iStack_10c;
  char *pcStack_108;
  undefined1 *puStack_104;
  int *piStack_100;
  int iStack_f4;
  int iStack_f0;
  int *piStack_e8;
  int iStack_e4;
  uint uStack_e0;
  undefined1 *puStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [132];
  
  iVar15 = *param_1;
  piStack_e8 = param_5;
  if (param_2 == (uint *)0x0) {
    param_2 = &uStack_e0;
  }
  uVar6 = (*(code *)param_1[2])(param_1);
  if (*param_3 == 0) {
    iStack_f0 = 0;
LAB_0ca4bda4:
    *param_2 = uVar6;
  }
  else {
    iStack_f4 = 0;
    iStack_f0 = 0;
    bVar3 = false;
    uStack_e0 = uVar6;
    do {
      iVar7 = FUN_0ca3e14c();
      if (iVar7 != 0) {
        while (iVar7 = FUN_0ca3e14c(uVar6), iVar7 != 0) {
          uVar6 = (*(code *)param_1[2])(param_1);
          uStack_e0 = uVar6;
        }
      }
      do {
        pbVar26 = param_3;
        param_3 = pbVar26 + 1;
        uVar19 = (uint)*pbVar26;
        iVar7 = FUN_0ca3e14c(uVar19);
      } while (iVar7 != 0);
      if (uVar19 != 0x25) {
        if ((0 < (int)uVar6) && (uVar19 == uVar6)) {
          uVar6 = (*(code *)param_1[2])(param_1);
          param_3 = pbVar26 + 1;
          uStack_e0 = uVar6;
          goto LAB_0ca4b1e2;
        }
        break;
      }
      if (pbVar26[1] == 0) {
        iVar7 = 0;
        bVar2 = false;
        iStack_e4 = 0;
LAB_0ca4b31e:
        iVar22 = FUN_0ca4edf8(0x2ccfd4c4);
        uVar19 = uVar6;
        if (iVar22 == 0) {
          iVar22 = FUN_0ca4edf8(0x2ccfd4d0,*param_3);
          if (iVar22 != 0) {
            piVar20 = (int *)0x0;
            if (bVar2) {
              piVar24 = (int *)0x0;
            }
            else if (iVar7 < 1) {
              if (param_4 == 0) {
                piVar24 = (int *)0x0;
                piVar20 = piStack_e8;
                piStack_e8 = piStack_e8 + 1;
              }
              else {
                piVar24 = (int *)0x0;
                piVar20 = (int *)*piStack_e8;
                piStack_e8 = piStack_e8 + 1;
              }
            }
            else if (param_4 == 0) {
              piVar24 = piStack_e8;
              piStack_e8 = piStack_e8 + 2;
            }
            else {
              piVar24 = (int *)*piStack_e8;
              piStack_e8 = piStack_e8 + 1;
            }
            while (iVar22 = FUN_0ca3e14c(uVar6), iVar22 != 0) {
              uVar6 = (*(code *)param_1[2])(param_1);
              uStack_e0 = uVar6;
            }
            if ((int)uVar6 < 1) goto LAB_0ca4b44e;
            if (0x7e < iStack_e4 - 1U) {
              iStack_e4 = 0x7f;
            }
            iStack_10c = 10;
            pcStack_108 = (char *)((int)&uStack_bc + 3);
            iVar22 = 0;
            bVar1 = false;
            iVar8 = 0;
            bVar4 = bVar1;
            bVar5 = bVar1;
            if (0x45 < (int)uVar6) goto LAB_0ca4bd54;
LAB_0ca4bc64:
            if ((int)uVar6 < 0x2b) {
              uVar19 = uVar6 & 0xffffffdf;
              if (uVar19 != 0x50) goto LAB_0ca4be5c;
              goto LAB_0ca4bd64;
            }
            switch(uVar6) {
            case 0x2b:
            case 0x2d:
              if (bVar1) goto LAB_0ca4bcb2;
              break;
            default:
              if (9 < uVar6 - 0x30) {
                uVar19 = uVar6 & 0xffffffdf;
                goto LAB_0ca4be5c;
              }
              break;
            case 0x2e:
              if (!bVar5) {
                bVar1 = true;
                bVar5 = true;
                goto LAB_0ca4bd34;
              }
LAB_0ca4bcb2:
              auStack_b8[iVar22] = 0;
              puVar10 = (undefined4 *)FUN_0ca40254();
              uVar17 = *puVar10;
              puVar10 = (undefined4 *)FUN_0ca40254();
              *puVar10 = 0;
              if (iVar7 < 1) {
                unaff_s18 = FUN_0ca495cc(auStack_b8,&puStack_dc);
              }
              else {
                unaff_d8 = FUN_0ca495e4();
              }
              piStack_100 = (int *)auStack_b8;
              if (((int *)puStack_dc == piStack_100) ||
                 (piVar11 = (int *)FUN_0ca40254(), *piVar11 == 0x22)) goto LAB_0ca4bf7e;
              puVar10 = (undefined4 *)FUN_0ca40254();
              *puVar10 = uVar17;
              if (bVar2) goto LAB_0ca4b744;
              if (iVar7 < 1) {
                *piVar20 = unaff_s18;
              }
              else {
                *(undefined8 *)piVar24 = unaff_d8;
              }
              goto LAB_0ca4b73e;
            case 0x45:
              goto LAB_0ca4bd2c;
            }
LAB_0ca4bd32:
            do {
              bVar1 = true;
LAB_0ca4bd34:
              pcStack_108 = pcStack_108 + 1;
              *pcStack_108 = (char)uVar6;
              uVar6 = (*(code *)param_1[2])(param_1);
              iVar22 = iVar22 + 1;
              uStack_e0 = uVar6;
              if (iVar22 == iStack_e4) break;
              iVar8 = iVar22;
              if ((int)uVar6 < 0x46) goto LAB_0ca4bc64;
LAB_0ca4bd54:
              iVar22 = iVar8;
              if (uVar6 == 0x65) {
LAB_0ca4bd2c:
                if (iStack_10c == 10) {
LAB_0ca4bd6a:
                  if (bVar4) break;
                  bVar4 = true;
                  bVar1 = false;
                  goto LAB_0ca4bd34;
                }
                goto LAB_0ca4bd32;
              }
              uVar19 = uVar6 & 0xffffffdf;
              if (uVar19 == 0x58) {
                if ((iVar22 == 0) || (*pcStack_108 != '0')) break;
                iStack_10c = 0x10;
                goto LAB_0ca4bd34;
              }
              if (uVar19 == 0x50) {
LAB_0ca4bd64:
                if (iStack_10c == 0x10) goto LAB_0ca4bd6a;
                break;
              }
LAB_0ca4be5c:
            } while (uVar19 - 0x41 < 6);
            goto LAB_0ca4bcb2;
          }
          if (*param_3 == 0x6e) {
            if (!bVar2) {
              iVar22 = *param_1 - iVar15;
              if (0 < (int)uVar6) {
                iVar22 = iVar22 + -1;
              }
              switch(iVar7) {
              default:
                piVar20 = piStack_e8 + 1;
                if (param_4 != 0) {
                  piStack_e8 = (int *)*piStack_e8;
                }
                *piStack_e8 = iVar22;
                piStack_e8 = piVar20;
                break;
              case 2:
                if (param_4 == 0) {
                  piVar20 = piStack_e8 + 2;
                }
                else {
                  piVar20 = piStack_e8 + 1;
                  piStack_e8 = (int *)*piStack_e8;
                }
                *piStack_e8 = iVar22;
                piStack_e8[1] = 0;
                piStack_e8 = piVar20;
                break;
              case -2:
                if (param_4 == 0) {
                  piVar20 = (int *)((int)piStack_e8 + 1);
                }
                else {
                  piVar20 = piStack_e8 + 1;
                  piStack_e8 = (int *)*piStack_e8;
                }
                *(char *)piStack_e8 = (char)iVar22;
                piStack_e8 = piVar20;
                break;
              case -1:
                if (param_4 == 0) {
                  piVar20 = (int *)((int)piStack_e8 + 2);
                }
                else {
                  piVar20 = piStack_e8 + 1;
                  piStack_e8 = (int *)*piStack_e8;
                }
                *(short *)piStack_e8 = (short)iVar22;
                piStack_e8 = piVar20;
              }
            }
            goto LAB_0ca4b744;
          }
          if (*param_3 != 0x25) {
LAB_0ca4b44e:
            param_3 = param_3 + 1;
            goto LAB_0ca4b1e2;
          }
          while (iVar7 = FUN_0ca3e14c(uVar6), iVar7 != 0) {
            uVar6 = (*(code *)param_1[2])(param_1);
            uStack_e0 = uVar6;
          }
          if (uVar6 == 0x25) {
            uVar6 = (*(code *)param_1[2])(param_1);
            param_3 = param_3 + 1;
            uStack_e0 = uVar6;
            goto LAB_0ca4b1e2;
          }
          break;
        }
        while (iVar22 = FUN_0ca3e14c(uVar19), iVar22 != 0) {
          uVar19 = (*(code *)param_1[2])(param_1);
          uStack_e0 = uVar19;
        }
        uVar6 = uVar19;
        if ((int)uVar19 < 1) goto LAB_0ca4b44e;
        if (0x7e < iStack_e4 - 1U) {
          iStack_e4 = 0x7f;
        }
        iVar22 = 0;
        switch(*param_3) {
        default:
          bVar1 = true;
          goto code_r0x0ca4b536;
        case 0x62:
          puVar21 = auStack_b8;
          if ((uVar19 != 0x2d) && (uVar19 != 0x2b)) goto code_r0x0ca4b68c;
          do {
            pcVar16 = (code *)param_1[2];
            *puVar21 = (char)uVar19;
            uVar19 = (*pcVar16)(param_1);
            iVar22 = iVar22 + 1;
            uStack_e0 = uVar19;
            if (iStack_e4 == iVar22) {
              uVar23 = 2;
              goto code_r0x0ca4ba40;
            }
            if ((uVar19 == 0x2d) || (uVar19 == 0x2b)) break;
            puVar21 = puVar21 + 1;
code_r0x0ca4b68c:
          } while (uVar19 - 0x30 < 2);
          uVar23 = 2;
code_r0x0ca4b698:
          auStack_b8[iVar22] = 0;
          puVar10 = (undefined4 *)FUN_0ca40254();
          uVar17 = *puVar10;
          puVar10 = (undefined4 *)FUN_0ca40254();
          *puVar10 = 0;
          uVar6 = uVar19;
          goto joined_r0x0ca4b6b8;
        case 0x69:
          uVar23 = 10;
          iVar8 = 0;
          iVar22 = 0;
          puVar21 = auStack_b8;
          do {
            if (uVar19 == 0x30) {
              if (iVar22 == 0) {
                iVar22 = 1;
                uVar23 = 8;
              }
            }
            else {
              iVar18 = iVar8;
              if ((int)uVar19 < 0x31) {
                if ((uVar19 != 0x2b) && (uVar19 != 0x2d)) break;
                if (iVar8 != 0) {
                  auStack_b8[iVar8] = 0;
                  puVar10 = (undefined4 *)FUN_0ca40254();
                  uVar17 = *puVar10;
                  puVar10 = (undefined4 *)FUN_0ca40254();
                  *puVar10 = 0;
                  uVar6 = uVar19;
                  goto joined_r0x0ca4ba08;
                }
              }
              else if ((uVar19 & 0xffffffdf) == 0x58) {
                if (iVar22 != 1) break;
                iVar22 = 2;
                uVar23 = 0x10;
              }
              else {
                if (uVar19 - 0x30 < 8) {
                  if (uVar23 < 8) break;
                }
                else if (uVar19 - 0x38 < 2) {
                  if (uVar23 < 10) break;
                }
                else if (((5 < uVar19 - 0x61) && (5 < uVar19 - 0x41)) || (uVar23 != 0x10)) break;
                iVar22 = 2;
              }
            }
            pcVar16 = (code *)param_1[2];
            *puVar21 = (char)uVar19;
            uVar19 = (*pcVar16)(param_1);
            iVar8 = iVar8 + 1;
            puVar21 = puVar21 + 1;
            iVar18 = iStack_e4;
            uStack_e0 = uVar19;
          } while (iStack_e4 != iVar8);
          auStack_b8[iVar18] = 0;
          puVar10 = (undefined4 *)FUN_0ca40254();
          uVar17 = *puVar10;
          puVar10 = (undefined4 *)FUN_0ca40254();
          *puVar10 = 0;
          uVar6 = uStack_e0;
joined_r0x0ca4ba08:
          if (iVar7 == 2) goto LAB_0ca4b9c0;
          goto code_r0x0ca4b580;
        case 0x6f:
          puVar21 = auStack_b8;
          if ((uVar19 != 0x2d) && (uVar19 != 0x2b)) goto code_r0x0ca4b638;
          do {
            pcVar16 = (code *)param_1[2];
            *puVar21 = (char)uVar19;
            uVar19 = (*pcVar16)(param_1);
            iVar22 = iVar22 + 1;
            uStack_e0 = uVar19;
            if (iStack_e4 == iVar22) {
              uVar23 = 8;
              goto code_r0x0ca4ba40;
            }
            if ((uVar19 == 0x2d) || (uVar19 == 0x2b)) break;
            puVar21 = puVar21 + 1;
code_r0x0ca4b638:
          } while (uVar19 - 0x30 < 8);
          uVar23 = 8;
code_r0x0ca4b644:
          auStack_b8[iVar22] = 0;
          break;
        case 0x70:
          iVar7 = 1;
        case 0x58:
        case 0x78:
          iVar8 = 0;
          iVar22 = 0;
          puVar21 = auStack_b8;
          do {
            if (uVar19 == 0x30) {
              if (iVar8 == 0) {
                iVar8 = 1;
              }
            }
            else {
              if ((int)uVar19 < 0x31) {
                if ((uVar19 == 0x2b) || (uVar19 == 0x2d)) {
                  if (iVar22 == 0) goto code_r0x0ca4ba22;
code_r0x0ca4bb16:
                  uVar23 = 0x10;
                  goto code_r0x0ca4b644;
                }
code_r0x0ca4b954:
                if (5 < (uVar19 & 0xffffffdf) - 0x41) {
                  uVar23 = 0x10;
                  goto code_r0x0ca4b698;
                }
              }
              else if ((uVar19 & 0xffffffdf) == 0x58) {
                if (iVar8 != 1) goto code_r0x0ca4bb16;
              }
              else if (9 < uVar19 - 0x30) goto code_r0x0ca4b954;
              iVar8 = 2;
            }
code_r0x0ca4ba22:
            pcVar16 = (code *)param_1[2];
            *puVar21 = (char)uVar19;
            uVar19 = (*pcVar16)(param_1);
            iVar22 = iVar22 + 1;
            puVar21 = puVar21 + 1;
            uStack_e0 = uVar19;
          } while (iStack_e4 != iVar22);
          uVar23 = 0x10;
code_r0x0ca4ba40:
          auStack_b8[iStack_e4] = 0;
          uVar19 = uStack_e0;
          break;
        case 0x75:
          bVar1 = false;
code_r0x0ca4b536:
          puVar21 = auStack_b8;
          if (uVar19 == 0x2d) goto LAB_0ca4b5dc;
          if (uVar19 == 0x2b) goto LAB_0ca4b5dc;
          while (uVar19 - 0x30 < 10) {
LAB_0ca4b5dc:
            pcVar16 = (code *)param_1[2];
            *puVar21 = (char)uVar19;
            uVar19 = (*pcVar16)(param_1);
            iVar22 = iVar22 + 1;
            uStack_e0 = uVar19;
            if (((iStack_e4 == iVar22) || (uVar19 == 0x2d)) || (uVar19 == 0x2b)) break;
            puVar21 = puVar21 + 1;
          }
          auStack_b8[iVar22] = 0;
          puVar10 = (undefined4 *)FUN_0ca40254();
          uVar17 = *puVar10;
          puVar10 = (undefined4 *)FUN_0ca40254();
          *puVar10 = 0;
          if (iVar7 == 2) {
            uVar23 = 10;
            uVar6 = uStack_e0;
            if (bVar1) {
LAB_0ca4b9c0:
              piStack_100 = (int *)auStack_b8;
              uVar28 = FUN_0ca48584(piStack_100,&puStack_dc,uVar23);
              iVar7 = 2;
              iVar22 = 0;
              goto LAB_0ca4b594;
            }
            goto LAB_0ca4ba66;
          }
          uVar23 = 10;
          if (!bVar1) goto LAB_0ca4b6bc;
code_r0x0ca4b580:
          piStack_100 = (int *)auStack_b8;
          iVar22 = FUN_0ca48520(piStack_100,&puStack_dc,uVar23);
          uVar28 = 0;
          uVar6 = uVar19;
          goto LAB_0ca4b594;
        }
        puVar10 = (undefined4 *)FUN_0ca40254();
        uVar17 = *puVar10;
        puVar10 = (undefined4 *)FUN_0ca40254();
        *puVar10 = 0;
        uVar6 = uStack_e0;
joined_r0x0ca4b6b8:
        if (iVar7 == 2) {
LAB_0ca4ba66:
          piStack_100 = (int *)auStack_b8;
          uVar28 = FUN_0ca48748(piStack_100,&puStack_dc,uVar23);
          iVar7 = 2;
          iVar22 = 0;
        }
        else {
LAB_0ca4b6bc:
          piStack_100 = (int *)auStack_b8;
          iVar22 = FUN_0ca48634(piStack_100,&puStack_dc,uVar23);
          uVar28 = 0;
          uVar6 = uVar19;
        }
LAB_0ca4b594:
        piStack_100 = (int *)auStack_b8;
        if (((int *)puStack_dc == piStack_100) ||
           (piVar20 = (int *)FUN_0ca40254(), *piVar20 == 0x22)) {
LAB_0ca4bf7e:
          *param_2 = uVar6;
          return iStack_f0;
        }
        puVar10 = (undefined4 *)FUN_0ca40254();
        *puVar10 = uVar17;
        if (!bVar2) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
          switch(iVar7) {
          case 0:
            if (param_4 == 0) {
              piVar20 = piStack_e8;
              piStack_e8 = piStack_e8 + 2;
            }
            else {
              piVar20 = (int *)*piStack_e8;
              piStack_e8 = piStack_e8 + 1;
            }
            *(undefined8 *)piVar20 = uVar28;
            break;
          default:
            piVar20 = piStack_e8 + 1;
            if (param_4 != 0) {
              piStack_e8 = (int *)*piStack_e8;
            }
            *piStack_e8 = iVar22;
            piStack_e8 = piVar20;
          }
LAB_0ca4b73e:
          iStack_f0 = iStack_f0 + 1;
        }
LAB_0ca4b744:
        param_3 = param_3 + 1;
        iStack_f4 = iStack_f4 + 1;
      }
      else {
        iVar8 = FUN_0ca4edf8(0x2ccfd4ac);
        iVar7 = 0;
        bVar2 = false;
        iVar22 = 0;
        while (iVar18 = 0, iStack_e4 = iVar22, iVar8 == 0) {
          uVar19 = (uint)*param_3;
          pbVar26 = param_3 + 1;
          bVar12 = *pbVar26;
          if (uVar19 < 0x4d) {
            if (0x29 < uVar19) {
              switch(uVar19) {
              case 0x2a:
                bVar2 = true;
                break;
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
                pbVar26 = param_3;
                do {
                  pbVar25 = pbVar26;
                  pbVar26 = pbVar25 + 1;
                } while (*pbVar26 - 0x30 < 10);
                FUN_0ca4ecfc(auStack_b8,param_3,pbVar26 + (1 - (int)param_3));
                iStack_e4 = FUN_0ca4803c(auStack_b8);
                bVar12 = pbVar25[1];
                break;
              case 0x48:
                goto FUN_0ca4b3a8;
              case 0x4c:
                goto FUN_0ca4b30e;
              }
            }
            goto FUN_0ca4b2ca;
          }
          if (0x12 < (uVar19 - 0x68 & 0xff)) goto FUN_0ca4b2ca;
          switch(uVar19 - 0x68) {
          case 0:
FUN_0ca4b3a8:
            if ((bVar12 & 0xdf) == 0x48) {
              iVar7 = -2;
              pbVar26 = param_3 + 2;
              bVar12 = *pbVar26;
            }
            else {
              iVar7 = -1;
            }
            break;
          case 2:
            iVar7 = 2;
            break;
          case 4:
FUN_0ca4b30e:
            if ((bVar12 & 0xdf) != 0x4c) goto FUN_0ca4b318;
            iVar7 = 2;
            pbVar26 = param_3 + 2;
            bVar12 = *pbVar26;
            break;
          case 0x12:
FUN_0ca4b318:
            iVar7 = 1;
            param_3 = pbVar26;
            if (bVar12 != 0) goto code_r0x0ca4b2cc;
            goto LAB_0ca4b31e;
          }
FUN_0ca4b2ca:
          param_3 = pbVar26;
          if (bVar12 == 0) goto LAB_0ca4b31e;
code_r0x0ca4b2cc:
          iVar8 = FUN_0ca4edf8(0x2ccfd4ac);
          param_3 = pbVar26;
          iVar22 = iStack_e4;
        }
        bVar12 = *param_3;
        if (bVar12 == 0x25) goto LAB_0ca4b31e;
        piVar20 = piStack_e8;
        if (bVar12 == 0x73) {
          if (bVar2) {
            piStack_100 = (int *)0x0;
          }
          else {
            if (param_4 == 0) {
              piStack_100 = piStack_e8;
              piStack_e8 = (int *)((int)piStack_e8 + iVar22);
            }
            else {
              piStack_100 = (int *)*piStack_e8;
              piStack_e8 = piStack_e8 + 1;
            }
            *(undefined1 *)piStack_100 = 0;
          }
          while (iVar8 = FUN_0ca3e14c(uVar6), iVar8 != 0) {
            uVar6 = (*(code *)param_1[2])(param_1);
            uStack_e0 = uVar6;
          }
          if (0 < (int)uVar6) {
            if (iVar22 == 0) {
              iVar8 = 0;
              do {
                iVar9 = FUN_0ca3e14c(uVar6);
                if (iVar9 != 0) break;
                if (!bVar2) {
                  *(char *)((int)piStack_100 + iVar8) = (char)uVar6;
                }
                uVar6 = (*(code *)param_1[2])(param_1);
                iVar8 = iVar8 + 1;
                uStack_e0 = uVar6;
              } while (0 < (int)uVar6);
              if (!bVar2) goto LAB_0ca4bbc0;
            }
            else {
              iVar8 = 0;
              if (bVar2) {
                while ((iVar8 < iVar22 && (0 < (int)uVar6))) {
                  iVar9 = FUN_0ca3e14c(uVar6);
                  iVar8 = iVar8 + 1;
                  if (iVar9 != 0) break;
                  uVar6 = (*(code *)param_1[2])(param_1);
                  uStack_e0 = uVar6;
                }
              }
              else {
                puStack_104 = (undefined1 *)((int)piStack_100 + -1);
                iVar8 = 0;
                while (((iVar8 < iVar22 && (0 < (int)uVar6)) &&
                       (iVar9 = FUN_0ca3e14c(uVar6), iVar9 == 0))) {
                  puStack_104 = puStack_104 + 1;
                  *puStack_104 = (char)uVar6;
                  uVar6 = (*(code *)param_1[2])(param_1);
                  iVar8 = iVar8 + 1;
                  uStack_e0 = uVar6;
                }
LAB_0ca4bbc0:
                iStack_f0 = iStack_f0 + 1;
                *(undefined1 *)((int)piStack_100 + iVar8) = 0;
              }
            }
            iStack_f4 = iStack_f4 + 1;
          }
          bVar12 = *param_3;
          piVar20 = piStack_e8;
        }
        piStack_e8 = piVar20;
        if (bVar12 != 0x5b) {
          bVar3 = true;
          if (bVar12 != 99) goto LAB_0ca4b31e;
          if (bVar2) {
            if (0 < (int)uVar6) {
              if (iVar22 == 0) {
                iVar22 = 1;
                iStack_e4 = 1;
              }
              else if (iVar22 < 1) goto LAB_0ca4bda4;
              do {
                if ((int)uVar6 < 1) {
                  if (iStack_e4 == iVar18) goto LAB_0ca4b822;
                  goto LAB_0ca4bda4;
                }
                uVar6 = (*(code *)param_1[2])(param_1);
                iVar18 = iVar18 + 1;
                uStack_e0 = uVar6;
              } while (iVar18 < iVar22);
              if (iVar22 != iVar18) goto LAB_0ca4bda4;
LAB_0ca4b822:
              iStack_f4 = iStack_f4 + 1;
            }
          }
          else {
            if (param_4 == 0) {
              piStack_e8 = (int *)((int)piVar20 + iVar22);
            }
            else {
              piStack_e8 = piVar20 + 1;
              piVar20 = (int *)*piVar20;
            }
            *(undefined1 *)piVar20 = 0;
            if (0 < (int)uVar6) {
              if (iVar22 == 0) {
                iStack_e4 = 1;
              }
              else if (iVar22 < 1) goto LAB_0ca4bda4;
              puVar21 = (undefined1 *)((int)piVar20 + -1);
              iVar7 = 0;
              do {
                if ((int)uVar6 < 1) break;
                puVar21 = puVar21 + 1;
                *puVar21 = (char)uVar6;
                uVar6 = (*(code *)param_1[2])(param_1);
                iVar7 = iVar7 + 1;
                uStack_e0 = uVar6;
              } while (iVar7 < iStack_e4);
              if (iVar7 == iStack_e4) {
                iStack_f0 = iStack_f0 + 1;
                goto LAB_0ca4b822;
              }
              goto LAB_0ca4bda4;
            }
          }
          param_3 = param_3 + 1;
          goto LAB_0ca4b1e2;
        }
        bVar3 = true;
        uVar19 = (uint)param_3[1];
        if (uVar19 == 0x5e) {
          bVar12 = param_3[2];
          param_3 = param_3 + 3;
          func_0x0cbbb510(&uStack_d8,0,0x20);
          if (bVar12 != 0) {
            uVar13 = true;
            uVar19 = (uint)bVar12;
            goto LAB_0ca4b82e;
          }
LAB_0ca4b86e:
          uStack_d8 = ~uStack_d8;
          uStack_d4 = ~uStack_d4;
          uStack_d0 = ~uStack_d0;
          uStack_cc = ~uStack_cc;
          uStack_c8 = ~uStack_c8;
          uStack_c4 = ~uStack_c4;
          uStack_c0 = ~uStack_c0;
          uStack_bc = ~uStack_bc;
        }
        else {
          param_3 = param_3 + 2;
          func_0x0cbbb510(&uStack_d8,0,0x20);
          if (uVar19 != 0) {
            uVar13 = false;
LAB_0ca4b82e:
            do {
              uVar23 = uVar19;
              *(byte *)((int)&uStack_d8 + ((int)uVar23 >> 3)) =
                   (byte)(1 << (uVar23 & 7)) | *(byte *)((int)&uStack_d8 + ((int)uVar23 >> 3));
              for (param_3 = param_3 + 1; uVar19 = (uint)param_3[-1], uVar19 == 0x2d;
                  param_3 = param_3 + 2) {
                uVar27 = (uint)*param_3;
                if ((uVar27 == 0x5d) || (uVar14 = uVar23, (int)uVar27 < (int)uVar23))
                goto LAB_0ca4b82e;
                do {
                  uVar14 = uVar14 + 1;
                  *(byte *)((int)&uStack_d8 + ((int)uVar14 >> 3)) =
                       (byte)(1 << (uVar14 & 7)) | *(byte *)((int)&uStack_d8 + ((int)uVar14 >> 3));
                } while ((int)uVar14 < (int)uVar27);
                iVar7 = (uVar27 - uVar23) + -1;
                if ((int)uVar27 <= (int)uVar23) {
                  iVar7 = 0;
                }
                uVar23 = uVar23 + 1 + iVar7;
              }
            } while ((uVar19 != 0x5d) && (uVar19 != 0));
            if ((bool)uVar13) goto LAB_0ca4b86e;
          }
        }
        if (bVar2) {
          if ((int)uVar6 < 1) goto LAB_0ca4b1e2;
          if (iVar22 == 0) {
            piVar20 = (int *)0x0;
LAB_0ca4bdb4:
            iVar7 = 0;
            while( true ) {
              if (((int)uVar6 < 1) ||
                 (-1 < ((int)(uint)*(byte *)((int)&uStack_d8 + ((int)uVar6 >> 3)) >> (uVar6 & 7)) <<
                       0x1f)) break;
              if (!bVar2) {
                *(char *)((int)piVar20 + iVar7) = (char)uVar6;
              }
              uVar6 = (*(code *)param_1[2])(param_1);
              iVar7 = iVar7 + 1;
              uStack_e0 = uVar6;
            }
            if (iVar7 == 0) goto LAB_0ca4bda4;
            if (!bVar2) goto LAB_0ca4b7cc;
          }
          else {
            iVar7 = 0;
            while( true ) {
              if (((iVar22 <= iVar7) || ((int)uVar6 < 1)) ||
                 (-1 < ((int)(uint)*(byte *)((int)&uStack_d8 + ((int)uVar6 >> 3)) >> (uVar6 & 7)) <<
                       0x1f)) break;
              uVar6 = (*(code *)param_1[2])(param_1);
              iVar7 = iVar7 + 1;
              uStack_e0 = uVar6;
            }
            if (iVar7 == 0) goto LAB_0ca4bda4;
          }
LAB_0ca4b524:
          iStack_f4 = iStack_f4 + 1;
        }
        else {
          if (param_4 == 0) {
            piStack_e8 = (int *)((int)piVar20 + iVar22);
          }
          else {
            piStack_e8 = piVar20 + 1;
            piVar20 = (int *)*piVar20;
          }
          *(undefined1 *)piVar20 = 0;
          if (0 < (int)uVar6) {
            if (iVar22 == 0) goto LAB_0ca4bdb4;
            puVar21 = (undefined1 *)((int)piVar20 + -1);
            iVar7 = 0;
            while (((iVar7 < iVar22 && (0 < (int)uVar6)) &&
                   (((int)(uint)*(byte *)((int)&uStack_d8 + ((int)uVar6 >> 3)) >> (uVar6 & 7)) <<
                    0x1f < 0))) {
              puVar21 = puVar21 + 1;
              *puVar21 = (char)uVar6;
              uVar6 = (*(code *)param_1[2])(param_1);
              iVar7 = iVar7 + 1;
              uStack_e0 = uVar6;
            }
            if (iVar7 != 0) {
LAB_0ca4b7cc:
              iStack_f0 = iStack_f0 + 1;
              *(undefined1 *)((int)piVar20 + iVar7) = 0;
              goto LAB_0ca4b524;
            }
            goto LAB_0ca4bda4;
          }
        }
      }
LAB_0ca4b1e2:
    } while (*param_3 != 0);
    *param_2 = uVar6;
    if (iStack_f4 == 0) {
      if (bVar3) {
        iStack_f0 = -1;
      }
      return iStack_f0;
    }
  }
  return iStack_f0;
}


