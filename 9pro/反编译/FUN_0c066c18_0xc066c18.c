// FUN_0c066c18 @ 0xc066c18  (thumb)

int FUN_0c066c18(undefined4 param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  int *piVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  bool bVar23;
  undefined8 unaff_d8;
  undefined8 uVar24;
  undefined4 uStack_120;
  int *piStack_118;
  int *piStack_114;
  int *piStack_110;
  int *piStack_10c;
  int *piStack_104;
  int iStack_100;
  int *piStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined1 *puStack_f0;
  int iStack_ec;
  code *pcStack_e8;
  undefined *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  byte abStack_d8 [32];
  undefined1 auStack_b8 [132];
  
  pcStack_e8 = (code *)&UNK_0c0e5005;
  puStack_e4 = &UNK_0c0e5031;
  iStack_ec = 0;
  uStack_dc = 0x7fffffff;
  uStack_e0 = param_1;
  uVar6 = FUN_0c065004(&iStack_ec);
  piStack_118 = (int *)0x0;
  piStack_114 = (int *)0x0;
  piStack_110 = (int *)0x0;
  piStack_10c = (int *)0x0;
  iStack_f8 = 0;
  iStack_f4 = 0;
  piStack_104 = (int *)0x0;
  bVar2 = false;
  piStack_fc = param_3;
LAB_0c066c5a:
  do {
    if (*param_2 == 0) {
LAB_0c066c5e:
      if ((iStack_f4 == 0) && (bVar2)) {
        iStack_f8 = -1;
      }
      return iStack_f8;
    }
    iVar7 = SeApi_WiredEnable_lower_layer();
    if (iVar7 != 0) {
      while (iVar7 = SeApi_WiredEnable_lower_layer(uVar6), iVar7 != 0) {
        uVar6 = (*pcStack_e8)(&iStack_ec);
      }
    }
    do {
      pbVar12 = param_2;
      uVar13 = (uint)*pbVar12;
      uVar24 = SeApi_WiredEnable_lower_layer(uVar13,pbVar12 + 1);
      param_2 = (byte *)((ulonglong)uVar24 >> 0x20);
    } while ((int)uVar24 != 0);
    if (uVar13 != 0x25) {
      if ((0 < (int)uVar6) && (uVar13 == uVar6)) break;
      goto LAB_0c066c5e;
    }
    iVar7 = 0;
    bVar3 = false;
    iStack_100 = 0;
    for (; *param_2 != 0; param_2 = param_2 + 1) {
      uVar24 = FUN_0c0667a4(0x2c5e415b);
      uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 != 0) {
        if (uVar13 != 0x25) {
          if (uVar13 == 0x73) {
            if (bVar3) {
              iVar19 = 0;
            }
            else {
              iVar19 = *piStack_fc;
              *(bool *)iVar19 = bVar3;
              piStack_fc = piStack_fc + 1;
            }
            while (iVar18 = SeApi_WiredEnable_lower_layer(uVar6), iVar18 != 0) {
              uVar6 = (*pcStack_e8)(&iStack_ec);
            }
            iVar18 = 0;
            if (0 < (int)uVar6) {
              while ((((iVar7 == 0 || (iVar18 < iVar7)) && (0 < (int)uVar6)) &&
                     (iVar8 = SeApi_WiredEnable_lower_layer(uVar6), iVar8 == 0))) {
                if (!bVar3) {
                  *(char *)(iVar19 + iVar18) = (char)uVar6;
                }
                uVar6 = (*pcStack_e8)(&iStack_ec);
                iVar18 = iVar18 + 1;
              }
              if (!bVar3) {
                *(bool *)(iVar19 + iVar18) = bVar3;
                iStack_f8 = iStack_f8 + 1;
              }
              iStack_f4 = iStack_f4 + 1;
            }
          }
          bVar2 = true;
        }
        break;
      }
      if (uVar13 == 0x2a) {
        bVar3 = true;
      }
      else if ((uVar13 & 0xdf) == 0x4c) {
        if ((param_2[1] & 0xdf) == 0x4c) {
          param_2 = param_2 + 1;
LAB_0c066dba:
          iStack_100 = 2;
        }
        else {
          iStack_100 = 1;
        }
      }
      else {
        if (uVar13 == 0x6a) goto LAB_0c066dba;
        if ((uVar13 & 0xdf) == 0x48) {
          if ((param_2[1] & 0xdf) == 0x48) {
            iStack_100 = -2;
            param_2 = param_2 + 1;
          }
          else {
            iStack_100 = -1;
          }
        }
        else {
          pbVar12 = param_2;
          if (uVar13 - 0x31 < 9) {
            do {
              pbVar14 = pbVar12;
              pbVar12 = pbVar14 + 1;
            } while (*pbVar14 - 0x30 < 10);
            FUN_0c0669c8(auStack_b8,param_2,pbVar14 + (1 - (int)param_2));
            iVar7 = FUN_0c065b16(auStack_b8);
            param_2 = pbVar14 + -1;
          }
        }
      }
    }
    bVar1 = *param_2;
    if (bVar1 == 0x5b) {
      uVar13 = (uint)param_2[1];
      bVar23 = uVar13 != 0x5e;
      if (bVar23) {
        param_2 = param_2 + 2;
      }
      else {
        uVar13 = (uint)param_2[2];
        param_2 = param_2 + 3;
      }
      func_0x0c4349c0(abStack_d8,0,0x20);
joined_r0x0c066cf6:
      if (uVar13 != 0) {
        do {
          uVar20 = uVar13;
          abStack_d8[(int)uVar20 >> 3] = (byte)(1 << (uVar20 & 7)) | abStack_d8[(int)uVar20 >> 3];
          param_2 = param_2 + 1;
          while( true ) {
            uVar13 = (uint)param_2[-1];
            if (uVar13 != 0x2d) {
              if (uVar13 == 0x5d) goto LAB_0c066d28;
              goto joined_r0x0c066cf6;
            }
            uVar15 = (uint)*param_2;
            if ((uVar15 == 0x5d) || (uVar11 = uVar20, (int)uVar15 < (int)uVar20)) break;
            do {
              uVar11 = uVar11 + 1;
              abStack_d8[(int)uVar11 >> 3] =
                   (byte)(1 << (uVar11 & 7)) | abStack_d8[(int)uVar11 >> 3];
            } while ((int)uVar11 < (int)uVar15);
            iVar19 = (uVar15 - uVar20) + -1;
            if ((int)uVar15 <= (int)uVar20) {
              iVar19 = 0;
            }
            uVar20 = uVar20 + 1 + iVar19;
            param_2 = param_2 + 2;
          }
        } while( true );
      }
LAB_0c066d28:
      if (!bVar23) {
        iVar19 = 0x20;
        pbVar12 = abStack_d8;
        do {
          iVar19 = iVar19 + -1;
          *pbVar12 = ~*pbVar12;
          pbVar12 = pbVar12 + 1;
        } while (iVar19 != 0);
      }
      param_2 = param_2 + -1;
      if (bVar3) {
        iVar19 = 0;
      }
      else {
        iVar19 = *piStack_fc;
        *(bool *)iVar19 = bVar3;
        piStack_fc = piStack_fc + 1;
      }
      iVar18 = 0;
      if (0 < (int)uVar6) {
        while (((iVar7 == 0 || (iVar18 < iVar7)) &&
               ((0 < (int)uVar6 &&
                (((int)(uint)abStack_d8[(int)uVar6 >> 3] >> (uVar6 & 7)) << 0x1f < 0))))) {
          if (!bVar3) {
            *(char *)(iVar19 + iVar18) = (char)uVar6;
          }
          uVar6 = (*pcStack_e8)(&iStack_ec);
          iVar18 = iVar18 + 1;
        }
        if (iVar18 == 0) {
          return iStack_f8;
        }
        if (bVar3) goto LAB_0c066f94;
        *(bool *)(iVar19 + iVar18) = bVar3;
        goto LAB_0c066d84;
      }
      goto LAB_0c066f9a;
    }
    if (bVar1 == 99) {
      if (bVar3) {
        iVar19 = 0;
      }
      else {
        iVar19 = *piStack_fc;
        *(bool *)iVar19 = bVar3;
        piStack_fc = piStack_fc + 1;
      }
      if (0 < (int)uVar6) {
        iVar18 = 0;
        if (iVar7 == 0) {
          iVar7 = 1;
        }
        for (; iVar18 < iVar7; iVar18 = iVar18 + 1) {
          if ((int)uVar6 < 1) {
            return iStack_f8;
          }
          if (!bVar3) {
            *(char *)(iVar19 + iVar18) = (char)uVar6;
          }
          uVar6 = (*pcStack_e8)(&iStack_ec);
        }
        if (iVar18 != iVar7) {
          return iStack_f8;
        }
        if (!bVar3) goto LAB_0c066d84;
        goto LAB_0c066f94;
      }
      goto LAB_0c066f9a;
    }
    iVar19 = FUN_0c0667a4(0x2c5e4170,bVar1);
    if (iVar19 == 0) {
      iVar19 = FUN_0c0667a4(0x2c5e4178);
      if (iVar19 != 0) {
        puVar21 = (undefined8 *)0x0;
        if (bVar3) {
          puVar22 = (undefined8 *)0x0;
        }
        else {
          puVar22 = (undefined8 *)*piStack_fc;
          if (iStack_100 < 1) {
            *(undefined4 *)puVar22 = 0;
            piStack_fc = piStack_fc + 1;
          }
          else {
            *puVar22 = 0;
            puVar21 = puVar22;
            puVar22 = (undefined8 *)0x0;
            piStack_fc = piStack_fc + 1;
          }
        }
        while (iVar19 = SeApi_WiredEnable_lower_layer(uVar6), iVar19 != 0) {
          uVar6 = (*pcStack_e8)(&iStack_ec);
        }
        if (0 < (int)uVar6) {
          if (0x7e < iVar7 - 1U) {
            iVar7 = 0x7f;
          }
          bVar5 = false;
          bVar23 = false;
          iVar19 = 0;
          bVar4 = bVar23;
          do {
            if ((uVar6 == 0x2d) || (uVar6 == 0x2b)) {
              if (bVar23) break;
LAB_0c06731c:
              bVar23 = true;
            }
            else if (uVar6 == 0x2e) {
              if (bVar5) break;
              bVar23 = true;
              bVar5 = true;
            }
            else {
              if ((uVar6 & 0xffffffdf) != 0x45) {
                if (uVar6 - 0x30 < 10) goto LAB_0c06731c;
                break;
              }
              if (bVar4) break;
              bVar4 = true;
              bVar23 = false;
            }
            iVar18 = iVar19 + 1;
            auStack_b8[iVar19] = (char)uVar6;
            uVar6 = (*pcStack_e8)(&iStack_ec);
            iVar19 = iVar18;
          } while (iVar18 < iVar7);
          auStack_b8[iVar19] = 0;
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar17 = *puVar9;
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar9 = 0;
          if (iStack_100 < 1) {
            FUN_0c065da0(auStack_b8,&puStack_f0,1);
            uStack_120 = FUN_0c4866c8();
          }
          else {
            unaff_d8 = FUN_0c066578(auStack_b8,&puStack_f0);
          }
          if (puStack_f0 == auStack_b8) {
            return iStack_f8;
          }
          piVar10 = (int *)nfc_app_bridge_sem_timedwait();
          if (*piVar10 == 0x22) {
            return iStack_f8;
          }
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar9 = uVar17;
          if (!bVar3) {
            if (iStack_100 < 1) {
              *(undefined4 *)puVar22 = uStack_120;
            }
            else {
              *puVar21 = unaff_d8;
            }
            goto LAB_0c066d84;
          }
          goto LAB_0c066f94;
        }
        goto LAB_0c066f9a;
      }
      if (bVar1 == 0x6e) {
        if (!bVar3) {
          piVar10 = piStack_fc + 1;
          piVar16 = (int *)*piStack_fc;
          iVar7 = iStack_ec;
          if (uVar6 != 0xffffffff) {
            iVar7 = iStack_ec + -1;
          }
          piStack_fc = piVar10;
          switch(iStack_100) {
          case 0:
            *piVar16 = iVar7;
            piStack_114 = piVar16;
            break;
          default:
            *piVar16 = iVar7;
            piStack_110 = piVar16;
            break;
          case 2:
            *piVar16 = iVar7;
            piVar16[1] = 0;
            piStack_10c = piVar16;
            break;
          case -2:
            *(char *)piVar16 = (char)iVar7;
            piStack_104 = piVar16;
            break;
          case -1:
            *(short *)piVar16 = (short)iVar7;
            piStack_118 = piVar16;
          }
        }
        goto LAB_0c066f94;
      }
      if (bVar1 == 0x25) {
        if (uVar6 == 0x25) {
          uVar6 = (*pcStack_e8)(&iStack_ec);
          goto LAB_0c066f9a;
        }
        goto LAB_0c066c5e;
      }
    }
    else {
      if (!bVar3) {
        piVar10 = piStack_fc + 1;
        piVar16 = (int *)*piStack_fc;
        piStack_fc = piVar10;
        switch(iStack_100) {
        case 0:
          *piVar16 = 0;
          piStack_114 = piVar16;
          break;
        default:
          *piVar16 = 0;
          piStack_110 = piVar16;
          break;
        case 2:
          *piVar16 = 0;
          piVar16[1] = 0;
          piStack_10c = piVar16;
          break;
        case -2:
          *(undefined1 *)piVar16 = 0;
          piStack_104 = piVar16;
          break;
        case -1:
          *(undefined2 *)piVar16 = 0;
          piStack_118 = piVar16;
        }
      }
      while (iVar19 = SeApi_WiredEnable_lower_layer(uVar6), iVar19 != 0) {
        uVar6 = (*pcStack_e8)(&iStack_ec);
      }
      if ((int)uVar6 < 1) goto LAB_0c066f9a;
      bVar1 = *param_2;
      if (0x7e < iVar7 - 1U) {
        iVar7 = 0x7f;
      }
      iVar19 = 0;
      if (bVar1 == 0x6f) {
        do {
          iVar18 = iVar19;
          if ((uVar6 == 0x2d) || (uVar6 == 0x2b)) {
            if (iVar19 != 0) break;
          }
          else if (7 < uVar6 - 0x30) break;
          iVar18 = iVar19 + 1;
          auStack_b8[iVar19] = (char)uVar6;
          uVar6 = (*pcStack_e8)(&iStack_ec);
          iVar19 = iVar18;
        } while (iVar18 < iVar7);
        bVar23 = false;
        uVar13 = 8;
      }
      else {
        iVar19 = 0;
        if (bVar1 < 0x70) {
          iVar8 = 0;
          if (bVar1 == 0x62) {
            do {
              iVar18 = iVar8;
              if ((uVar6 == 0x2d) || (uVar6 == 0x2b)) {
                if (iVar8 != 0) break;
              }
              else if (1 < uVar6 - 0x30) break;
              iVar18 = iVar8 + 1;
              auStack_b8[iVar8] = (char)uVar6;
              uVar6 = (*pcStack_e8)(&iStack_ec);
              iVar8 = iVar18;
            } while (iVar18 < iVar7);
            bVar23 = false;
            uVar13 = 2;
          }
          else {
            if (bVar1 != 0x69) {
              bVar23 = bVar1 == 0x58;
              goto LAB_0c067002;
            }
            uVar13 = 10;
            iVar19 = 0;
            iVar8 = 0;
            do {
              iVar18 = iVar8;
              if ((uVar6 == 0x2d) || (uVar6 == 0x2b)) {
                if (iVar8 != 0) break;
              }
              else if (uVar6 == 0x30) {
                if (iVar19 == 0) {
                  iVar19 = 1;
                  uVar13 = 8;
                }
              }
              else if ((uVar6 & 0xffffffdf) == 0x58) {
                if (iVar19 != 1) break;
                iVar19 = 2;
                uVar13 = 0x10;
              }
              else {
                if (7 < uVar6 - 0x30) {
                  if (uVar6 - 0x38 < 2) {
                    if (uVar13 < 10) break;
                  }
                  else if (((5 < uVar6 - 0x61) && (5 < uVar6 - 0x41)) || (uVar13 != 0x10)) break;
                }
                iVar19 = 2;
              }
              iVar18 = iVar8 + 1;
              auStack_b8[iVar8] = (char)uVar6;
              uVar6 = (*pcStack_e8)(&iStack_ec);
              iVar8 = iVar18;
            } while (iVar18 < iVar7);
            bVar23 = true;
          }
        }
        else {
          if (bVar1 == 0x75) {
            bVar23 = false;
          }
          else {
            bVar23 = bVar1 == 0x78;
LAB_0c067002:
            if (bVar23) {
              iVar19 = 0;
              iVar8 = 0;
              do {
                iVar18 = iVar8;
                if ((uVar6 == 0x2d) || (uVar6 == 0x2b)) {
                  if (iVar8 != 0) break;
                }
                else if (uVar6 == 0x30) {
                  if (iVar19 == 0) {
                    iVar19 = 1;
                  }
                }
                else {
                  if ((uVar6 & 0xffffffdf) == 0x58) {
                    if (iVar19 != 1) break;
                  }
                  else if ((9 < uVar6 - 0x30) && (5 < (uVar6 & 0xffffffdf) - 0x41)) break;
                  iVar19 = 2;
                }
                iVar18 = iVar8 + 1;
                auStack_b8[iVar8] = (char)uVar6;
                uVar6 = (*pcStack_e8)(&iStack_ec);
                iVar8 = iVar18;
              } while (iVar18 < iVar7);
              bVar23 = false;
              uVar13 = 0x10;
              goto LAB_0c06707a;
            }
            bVar23 = true;
          }
          do {
            iVar18 = iVar19;
            if ((uVar6 == 0x2d) || (uVar6 == 0x2b)) {
              if (iVar19 != 0) break;
            }
            else if (9 < uVar6 - 0x30) break;
            iVar18 = iVar19 + 1;
            auStack_b8[iVar19] = (char)uVar6;
            uVar6 = (*pcStack_e8)(&iStack_ec);
            iVar19 = iVar18;
          } while (iVar18 < iVar7);
          uVar13 = 10;
        }
      }
LAB_0c06707a:
      iVar7 = 0;
      auStack_b8[iVar18] = 0;
      puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar17 = *puVar9;
      puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar9 = 0;
      if (iStack_100 == 2) {
        if (bVar23) {
          uVar24 = FUN_0c065cf0();
        }
        else {
          uVar24 = FUN_0c065bd0(auStack_b8,&puStack_f0,uVar13);
          iVar7 = 0;
        }
      }
      else {
        if (bVar23) {
          iVar7 = FUN_0c065a9c();
        }
        else {
          iVar7 = FUN_0c0657ec();
        }
        uVar24 = 0;
      }
      if (puStack_f0 == auStack_b8) {
        return iStack_f8;
      }
      piVar10 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar10 == 0x22) {
        return iStack_f8;
      }
      puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar9 = uVar17;
      if (bVar3) goto LAB_0c066f94;
      switch(iStack_100) {
      case 0:
        piVar10 = piStack_114;
        goto LAB_0c0672ba;
      default:
        piVar10 = piStack_110;
LAB_0c0672ba:
        *piVar10 = iVar7;
        break;
      case 2:
        *(undefined8 *)piStack_10c = uVar24;
        break;
      case -2:
        *(char *)piStack_104 = (char)iVar7;
        break;
      case -1:
        *(short *)piStack_118 = (short)iVar7;
      }
LAB_0c066d84:
      iStack_f8 = iStack_f8 + 1;
LAB_0c066f94:
      iStack_f4 = iStack_f4 + 1;
    }
LAB_0c066f9a:
    param_2 = param_2 + 1;
  } while( true );
  uVar6 = (*pcStack_e8)(&iStack_ec);
  param_2 = pbVar12 + 1;
  goto LAB_0c066c5a;
}


