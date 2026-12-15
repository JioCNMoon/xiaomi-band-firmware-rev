// FUN_0c9f84a4 @ 0xc9f84a4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c9f84a4(uint *param_1,uint *param_2)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int extraout_r1;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint extraout_r1_00;
  char cVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  char *pcVar16;
  undefined1 *puVar17;
  uint *puVar18;
  undefined4 uVar19;
  uint *puVar20;
  byte bVar21;
  uint *puVar22;
  char *pcVar23;
  uint *unaff_r11;
  uint in_r12;
  bool bVar24;
  int iStack_80;
  byte bStack_72;
  byte abStack_71 [5];
  uint uStack_6c;
  uint *puStack_68;
  uint uStack_64;
  undefined1 *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint uStack_34;
  char acStack_29 [5];
  
  iVar15 = *(int *)(param_1[4] + 0x20);
  uVar13 = 0;
  bVar24 = (bool)isCurrentModePrivileged();
  if (bVar24) {
    uVar13 = getCurrentExceptionNumber();
    uVar13 = uVar13 & 0x1f;
  }
  if ((uVar13 == 0) && (iVar3 = FUN_0ca6711c(), iVar3 == 0)) {
    puVar20 = (uint *)param_2[2];
    puVar22 = (uint *)(iVar15 + 0x50);
    uVar13 = *puVar22;
    bVar24 = false;
    if (uVar13 == 0x7fffffff) {
      bVar1 = (bool)hasExclusiveAccess(puVar22);
      bVar24 = true;
      if (bVar1) {
        bVar24 = false;
        *puVar22 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    puVar4 = (uint *)0x0;
    if (uVar13 != 0x7fffffff || bVar24) {
      do {
        puVar4 = (uint *)FUN_0ca67ca8(puVar22);
        if (-1 < (int)puVar4) goto LAB_0c9f84ee;
        if ((puVar4 != (uint *)0xfffffffc) && (puVar4 != (uint *)0xffffff83)) {
          return puVar4;
        }
        uVar13 = *puVar22;
        if (uVar13 == 0x7fffffff) {
          bVar24 = (bool)hasExclusiveAccess(puVar22);
          puVar4 = (uint *)0x1;
          if (bVar24) {
            puVar4 = (uint *)0x0;
            *puVar22 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (uVar13 != 0x7fffffff || puVar4 != (uint *)0x0);
      puVar4 = (uint *)0x0;
    }
LAB_0c9f84ee:
    puStack_3c = (uint *)(((*param_1 ^ 0x40) << 0x19) >> 0x1f);
    (**(code **)(*(int *)(iVar15 + 0xb0) + 0x34))(iVar15,0);
    puVar18 = (uint *)0x0;
    if (0 < (int)puVar20) {
      puStack_38 = (uint *)0x0;
      uStack_34 = 0;
      unaff_r11 = puVar20;
      puStack_44 = puVar22;
      puStack_40 = puVar20;
LAB_0c9f8520:
      do {
        if (puVar18 < puStack_38) {
          puVar22 = (uint *)((int)puStack_38 - (int)puVar18);
          uVar13 = *(uint *)(iVar15 + 0x14);
          if ((uVar13 & 9) == 9) goto LAB_0c9f88de;
LAB_0c9f8538:
          if (((int)(uVar13 << 0x1f) < 0) && ((uVar13 & 0x24) != 0)) {
            pcVar23 = (char *)(uStack_34 + (int)puVar18);
            puStack_48 = puVar22;
            uVar13 = func_0x0cbbb0f0(pcVar23,10);
            puVar22 = puStack_48;
            if (uVar13 == 0) goto LAB_0c9f8544;
            goto LAB_0c9f8792;
          }
LAB_0c9f8544:
          if (puVar22 == (uint *)0x0) goto LAB_0c9f8520;
          uVar13 = 0;
          pcVar23 = (char *)(uStack_34 + (int)puVar18);
LAB_0c9f8550:
          puStack_48 = puVar22;
          puVar4 = (uint *)FUN_0c9f7b94(iVar15,pcVar23,puVar22,puStack_3c);
          if ((int)puVar4 < 0) goto LAB_0c9f8a40;
          puVar18 = (uint *)((int)puVar18 + (int)puVar4);
          unaff_r11 = (uint *)((int)unaff_r11 - (int)puVar4);
          if ((puStack_48 <= puVar4) && (uVar13 != 0)) {
            cVar10 = *(char *)(uStack_34 + (int)puVar18);
            goto joined_r0x0c9f857c;
          }
        }
        else {
          FUN_0ca2a088(param_2,puVar18);
          puVar18 = (uint *)0x0;
          puVar22 = (uint *)(((int *)*param_2)[1] - param_2[3]);
          uStack_34 = *(int *)*param_2 + param_2[3];
          uVar13 = *(uint *)(iVar15 + 0x14);
          puStack_38 = puVar22;
          if ((uVar13 & 9) != 9) goto LAB_0c9f8538;
LAB_0c9f88de:
          pcVar23 = (char *)(uStack_34 + (int)puVar18);
          puStack_48 = puVar22;
          uVar7 = func_0x0cbbb0f0(pcVar23,0xd);
          if ((((*(uint *)(iVar15 + 0x14) & 1) == 0) || ((*(uint *)(iVar15 + 0x14) & 0x24) == 0)) ||
             (uVar13 = func_0x0cbbb0f0(pcVar23,10), uVar13 == 0)) {
            puVar22 = puStack_48;
            if (uVar7 == 0) goto LAB_0c9f8544;
            puVar22 = (uint *)(uVar7 - (int)pcVar23);
            uVar13 = uVar7;
          }
          else if (uVar7 == 0) {
LAB_0c9f8792:
            puVar22 = (uint *)(uVar13 - (int)pcVar23);
          }
          else {
            if (uVar13 <= uVar7) {
              uVar7 = uVar13;
            }
            puVar22 = (uint *)(uVar7 - (int)pcVar23);
            uVar13 = uVar7;
          }
          if (puVar22 != (uint *)0x0) goto LAB_0c9f8550;
          cVar10 = *pcVar23;
joined_r0x0c9f857c:
          if (cVar10 == '\r') {
            uVar13 = *(uint *)(iVar15 + 0x14);
            if ((int)(uVar13 << 0x1c) < 0) {
joined_r0x0c9f87b2:
              if ((uVar13 & 0x24) == 0) {
                cVar10 = '\n';
              }
              else {
                acStack_29[0] = '\r';
                uVar13 = FUN_0c9f7b94(iVar15,acStack_29,1,puStack_3c);
                cVar10 = '\n';
                puVar4 = (uint *)(uVar13 & (int)uVar13 >> 0x1f);
              }
            }
          }
          else if (cVar10 == '\n') {
            uVar13 = *(uint *)(iVar15 + 0x14);
            goto joined_r0x0c9f87b2;
          }
          if (((int)puVar4 < 0) ||
             (acStack_29[0] = cVar10, puVar4 = (uint *)FUN_0c9f7b94(iVar15,acStack_29,1,puStack_3c),
             (int)puVar4 < 0)) {
LAB_0c9f8a40:
            puVar20 = puStack_40;
            puVar22 = puStack_44;
            if ((int)puStack_40 <= (int)unaff_r11) goto LAB_0c9f85ba;
            break;
          }
          puVar4 = (uint *)0x0;
          puVar18 = (uint *)((int)puVar18 + 1);
          unaff_r11 = (uint *)((int)unaff_r11 + -1);
        }
      } while (0 < (int)unaff_r11);
      puVar4 = (uint *)((int)puStack_40 - (int)unaff_r11);
      puVar20 = puStack_40;
      puVar22 = puStack_44;
    }
LAB_0c9f85ba:
    iVar3 = FUN_0ca2a088(param_2,puVar18);
    if (*(short *)(iVar15 + 0x60) == *(short *)(iVar15 + 0x62)) {
LAB_0c9f85d4:
      ExclusiveAccess(puVar22);
      bVar24 = *puVar22 == (*puVar22 & 0x7fffffff);
      if (bVar24) {
        *puVar22 = 0x7fffffff;
        iVar3 = 0;
      }
      if (bVar24 && iVar3 == 0) {
        return puVar4;
      }
      FUN_0ca67ffc(puVar22);
      return puVar4;
    }
    bVar21 = 0;
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      uVar19 = getBasePriority();
      bVar21 = (byte)uVar19;
    }
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      setBasePriority(0x80);
    }
    iVar3 = *(int *)(iVar15 + 0x4c) + 1;
    *(int *)(iVar15 + 0x4c) = iVar3;
    if (iVar3 == 0) goto LAB_0c9f8a5a;
    iVar3 = 0x200b8060;
    if (iRam200b8060 != 0) {
      iVar3 = (int)*(short *)(iRam200b8060 + 0x50);
      if (0x7e < iVar3) goto LAB_0c9f8a66;
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x2c);
      if (pcVar14 != (code *)0x0) {
        (*pcVar14)(iVar15);
      }
      iVar3 = *(int *)(iVar15 + 0x4c);
      if (iVar3 != 0) {
        *(int *)(iVar15 + 0x4c) = iVar3 + -1;
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          setBasePriority((uint)bVar21);
        }
        if ((iRam200b8060 != 0) && (sVar12 = *(short *)(iRam200b8060 + 0x50), 0 < sVar12)) {
          if (sVar12 == 1) {
            FUN_0ca670d4();
          }
          else {
            *(short *)(iRam200b8060 + 0x50) = sVar12 + -1;
          }
          iVar3 = (**(code **)(*(int *)(iVar15 + 0xb0) + 0x34))(iVar15,1);
          goto LAB_0c9f85d4;
        }
        iVar3 = 0;
        uVar19 = 0xc9f8ac3;
        uVar2 = FUN_0ca3dfe4(0x2ccf7d04,0x925);
        *(undefined2 *)(iVar15 + 10) = uVar2;
        puVar18 = *(uint **)(iVar3 + 100);
        uStack_6c = (uint)(byte)puVar18[5];
        iVar15 = *(int *)(puVar18[4] + 0x20);
        puVar6 = (uint *)(iVar15 + 0x6c);
        uVar13 = *(uint *)(iRam200b8060 + 0x34);
        uVar7 = *puVar6;
        uStack_64 = (uint)bVar21;
        puStack_68 = puVar4;
        puStack_5c = puVar20;
        puStack_54 = puVar22;
        puStack_50 = unaff_r11;
        uStack_4c = uVar19;
        puStack_58 = param_2;
        puStack_60 = (undefined1 *)&puStack_48;
        while( true ) {
          bVar24 = uVar7 == 0x7fffffff;
          if ((bVar24) && (bVar24 = (bool)hasExclusiveAccess(puVar6), bVar24)) {
            *puVar6 = uVar13;
          }
          if ((bVar24) || (puVar20 = (uint *)FUN_0ca67ca8(puVar6), -1 < (int)puVar20)) break;
          if ((puVar20 != (uint *)0xfffffffc) && (puVar20 != (uint *)0xffffff83)) {
            return puVar20;
          }
          uVar13 = *(uint *)(iRam200b8060 + 0x34);
          uVar7 = *puVar6;
        }
        uVar13 = *(uint *)(extraout_r1 + 8);
        if ((int)uVar13 < 1) {
          puVar20 = (uint *)0x0;
          goto LAB_0c9f8bcc;
        }
        puVar20 = (uint *)0x0;
        iStack_80 = 0;
LAB_0c9f8b52:
        sVar12 = *(short *)(iVar15 + 0x7e);
        if ((int)*(short *)(iVar15 + 0x7c) != (int)sVar12) {
          sVar11 = sVar12 + 1;
          if (*(short *)(iVar15 + 0x80) <= sVar11) {
            sVar11 = 0;
          }
          bStack_72 = *(byte *)(*(int *)(iVar15 + 0x84) + (int)sVar12);
          uVar7 = *(uint *)(iVar15 + 0x10);
          *(short *)(iVar15 + 0x7e) = sVar11;
          if ((uVar7 & 0x1c0) != 0) {
            if (bStack_72 == 10) {
              if ((int)(uVar7 << 0x19) < 0) {
                bStack_72 = 0xd;
LAB_0c9f8dc6:
                if ((int)(uVar7 << 0x18) < 0) goto LAB_0c9f8b4e;
              }
            }
            else {
              if (bStack_72 != 0xd) goto LAB_0c9f8b90;
              if (-1 < (int)(uVar7 << 0x17)) goto LAB_0c9f8dc6;
              bStack_72 = 10;
            }
LAB_0c9f8ba4:
            FUN_0ca2a1dc(extraout_r1,puVar20,&bStack_72,1);
            iVar3 = *(int *)(iVar15 + 0x18);
            puVar20 = (uint *)((int)puVar20 + 1);
            if (-1 < iVar3 << 0x1c) goto LAB_0c9f8bba;
            puVar22 = (uint *)(uint)bStack_72;
            if (puVar22 == (uint *)0x1b) {
              *(undefined1 *)(iVar15 + 2) = 2;
            }
            else {
              cVar10 = *(char *)(iVar15 + 2);
              if (cVar10 == '\x02') {
                if (puVar22 == (uint *)0x5b) goto LAB_0c9f8e88;
                *(undefined1 *)(iVar15 + 2) = 0;
                iVar3 = FUN_0ca3e0cc(puVar22);
              }
              else {
                if (cVar10 != '\0') {
LAB_0c9f8e88:
                  *(char *)(iVar15 + 2) = cVar10 + -1;
                  goto LAB_0c9f8b4e;
                }
                iVar3 = FUN_0ca3e0cc(puVar22);
              }
              if ((iVar3 == 0) || (puVar22 == (uint *)0xa)) {
                puVar22 = (uint *)(iVar15 + 0x50);
                uVar7 = *(uint *)(iRam200b8060 + 0x34);
                uVar9 = *puVar22;
                while( true ) {
                  bVar24 = uVar9 == 0x7fffffff;
                  if ((bVar24) && (bVar24 = (bool)hasExclusiveAccess(puVar22), bVar24)) {
                    *puVar22 = uVar7;
                  }
                  if (((bVar24) || (iVar3 = FUN_0ca67ca8(puVar22), -1 < iVar3)) ||
                     ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
                  uVar7 = *(uint *)(iRam200b8060 + 0x34);
                  uVar9 = *puVar22;
                }
                if (bStack_72 == 10) {
                  abStack_71[0] = 0xd;
                  FUN_0c9f7b94(iVar15,abStack_71,1);
                }
                abStack_71[0] = bStack_72;
                iVar3 = FUN_0c9f7b94(iVar15,abStack_71,1);
                ExclusiveAccess(puVar22);
                bVar24 = *puVar22 != (*puVar22 & 0x7fffffff);
                if (!bVar24) {
                  *puVar22 = 0x7fffffff;
                  iVar3 = 0;
                }
                if (bVar24 || iVar3 != 0) {
                  FUN_0ca67ffc(puVar22);
                }
                if (*(int *)(iVar15 + 0x18) << 0x1e < 0) goto LAB_0c9f90da;
                iStack_80 = 1;
              }
            }
            goto LAB_0c9f8b4e;
          }
LAB_0c9f8b90:
          if ((-1 < *(int *)(iVar15 + 0x18) << 0x1e) || ((bStack_72 != 8 && (bStack_72 != 0x7f))))
          goto LAB_0c9f8ba4;
          if ((int)puVar20 < 1) goto LAB_0c9f8b52;
          iVar3 = FUN_0ca2a1dc(extraout_r1,puVar20,0x2ce25cc0,1);
          if (*(int *)(iVar15 + 0x18) << 0x1c < 0) {
            puVar22 = (uint *)(iVar15 + 0x50);
            bVar24 = *puVar22 == 0x7fffffff;
            if (bVar24) {
              bVar1 = (bool)hasExclusiveAccess(puVar22);
              iVar3 = 1;
              if (bVar1) {
                iVar3 = 0;
                *puVar22 = *(uint *)(iRam200b8060 + 0x34);
              }
            }
            if (bVar24) {
              bVar24 = iVar3 == 0;
            }
            while (((!bVar24 && (iVar3 = FUN_0ca67ca8(puVar22), iVar3 < 0)) &&
                   ((iVar3 == -4 || (iVar3 == -0x7d))))) {
              bVar24 = *puVar22 == 0x7fffffff;
              if ((bVar24) && (bVar24 = (bool)hasExclusiveAccess(puVar22), bVar24)) {
                *puVar22 = *(uint *)(iRam200b8060 + 0x34);
              }
            }
            abStack_71[0] = 8;
            FUN_0c9f7b94(iVar15,abStack_71,1);
            abStack_71[0] = 0x20;
            FUN_0c9f7b94(iVar15,abStack_71,1);
            abStack_71[0] = 8;
            iVar3 = FUN_0c9f7b94(iVar15,abStack_71,1);
            ExclusiveAccess(puVar22);
            bVar24 = *puVar22 != (*puVar22 & 0x7fffffff);
            if (!bVar24) {
              *puVar22 = 0x7fffffff;
              iVar3 = 0;
            }
            if (bVar24 || iVar3 != 0) {
              FUN_0ca67ffc(puVar22);
            }
            puVar22 = (uint *)0x0;
            bVar24 = (bool)isCurrentModePrivileged();
            if (bVar24) {
              puVar22 = (uint *)getBasePriority();
            }
            bVar24 = (bool)isCurrentModePrivileged();
            if (bVar24) {
              setBasePriority(0x80);
            }
            uVar7 = *(int *)(iVar15 + 0x4c) + 1;
            *(uint *)(iVar15 + 0x4c) = uVar7;
            if (uVar7 == 0) goto LAB_0c9f8f2e;
            if (iRam200b8060 == 0) goto LAB_0c9f9168;
            uVar7 = (uint)*(short *)(iRam200b8060 + 0x50);
            if (0x7e < (int)uVar7) goto LAB_0c9f9168;
            *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
            pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x2c);
            if (pcVar14 != (code *)0x0) {
              (*pcVar14)(iVar15);
            }
            if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
            *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
            puVar22 = (uint *)((uint)puVar22 & 0xff);
            bVar24 = (bool)isCurrentModePrivileged();
            if (bVar24) {
              setBasePriority(puVar22);
            }
            if (iRam200b8060 == 0) goto LAB_0c9f91ac;
            sVar12 = *(short *)(iRam200b8060 + 0x50);
            if (sVar12 < 1) goto LAB_0c9f91ac;
            if (sVar12 == 1) {
              FUN_0ca670d4();
            }
            else {
              *(short *)(iRam200b8060 + 0x50) = sVar12 + -1;
            }
            (**(code **)(*(int *)(iVar15 + 0xb0) + 0x34))(iVar15,1);
          }
          puVar20 = (uint *)((int)puVar20 + -1);
LAB_0c9f8b4e:
          if ((int)uVar13 <= (int)puVar20) {
LAB_0c9f8bc4:
            do {
              if (iStack_80 != 0) {
                uVar13 = 0;
                bVar24 = (bool)isCurrentModePrivileged();
                if (bVar24) {
                  uVar13 = getBasePriority();
                }
                bVar24 = (bool)isCurrentModePrivileged();
                if (bVar24) {
                  setBasePriority(0x80);
                }
                uVar7 = *(int *)(iVar15 + 0x4c) + 1;
                *(uint *)(iVar15 + 0x4c) = uVar7;
                if (uVar7 == 0) goto LAB_0c9f8f2e;
                if (iRam200b8060 == 0) goto LAB_0c9f9168;
                uVar7 = (uint)*(short *)(iRam200b8060 + 0x50);
                if (0x7e < (int)uVar7) goto LAB_0c9f9168;
                *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
                pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x2c);
                if (pcVar14 != (code *)0x0) {
                  (*pcVar14)(iVar15);
                }
                uVar7 = *(uint *)(iVar15 + 0x4c);
                if (uVar7 != 0) goto LAB_0c9f9174;
                goto LAB_0c9f90ce;
              }
LAB_0c9f8bcc:
              uVar13 = 0;
              bVar24 = (bool)isCurrentModePrivileged();
              if (bVar24) {
                uVar13 = getBasePriority();
              }
              bVar24 = (bool)isCurrentModePrivileged();
              if (bVar24) {
                setBasePriority(0x80);
              }
              uVar7 = *(uint *)(iVar15 + 0x4c);
              *(uint *)(iVar15 + 0x4c) = uVar7 + 1;
              if (uVar7 + 1 == 0) goto LAB_0c9f8f2e;
              pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x28);
              if (pcVar14 == (code *)0x0) {
LAB_0c9f8bf8:
                *(uint *)(iVar15 + 0x4c) = uVar7;
                bVar24 = (bool)isCurrentModePrivileged();
                if (bVar24) {
                  setBasePriority(uVar13 & 0xff);
                }
                (**(code **)(*(int *)(iVar15 + 0xb0) + 0x18))(iVar15,1);
                ExclusiveAccess(puVar6);
                bVar24 = *puVar6 != (*puVar6 & 0x7fffffff);
                if (!bVar24) {
                  *puVar6 = 0x7fffffff;
                  iVar15 = 0;
                }
                if (bVar24 || iVar15 != 0) {
                  FUN_0ca67ffc(puVar6);
                }
                if ((int)puVar20 < 0) {
                  return puVar20;
                }
                FUN_0ca2a088(extraout_r1,puVar20);
                return puVar20;
              }
              (*pcVar14)(iVar15);
              if (*(int *)(iVar15 + 0x4c) != 0) {
                uVar7 = *(int *)(iVar15 + 0x4c) - 1;
                goto LAB_0c9f8bf8;
              }
LAB_0c9f90ce:
              FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
LAB_0c9f90da:
              puVar22 = (uint *)0x0;
              bVar24 = (bool)isCurrentModePrivileged();
              if (bVar24) {
                puVar22 = (uint *)getBasePriority();
              }
              bVar24 = (bool)isCurrentModePrivileged();
              if (bVar24) {
                setBasePriority(0x80);
              }
              uVar7 = *(int *)(iVar15 + 0x4c) + 1;
              *(uint *)(iVar15 + 0x4c) = uVar7;
              if (uVar7 == 0) goto LAB_0c9f8f2e;
              if (iRam200b8060 == 0) {
LAB_0c9f9168:
                FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f9174:
                *(uint *)(iVar15 + 0x4c) = uVar7 - 1;
                uVar13 = uVar13 & 0xff;
                bVar24 = (bool)isCurrentModePrivileged();
                if (bVar24) {
                  setBasePriority(uVar13);
                }
                if ((iRam200b8060 == 0) || (sVar12 = *(short *)(iRam200b8060 + 0x50), sVar12 < 1))
                goto LAB_0c9f91ac;
                if (sVar12 == 1) {
                  FUN_0ca670d4();
                }
                else {
                  *(short *)(iRam200b8060 + 0x50) = sVar12 + -1;
                }
                (**(code **)(*(int *)(iVar15 + 0xb0) + 0x34))(iVar15,1);
                goto LAB_0c9f8bcc;
              }
              uVar7 = (uint)*(short *)(iRam200b8060 + 0x50);
              if (0x7e < (int)uVar7) goto LAB_0c9f9168;
              *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
              pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x2c);
              if (pcVar14 != (code *)0x0) {
                (*pcVar14)(iVar15);
              }
              if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
              *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
              puVar22 = (uint *)((uint)puVar22 & 0xff);
              bVar24 = (bool)isCurrentModePrivileged();
              if (bVar24) {
                setBasePriority(puVar22);
              }
              if ((iRam200b8060 == 0) || (sVar12 = *(short *)(iRam200b8060 + 0x50), sVar12 < 1)) {
LAB_0c9f91ac:
                FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
LAB_0c9f91b8:
                puVar22 = (uint *)FUN_0ca67ca8();
LAB_0c9f8d48:
                while( true ) {
                  bVar24 = *puVar6 == 0x7fffffff;
                  if (bVar24) {
                    bVar1 = (bool)hasExclusiveAccess(puVar6);
                    in_r12 = 1;
                    if (bVar1) {
                      in_r12 = 0;
                      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
                    }
                  }
                  if (bVar24) {
                    bVar24 = in_r12 == 0;
                  }
                  while (((!bVar24 && (iVar3 = FUN_0ca67ca8(puVar6), iVar3 < 0)) &&
                         ((iVar3 == -4 || (iVar3 == -0x7d))))) {
                    bVar24 = *puVar6 == 0x7fffffff;
                    if (bVar24) {
                      bVar24 = (bool)hasExclusiveAccess(puVar6);
                      if (bVar24) {
                        *puVar6 = *(uint *)(iRam200b8060 + 0x34);
                      }
                      in_r12 = (uint)!bVar24;
                      bVar24 = in_r12 == 0;
                    }
                  }
                  bVar21 = 0;
                  bVar24 = (bool)isCurrentModePrivileged();
                  if (bVar24) {
                    uVar19 = getBasePriority();
                    bVar21 = (byte)uVar19;
                  }
                  uVar7 = (uint)bVar21;
                  bVar24 = (bool)isCurrentModePrivileged();
                  if (bVar24) {
                    setBasePriority(0x80);
                  }
                  iVar3 = *(int *)(iVar15 + 0x4c);
                  *(int *)(iVar15 + 0x4c) = iVar3 + 1;
                  if (iVar3 + 1 != 0) break;
LAB_0c9f8f2e:
                  bVar21 = (byte)puVar22;
                  FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
LAB_0c9f8f3a:
                  if (uVar7 == 0) goto LAB_0c9f90ce;
                  *(uint *)(iVar15 + 0x4c) = uVar7 - 1;
                  bVar24 = (bool)isCurrentModePrivileged();
                  if (bVar24) {
                    setBasePriority((uint)bVar21);
                  }
                  ExclusiveAccess(puVar6);
                  uVar7 = *puVar6;
                  bVar24 = uVar7 != (*puVar6 & 0x7fffffff);
                  if (!bVar24) {
                    *puVar6 = 0x7fffffff;
                    in_r12 = 0;
                  }
                  if (bVar24 || in_r12 != 0) {
                    FUN_0ca67ffc(puVar6);
                    uVar7 = extraout_r1_00;
                  }
                  puVar22 = (uint *)FUN_0ca42a04(iVar15 + 0x2c,uVar7,
                                                 ((uint)*(byte *)(iVar15 + 0xba) * 100000 + 99) /
                                                 100,0);
                }
                *(undefined1 *)(iVar15 + 0xb8) = *(undefined1 *)(iVar15 + 0xb9);
LAB_0c9f8d88:
                *(int *)(iVar15 + 0x4c) = iVar3;
                bVar24 = (bool)isCurrentModePrivileged();
                if (bVar24) {
                  setBasePriority(uVar7);
                }
                if (-1 < (int)puVar22) goto LAB_0c9f8b4e;
                if (puVar20 == (uint *)0x0) {
                  puVar20 = puVar22;
                }
                goto LAB_0c9f8bc4;
              }
              if (sVar12 == 1) {
LAB_0c9f91cc:
                FUN_0ca670d4();
              }
              else {
                *(short *)(iRam200b8060 + 0x50) = sVar12 + -1;
              }
              (**(code **)(*(int *)(iVar15 + 0xb0) + 0x34))(iVar15,1);
              iVar3 = *(int *)(iVar15 + 0x18);
LAB_0c9f8bba:
              if ((-1 < iVar3 << 0x1e) || (bStack_72 != 10)) goto LAB_0c9f8b4e;
            } while( true );
          }
          goto LAB_0c9f8b52;
        }
        puVar22 = (uint *)0x0;
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          puVar22 = (uint *)getBasePriority();
        }
        bVar21 = (byte)puVar22;
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          setBasePriority(0x80);
        }
        uVar7 = *(int *)(iVar15 + 0x4c) + 1;
        *(uint *)(iVar15 + 0x4c) = uVar7;
        if (uVar7 == 0) goto LAB_0c9f8f2e;
        (**(code **)(*(int *)(iVar15 + 0xb0) + 0x18))(iVar15,0);
        if (*(short *)(iVar15 + 0x7c) != *(short *)(iVar15 + 0x7e)) {
          if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
          *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
          puVar22 = (uint *)((uint)puVar22 & 0xff);
          bVar24 = (bool)isCurrentModePrivileged();
          if (bVar24) {
            setBasePriority(puVar22);
          }
          (**(code **)(*(int *)(iVar15 + 0xb0) + 0x18))(iVar15,1);
          goto LAB_0c9f8b4e;
        }
        iVar3 = *(int *)(iVar15 + 0xb0);
        if (*(code **)(iVar3 + 0x28) != (code *)0x0) {
          (**(code **)(iVar3 + 0x28))(iVar15);
          iVar3 = *(int *)(iVar15 + 0xb0);
        }
        (**(code **)(iVar3 + 0x18))(iVar15,1);
        if (*(short *)(iVar15 + 0x7c) != *(short *)(iVar15 + 0x7e)) {
          if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
          *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
          puVar22 = (uint *)((uint)puVar22 & 0xff);
          bVar24 = (bool)isCurrentModePrivileged();
          if (bVar24) {
            setBasePriority(puVar22);
          }
          goto LAB_0c9f8b4e;
        }
        if ((0 < (int)puVar20) && (-1 < *(int *)(iVar15 + 0x18) << 0x1e)) {
          if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
          *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
          puVar22 = (uint *)((uint)puVar22 & 0xff);
          bVar24 = (bool)isCurrentModePrivileged();
          if (!bVar24) goto LAB_0c9f8bc4;
          setBasePriority(puVar22);
          goto LAB_0c9f8bc4;
        }
        uVar7 = *(uint *)(iVar15 + 0x4c);
        if (puVar18[4] == 0) {
          if (uVar7 == 0) goto LAB_0c9f90ce;
          *(uint *)(iVar15 + 0x4c) = uVar7 - 1;
          puVar22 = (uint *)((uint)puVar22 & 0xff);
          bVar24 = (bool)isCurrentModePrivileged();
          if (bVar24) {
            setBasePriority(puVar22);
          }
          puVar20 = (uint *)0xffffffb3;
          goto LAB_0c9f8bc4;
        }
        if ((*puVar18 & 0x40) != 0) {
          if (uVar7 == 0) goto LAB_0c9f90ce;
          *(uint *)(iVar15 + 0x4c) = uVar7 - 1;
          puVar22 = (uint *)((uint)puVar22 & 0xff);
          bVar24 = (bool)isCurrentModePrivileged();
          if (bVar24) {
            setBasePriority(puVar22);
          }
          puVar20 = (uint *)0xfffffff5;
          goto LAB_0c9f8bc4;
        }
        if (-1 < *(int *)(iVar15 + 0x18) << 0x1e) {
          if ((int)uVar13 < (int)(uint)*(byte *)(iVar15 + 0xb9)) {
            cVar10 = (char)uVar13 - (char)puVar20;
          }
          else {
            cVar10 = *(byte *)(iVar15 + 0xb9) - (char)puVar20;
          }
          *(char *)(iVar15 + 0xb8) = cVar10;
          if (*(char *)(iVar15 + 0xba) != '\0') goto LAB_0c9f8f3a;
          if (uVar7 == 0) goto LAB_0c9f90ce;
          *(uint *)(iVar15 + 0x4c) = uVar7 - 1;
          bVar24 = (bool)isCurrentModePrivileged();
          if (bVar24) {
            setBasePriority((uint)puVar22 & 0xff);
          }
          ExclusiveAccess(puVar6);
          bVar24 = *puVar6 != (*puVar6 & 0x7fffffff);
          if (!bVar24) {
            *puVar6 = 0x7fffffff;
            in_r12 = 0;
          }
          if (bVar24 || in_r12 != 0) {
            FUN_0ca67ffc(puVar6);
          }
          piVar5 = (int *)(iVar15 + 0x2c);
          iVar3 = *piVar5;
          puVar22 = (uint *)(*(uint *)(iVar15 + 0x30) & 4);
          if (puVar22 == (uint *)0x0) {
            if (iVar3 < 1) goto LAB_0c9f91b8;
            iVar8 = *piVar5;
            if (iVar8 == iVar3) {
              bVar24 = (bool)hasExclusiveAccess(piVar5);
              in_r12 = 1;
              if (bVar24) {
                in_r12 = 0;
                *piVar5 = iVar3 + -1;
              }
            }
            if (iVar8 != iVar3 || in_r12 != 0) goto LAB_0c9f91b8;
            goto LAB_0c9f8d48;
          }
LAB_0c9f91c0:
          FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
          goto LAB_0c9f91cc;
        }
        *(undefined1 *)(iVar15 + 0xb8) = 0;
        if (uVar7 == 0) goto LAB_0c9f90ce;
        *(uint *)(iVar15 + 0x4c) = uVar7 - 1;
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          setBasePriority((uint)puVar22 & 0xff);
        }
        ExclusiveAccess(puVar6);
        bVar24 = *puVar6 != (*puVar6 & 0x7fffffff);
        if (!bVar24) {
          *puVar6 = 0x7fffffff;
          in_r12 = 0;
        }
        if (bVar24 || in_r12 != 0) {
          FUN_0ca67ffc(puVar6);
        }
        piVar5 = (int *)(iVar15 + 0x2c);
        iVar3 = *piVar5;
        puVar22 = (uint *)(*(uint *)(iVar15 + 0x30) & 4);
        if (puVar22 != (uint *)0x0) goto LAB_0c9f91c0;
        if (0 < iVar3) {
          iVar8 = *piVar5;
          if (iVar8 == iVar3) {
            bVar24 = (bool)hasExclusiveAccess(piVar5);
            in_r12 = 1;
            if (bVar24) {
              in_r12 = 0;
              *piVar5 = iVar3 + -1;
            }
          }
          if (iVar8 == iVar3 && in_r12 == 0) goto LAB_0c9f8ef6;
        }
        puVar22 = (uint *)FUN_0ca67ca8();
LAB_0c9f8ef6:
        bVar24 = *puVar6 == 0x7fffffff;
        if (bVar24) {
          bVar1 = (bool)hasExclusiveAccess(puVar6);
          in_r12 = 1;
          if (bVar1) {
            in_r12 = 0;
            *puVar6 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if (bVar24) {
          bVar24 = in_r12 == 0;
        }
        while (((!bVar24 && (iVar3 = FUN_0ca67ca8(puVar6), iVar3 < 0)) &&
               ((iVar3 == -4 || (iVar3 == -0x7d))))) {
          bVar24 = *puVar6 == 0x7fffffff;
          if (bVar24) {
            bVar24 = (bool)hasExclusiveAccess(puVar6);
            if (bVar24) {
              *puVar6 = *(uint *)(iRam200b8060 + 0x34);
            }
            in_r12 = (uint)!bVar24;
            bVar24 = in_r12 == 0;
          }
        }
        bVar21 = 0;
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          uVar19 = getBasePriority();
          bVar21 = (byte)uVar19;
        }
        uVar7 = (uint)bVar21;
        bVar24 = (bool)isCurrentModePrivileged();
        if (bVar24) {
          setBasePriority(0x80);
        }
        iVar3 = *(int *)(iVar15 + 0x4c);
        *(int *)(iVar15 + 0x4c) = iVar3 + 1;
        if (iVar3 + 1 != 0) goto LAB_0c9f8d88;
        goto LAB_0c9f8f2e;
      }
      goto LAB_0c9f8a4e;
    }
LAB_0c9f8a66:
    FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
  }
  else {
    puVar22 = (uint *)0x0;
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      puVar22 = (uint *)getBasePriority();
    }
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      setBasePriority(0x80);
    }
    iVar3 = *(int *)(iVar15 + 0x4c) + 1;
    *(int *)(iVar15 + 0x4c) = iVar3;
    if (iVar3 == 0) {
LAB_0c9f8a5a:
      FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
      goto LAB_0c9f8a66;
    }
    if (7 < bRam200b9214) {
      while (*(short *)(iVar15 + 0x62) != *(short *)(iVar15 + 0x60)) {
        do {
          iVar3 = (**(code **)(*(int *)(iVar15 + 0xb0) + 0x38))(iVar15);
        } while (iVar3 == 0);
        (**(code **)(*(int *)(iVar15 + 0xb0) + 0x30))
                  (iVar15,*(undefined1 *)(*(int *)(iVar15 + 0x68) + (int)*(short *)(iVar15 + 0x62)))
        ;
        sVar11 = *(short *)(iVar15 + 0x62) + 1;
        *(short *)(iVar15 + 0x62) = sVar11;
        sVar12 = sVar11;
        if (*(short *)(iVar15 + 100) <= sVar11) {
          sVar12 = 0;
        }
        if (*(short *)(iVar15 + 100) <= sVar11) {
          *(short *)(iVar15 + 0x62) = sVar12;
        }
      }
      puVar20 = (uint *)param_2[1];
      if (0 < (int)puVar20) goto LAB_0c9f8622;
      puVar20 = (uint *)0x0;
LAB_0c9f8874:
      bVar21 = (byte)puVar22;
      iVar3 = *(int *)(iVar15 + 0x4c);
      if (iVar3 != 0) goto LAB_0c9f887c;
LAB_0c9f8a4e:
      FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
      goto LAB_0c9f8a5a;
    }
    puVar20 = (uint *)param_2[1];
    if (0 < (int)puVar20) {
LAB_0c9f8622:
      puVar18 = (uint *)0x0;
      puVar4 = (uint *)0x0;
      puStack_3c = puVar22;
      puStack_38 = puVar20;
      do {
        puVar20 = *(uint **)(*param_2 + (int)puVar18 * 8 + 4);
        if (puVar20 != (uint *)0x0) {
          uVar13 = *(uint *)(iVar15 + 0x14);
          pcVar23 = *(char **)(*param_2 + (int)puVar18 * 8);
          uStack_34 = uVar13 & 1;
          puVar6 = puVar20;
          if (uStack_34 != 0) {
            puVar6 = (uint *)0x0;
            pcVar16 = pcVar23;
            puVar22 = puVar20;
            puStack_48 = param_2;
            puStack_44 = puVar4;
            puStack_40 = puVar18;
            if ((int)(uVar13 << 0x1c) < 0) goto LAB_0c9f8704;
LAB_0c9f866a:
            if ((uVar13 & 0x24) != 0) {
              uVar13 = func_0x0cbbb0f0(pcVar16,10,puVar22);
              goto LAB_0c9f8718;
            }
LAB_0c9f8672:
            uVar7 = 0;
            puVar6 = puVar20;
LAB_0c9f8678:
            do {
              do {
                do {
                  iVar3 = (**(code **)(*(int *)(iVar15 + 0xb0) + 0x38))(iVar15);
                } while (iVar3 == 0);
                pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x48);
                if (pcVar14 == (code *)0x0) goto LAB_0c9f87c8;
                iVar3 = (*pcVar14)(iVar15,pcVar16,puVar22);
              } while (iVar3 < 1);
              puVar22 = (uint *)((int)puVar22 - iVar3);
              pcVar16 = pcVar16 + iVar3;
            } while (puVar22 != (uint *)0x0);
            goto LAB_0c9f86a6;
          }
          do {
            while( true ) {
              do {
                iVar3 = (**(code **)(*(int *)(iVar15 + 0xb0) + 0x38))(iVar15);
              } while (iVar3 == 0);
              pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x48);
              if (pcVar14 == (code *)0x0) break;
              iVar3 = (*pcVar14)(iVar15,pcVar23,puVar6);
              if (0 < iVar3) {
                puVar6 = (uint *)((int)puVar6 - iVar3);
                pcVar23 = pcVar23 + iVar3;
                puVar22 = puStack_3c;
                if (puVar6 == (uint *)0x0) goto joined_r0x0c9f8852;
              }
            }
            puVar6 = (uint *)((int)puVar6 + -1);
            (**(code **)(*(int *)(iVar15 + 0xb0) + 0x30))(iVar15,*pcVar23);
            pcVar23 = pcVar23 + 1;
            puVar22 = puStack_3c;
          } while (puVar6 != (uint *)0x0);
joined_r0x0c9f8852:
          puStack_3c = puVar22;
          if (-1 < (int)puVar20) {
            if (0x7fffffff - (int)puVar4 < (int)puVar20) break;
            puVar4 = (uint *)((int)puVar4 + (int)puVar20);
            goto LAB_0c9f8862;
          }
          if (puVar4 != (uint *)0x0) break;
          goto LAB_0c9f8874;
        }
LAB_0c9f8862:
        puVar18 = (uint *)((int)puVar18 + 1);
      } while (puVar18 != puStack_38);
      puVar20 = puVar4;
      puVar22 = puStack_3c;
      goto LAB_0c9f8874;
    }
  }
  bVar21 = (byte)puVar22;
  puVar20 = (uint *)0x0;
LAB_0c9f887c:
  *(int *)(iVar15 + 0x4c) = iVar3 + -1;
  bVar24 = (bool)isCurrentModePrivileged();
  if (bVar24) {
    setBasePriority((uint)bVar21);
  }
  return puVar20;
LAB_0c9f87c8:
  puVar22 = (uint *)((int)puVar22 + -1);
  (**(code **)(*(int *)(iVar15 + 0xb0) + 0x30))(iVar15,*pcVar16);
  pcVar16 = pcVar16 + 1;
  if (puVar22 == (uint *)0x0) {
LAB_0c9f86a6:
    param_2 = puStack_48;
    puVar4 = puStack_44;
    puVar18 = puStack_40;
    puVar22 = puStack_3c;
    if (uVar7 == 0) goto joined_r0x0c9f8852;
    pcVar16 = pcVar23 + (int)puVar6;
    do {
      if (*pcVar16 == '\r') {
        puVar17 = (undefined1 *)0x2cd03408;
        uVar13 = uStack_34;
        do {
          while( true ) {
            do {
              iVar3 = (**(code **)(*(int *)(iVar15 + 0xb0) + 0x38))(iVar15);
            } while (iVar3 == 0);
            pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x48);
            if (pcVar14 == (code *)0x0) break;
            iVar3 = (*pcVar14)(iVar15,puVar17,uVar13);
            if (0 < iVar3) {
              uVar13 = uVar13 - iVar3;
              puVar17 = puVar17 + iVar3;
              if (uVar13 == 0) goto joined_r0x0c9f8842;
            }
          }
          uVar13 = uVar13 - 1;
          (**(code **)(*(int *)(iVar15 + 0xb0) + 0x30))(iVar15,*puVar17);
          puVar17 = puVar17 + 1;
        } while (uVar13 != 0);
      }
      else {
        iVar3 = 2;
        puVar17 = (undefined1 *)0x2ccf4404;
        do {
          while( true ) {
            do {
              iVar8 = (**(code **)(*(int *)(iVar15 + 0xb0) + 0x38))(iVar15);
            } while (iVar8 == 0);
            pcVar14 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x48);
            if (pcVar14 == (code *)0x0) break;
            iVar8 = (*pcVar14)(iVar15,puVar17,iVar3);
            if (0 < iVar8) {
              iVar3 = iVar3 - iVar8;
              puVar17 = puVar17 + iVar8;
              if (iVar3 == 0) goto joined_r0x0c9f8842;
            }
          }
          iVar3 = iVar3 + -1;
          (**(code **)(*(int *)(iVar15 + 0xb0) + 0x30))(iVar15,*puVar17);
          puVar17 = puVar17 + 1;
        } while (iVar3 != 0);
      }
joined_r0x0c9f8842:
      param_2 = puStack_48;
      puVar4 = puStack_44;
      puVar18 = puStack_40;
      puVar22 = puStack_3c;
      if (puVar20 <= (uint *)((int)puVar6 + 1)) goto joined_r0x0c9f8852;
      puVar6 = (uint *)((int)puVar6 + 1);
      uVar13 = *(uint *)(iVar15 + 0x14);
      puVar22 = (uint *)((int)puVar20 - (int)puVar6);
      pcVar16 = pcVar23 + (int)puVar6;
      if (-1 < (int)(uVar13 << 0x1c)) goto LAB_0c9f866a;
LAB_0c9f8704:
      uVar13 = func_0x0cbbb0f0(pcVar16,0xd,puVar22);
      if (((*(uint *)(iVar15 + 0x14) & 0x24) == 0) ||
         (uVar9 = func_0x0cbbb0f0(pcVar16,10,puVar22), uVar9 == 0)) {
LAB_0c9f8718:
        uVar7 = uVar13;
        if (uVar13 == 0) goto LAB_0c9f8672;
      }
      else {
        uVar7 = uVar9;
        if ((uVar13 != 0) && (uVar7 = uVar13, uVar9 <= uVar13)) {
          uVar7 = uVar9;
        }
      }
      puVar22 = (uint *)(uVar7 - (int)pcVar16);
    } while (puVar22 == (uint *)0x0);
    puVar6 = (uint *)((int)puVar6 + (int)puVar22);
  }
  goto LAB_0c9f8678;
}


