// FUN_0c92b6a6 @ 0xc92b6a6  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c92b6a6(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  undefined4 uVar21;
  uint in_r12;
  bool bVar22;
  undefined8 uVar23;
  longlong lVar24;
  uint uStack_38;
  int iStack_34;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uVar11;
  
  iVar17 = param_1 + -0x68;
  puVar15 = (uint *)(param_1 + 0x130);
  while( true ) {
    uVar23 = CONCAT44(*(uint *)(iRam200b8060 + 0x34),*puVar15);
    bVar22 = *puVar15 == 0x7fffffff;
    if (bVar22) {
      bVar22 = (bool)hasExclusiveAccess(puVar15);
      if (bVar22) {
        *puVar15 = *(uint *)(iRam200b8060 + 0x34);
      }
      in_r12 = (uint)!bVar22;
      bVar22 = in_r12 == 0;
    }
    if (bVar22) break;
    uVar23 = FUN_0ca67ca8(puVar15);
    iVar12 = (int)uVar23;
    if ((-1 < iVar12) || ((iVar12 != -4 && (iVar12 != -0x7d)))) break;
  }
  uVar13 = (uint)uVar23;
  uVar2 = (undefined1)param_3;
  if (param_3 == 1) {
    if ('\0' < *(char *)(param_1 + 0x70)) {
LAB_0c92b8ee:
      *(undefined1 *)(param_1 + 0x70) = uVar2;
      goto LAB_0c92b8f2;
    }
    FUN_0c9f3454(param_1 + 0x78);
    FUN_0c92ad1c(*(undefined4 *)(param_1 + -0x38));
    FUN_0c92b598(iVar17,*(undefined4 *)(param_1 + 0x154),0,1);
    FUN_0c92adc8(*(undefined4 *)(param_1 + -0x38));
    iVar19 = *(int *)(*(int *)(param_1 + -0x34) + 0x24);
    iVar12 = *(int *)(*(int *)(param_1 + -0x34) + 0x28);
    if ((iVar12 == 0) || (iVar19 == 0)) {
LAB_0c92bb06:
      FUN_0c92b0c8(*(undefined4 *)(param_1 + -0x38),iVar12,iVar19,1);
      FUN_0c92b598(iVar17,*(undefined4 *)(param_1 + 0x154),1,0);
    }
    else {
      piVar5 = (int *)FUN_0c92b474(iVar17,*(undefined4 *)(param_1 + 0x154),1,&uStack_2c);
      if (piVar5 == (int *)0x0) {
        iVar19 = *(int *)(*(int *)(param_1 + -0x34) + 0x24);
        iVar12 = *(int *)(*(int *)(param_1 + -0x34) + 0x28);
        goto LAB_0c92bb06;
      }
      bVar10 = 0;
      bVar22 = (bool)isCurrentModePrivileged();
      if (bVar22) {
        uVar11 = getBasePriority();
        bVar10 = (byte)uVar11;
      }
      bVar22 = (bool)isCurrentModePrivileged();
      if (bVar22) {
        setBasePriority(0x80);
      }
      piVar6 = *(int **)(param_1 + 0x15c);
      *(int **)(param_1 + 0x15c) = piVar5;
      bVar22 = (bool)isCurrentModePrivileged();
      if (bVar22) {
        setBasePriority((uint)bVar10);
      }
      iVar12 = iVar19 + 4;
      iStack_34 = iVar19;
      if (piVar5 == piVar6) {
        iVar8 = FUN_0ca57fd4(iVar12,piVar6,(uint)bVar10);
        if (iVar8 == 0) goto LAB_0c92bcae;
LAB_0c92bc94:
        func_0x0c595e30(iVar8,*(undefined4 *)(*(int *)(param_1 + -0x34) + 0x28),iVar19);
      }
      else {
        iVar9 = *piVar5;
        if (iVar9 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = piVar5[1];
        }
        if (piVar5[3] != 0) {
          iVar7 = iVar7 + piVar5[4];
        }
        iVar12 = iVar12 + iVar7;
        iVar8 = FUN_0ca57fd4(iVar12);
        if (iVar8 == 0) {
LAB_0c92bcae:
          FUN_0ca4ef40(0x1403,0,0x2ccdf4e4,0x2ce0b90c,0x2ccdf080,iVar12);
          bVar10 = 0;
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            uVar11 = getBasePriority();
            bVar10 = (byte)uVar11;
          }
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            setBasePriority(0x80);
          }
          *(int **)(param_1 + 0x15c) = piVar6;
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            setBasePriority((uint)bVar10);
          }
          iVar19 = *(int *)(*(int *)(param_1 + -0x34) + 0x24);
          iVar12 = *(int *)(*(int *)(param_1 + -0x34) + 0x28);
          goto LAB_0c92bb06;
        }
        if (iVar7 == 0) goto LAB_0c92bc94;
        iVar7 = iVar8;
        if (iVar9 != 0) {
          func_0x0c595e30(iVar8,iVar9,piVar5[1]);
          iVar7 = piVar5[1] + iVar8;
          iStack_34 = iVar19 + piVar5[1];
        }
        func_0x0c595e30(iVar7,*(undefined4 *)(*(int *)(param_1 + -0x34) + 0x28),iVar19);
        if (piVar5[3] != 0) {
          func_0x0c595e30(iVar8 + iStack_34,piVar5[3],piVar5[4]);
          iStack_34 = iStack_34 + piVar5[4];
        }
      }
      *(uint *)(iVar8 + iStack_34) = uStack_2c;
      FUN_0c92b0c8(*(undefined4 *)(param_1 + -0x38),iVar8,iVar12,1);
      FUN_0ca57f88(iVar8);
      FUN_0c92a4c4(0x2ccdf444,param_1 + 0x154,4);
    }
    FUN_0c9f2ce4(param_1 + 0x78);
    FUN_0ca4ef40(0x1404,0,0x2ccdf514,0x2ce0b92c,0x2ccdf080);
    *(undefined1 *)(param_1 + 0x70) = 1;
LAB_0c92b8f2:
    uVar13 = FUN_0c92b598(iVar17,*(undefined4 *)(param_1 + 0x154),param_3,0);
  }
  else {
    if (param_3 < 2) {
      if (param_3 != 0) goto LAB_0c92b8ee;
      if (*(char *)(param_1 + 0x70) == '\x01') {
        iVar19 = *(int *)(param_1 + -0x34);
        iStack_34 = *(undefined4 *)(iVar19 + 0x2c);
        iVar12 = *(int *)(iVar19 + 0x30);
        pbVar20 = *(byte **)(iVar19 + 0x98);
        iVar19 = FUN_0c92b3a4(iVar17,*(undefined4 *)(param_1 + 0x154),0,&uStack_2c);
        uStack_38 = 0;
        if (pbVar20 != (byte *)0x0) {
          in_r12 = uStack_2c & 0xff;
          if (in_r12 != 0) {
            uVar13 = (uint)*(byte *)(*(int *)(param_1 + -0x34) + 0x88);
            iVar8 = *(int *)(*(int *)(param_1 + -0x34) + 0x8c);
            if ((uVar13 != 0) && (iVar19 != iVar8)) {
              uVar18 = 0;
              do {
                uVar14 = uVar18;
                iVar8 = iVar8 + 0x18;
                if (uVar13 == uVar14 + 1) goto LAB_0c92bb78;
                uVar18 = uVar14 + 1;
              } while (iVar19 != iVar8);
              if ((int)uVar14 < (int)(uint)*pbVar20) {
                iVar8 = *(int *)(pbVar20 + 4);
                if (iVar8 == 0) {
                  uStack_38 = 0;
                }
                else {
                  iVar9 = *(int *)(iVar8 + uVar14 * 8 + 4);
                  if (iVar9 == 0) {
                    uStack_38 = 0;
                  }
                  else {
                    iStack_34 = *(undefined4 *)(iVar8 + uVar14 * 8);
                    iVar12 = iVar9;
                    uStack_38 = in_r12;
                  }
                }
              }
              else {
LAB_0c92bb78:
                uStack_38 = 0;
              }
            }
          }
          FUN_0ca4ef40(0x1404,0,0x2ccdf458,0x2ce0ba30,0x2ccdf080,in_r12,iVar12,iStack_34);
        }
        FUN_0c9f3454(param_1 + 0x78);
        if ((iVar19 != 0) && (((char)uStack_2c == '\0' || (uStack_38 != 0)))) {
          bVar10 = 0;
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            uVar11 = getBasePriority();
            bVar10 = (byte)uVar11;
          }
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            setBasePriority(0x80);
          }
          *(int *)(param_1 + 0x15c) = iVar19;
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            setBasePriority((uint)bVar10);
          }
        }
        FUN_0c92ad1c(*(undefined4 *)(param_1 + -0x38));
        FUN_0c92b598(iVar17,*(undefined4 *)(param_1 + 0x154),0,1);
        FUN_0c92ae9c(*(undefined4 *)(param_1 + -0x38),iVar12,iStack_34);
        FUN_0c92adc8(*(undefined4 *)(param_1 + -0x38));
        FUN_0c9f2ce4(param_1 + 0x78);
        FUN_0ca4ef40(0x1404,0,0x2ccdf48c,0x2ce0ba30,0x2ccdf080);
        *(undefined1 *)(param_1 + 0x70) = 0;
      }
      else if (*(char *)(param_1 + 0x70) != '\0') {
        if (*(int *)(param_1 + -0x38) == 0) {
          FUN_0ca4ef40(0x1403,0,0x2ccdf0c4,0x2ce0b9cc,0x2ccdf080);
          *(undefined1 *)(param_1 + 0x70) = uVar2;
        }
        else {
          bVar10 = 0;
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            uVar11 = getBasePriority();
            bVar10 = (byte)uVar11;
          }
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            setBasePriority(0x80);
          }
          *(undefined4 *)(param_1 + 0x15c) = 0;
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            setBasePriority((uint)bVar10);
          }
          FUN_0c9574e0(*(undefined4 *)(param_1 + -0x14),(int)((ulonglong)uVar23 >> 0x20),0x80,
                       (uint)bVar10);
          FUN_0c92afec(iVar17,param_1 + -0x2c);
          iVar12 = *(int *)(*(int *)(param_1 + -0x34) + 0x78);
          if (iVar12 != 0) {
            FUN_0ca545cc(iVar12 * 1000);
          }
          FUN_0c92afec(iVar17,param_1 + -0x1c);
          FUN_0c92afec(iVar17,param_1 + -0x24);
          iVar12 = *(int *)(param_1 + -0x34);
          if (*(int *)(iVar12 + 0x70) != 0) {
            FUN_0ca545cc(*(int *)(iVar12 + 0x70) * 1000);
            iVar12 = *(int *)(param_1 + -0x34);
          }
          if (*(int *)(iVar12 + 0x84) != 0) {
            FUN_0c95747c(*(undefined4 *)(param_1 + -0x14));
            FUN_0ca545cc(*(int *)(*(int *)(param_1 + -0x34) + 0x84) * 1000);
          }
          FUN_0c9574e0(*(undefined4 *)(param_1 + -0x14));
          iVar12 = *(int *)(*(int *)(param_1 + -0x34) + 0x80);
          if (iVar12 != 0) {
            FUN_0ca545cc(iVar12 * 1000);
          }
          FUN_0c95747c(*(undefined4 *)(param_1 + -0x14));
          iVar12 = *(int *)(param_1 + -0x34);
          if (*(int *)(iVar12 + 0x68) != 0) {
            FUN_0ca545cc(*(int *)(iVar12 + 0x68) * 1000);
            iVar12 = *(int *)(param_1 + -0x34);
          }
          uVar13 = *(uint *)(iVar12 + 0x14);
          iVar12 = *(int *)(iVar12 + 0x18);
          FUN_0c92ad1c(*(undefined4 *)(param_1 + -0x38));
          uVar18 = 0;
          if (uVar13 != 0) {
            do {
              while( true ) {
                cVar1 = *(char *)(iVar12 + uVar18);
                iVar19 = iVar12 + uVar18;
                if (*(char *)(*(int *)(param_1 + -0x34) + 100) == cVar1) {
                  FUN_0c92b598(iVar17,*(undefined4 *)(param_1 + 0x154),0,1);
                }
                else {
                  (*(code *)**(undefined4 **)(param_1 + -0x38))
                            (*(undefined4 **)(param_1 + -0x38),cVar1,iVar19 + 3,
                             *(undefined1 *)(iVar19 + 2));
                }
                if (*(byte *)(iVar19 + 1) != 0) break;
                uVar18 = (uint)*(byte *)(iVar19 + 2) + uVar18 + 3;
                if (uVar13 <= uVar18) goto LAB_0c92b7c8;
              }
              FUN_0ca545cc((uint)*(byte *)(iVar19 + 1) * 1000);
              uVar18 = uVar18 + 3 + (uint)*(byte *)(iVar19 + 2);
            } while (uVar18 < uVar13);
          }
LAB_0c92b7c8:
          uVar11 = FUN_0c92b2bc(iVar17);
          FUN_0c92adc8(*(undefined4 *)(param_1 + -0x38));
          FUN_0ca4ef40(0x1404,0,0x2ccdf4ac,0x2ce0b9cc,0x2ccdf080,*(undefined4 *)(param_1 + 0x154),
                       uVar11);
          *(undefined1 *)(param_1 + 0x70) = 0;
        }
      }
      goto LAB_0c92b8f2;
    }
    if (((param_3 - 2U & 0xff) < 2) && (*(char *)(param_1 + 0x70) < '\x02')) {
      uVar21 = *(undefined4 *)(*(int *)(param_1 + -0x34) + 0x34);
      uVar11 = *(undefined4 *)(*(int *)(param_1 + -0x34) + 0x38);
      FUN_0c9f3454(param_1 + 0x78);
      FUN_0c92af44(*(undefined4 *)(param_1 + -0x38),uVar11,uVar21);
      FUN_0c92ad1c(*(undefined4 *)(param_1 + -0x38));
      FUN_0c92af44(*(undefined4 *)(param_1 + -0x38),
                   *(undefined4 *)(*(int *)(param_1 + -0x34) + 0x50),
                   *(undefined4 *)(*(int *)(param_1 + -0x34) + 0x4c));
      FUN_0c92ae9c(*(undefined4 *)(param_1 + -0x38),
                   *(undefined4 *)(*(int *)(param_1 + -0x34) + 0x58),
                   *(undefined4 *)(*(int *)(param_1 + -0x34) + 0x54));
      iVar12 = *(int *)(*(int *)(param_1 + -0x34) + 0x6c);
      if (iVar12 != 0) {
        FUN_0ca545cc(iVar12 * 1000);
      }
      if (*(char *)(param_1 + 0x70) == '\x01') {
        FUN_0ca545cc(300000);
      }
      FUN_0c92adc8(*(undefined4 *)(param_1 + -0x38));
      pcVar4 = (char *)FUN_0c957e70(0x2ccdf530);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        FUN_0c9574e0(*(undefined4 *)(param_1 + -0x14));
        iVar12 = *(int *)(*(int *)(param_1 + -0x34) + 0x80);
        if (iVar12 != 0) {
          FUN_0ca545cc(iVar12 * 1000);
        }
        FUN_0c92b1e0(iVar17,param_1 + -0x1c);
        FUN_0c92b1e0(iVar17,param_1 + -0x24);
        iVar12 = *(int *)(*(int *)(param_1 + -0x34) + 0x74);
        if (iVar12 != 0) {
          FUN_0ca545cc(iVar12 * 1000);
        }
        FUN_0c92b1e0(iVar17,param_1 + -0x2c);
        iVar17 = *(int *)(*(int *)(param_1 + -0x34) + 0x7c);
        if (iVar17 != 0) {
          FUN_0ca545cc(iVar17 * 1000);
        }
        FUN_0ca4ef40(0x1404,0,0x2ccdf568,0x2ce0b8c4,0x2ccdf080);
      }
      else {
        FUN_0c92ae9c(*(undefined4 *)(param_1 + -0x38),
                     *(undefined4 *)(*(int *)(param_1 + -0x34) + 0x40),
                     *(undefined4 *)(*(int *)(param_1 + -0x34) + 0x3c));
        FUN_0ca4ef40(0x1404,0,0x2ccdf544,0x2ce0b8c4,0x2ccdf080);
        FUN_0c92b1e0(iVar17,param_1 + -0x1c);
      }
      uVar13 = FUN_0c9f2ce4(param_1 + 0x78);
    }
    *(undefined1 *)(param_1 + 0x70) = uVar2;
  }
  ExclusiveAccess(puVar15);
  bVar22 = *puVar15 == (*puVar15 & 0x7fffffff);
  if (bVar22) {
    *puVar15 = 0x7fffffff;
    uVar13 = 0;
  }
  if (bVar22 && uVar13 == 0) {
    return uVar13;
  }
  uVar13 = *(uint *)(param_1 + 0x134) & 4;
  bVar10 = 0;
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    uVar11 = getBasePriority();
    bVar10 = (byte)uVar11;
  }
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    setBasePriority(0x80);
  }
  if (uVar13 == 0) {
    uVar18 = *puVar15;
    do {
      if (uVar18 == 0x7fffffff) {
        uVar13 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar15);
      uVar14 = *puVar15;
      bVar22 = uVar14 != uVar18;
      if (!bVar22) {
        *puVar15 = uVar18 + 1;
        in_r12 = 0;
      }
      uVar18 = uVar14;
    } while (bVar22 || in_r12 != 0);
    if (-1 < (int)uVar14) goto LAB_0ca68062;
  }
  else {
    uVar18 = 0;
    bVar22 = (bool)isCurrentModePrivileged();
    if (bVar22) {
      uVar18 = getCurrentExceptionNumber();
      uVar18 = uVar18 & 0x1f;
    }
    if (uVar18 == 0) {
      uVar18 = *puVar15;
      lVar24 = CONCAT44(uVar18,puVar15);
      *puVar15 = uVar18 | 0x80000000;
      if (uVar18 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar24 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar15 = (uint *)lVar24;
    uVar18 = (uint)((ulonglong)lVar24 >> 0x20) & 0x7fffffff;
    if (uVar18 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar3 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar18 + 2) = uVar3;
      puVar15 = puRam00000087;
      uVar18 = 0xb;
      uVar14 = 0;
      bVar22 = (bool)isCurrentModePrivileged();
      if (bVar22) {
        uVar14 = getBasePriority();
      }
      bVar22 = (bool)isCurrentModePrivileged();
      if (bVar22) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      uStack_28 = uVar13;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar14);
        uVar13 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar15[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar13 = puVar15[1] & 4;
        puVar16 = puVar15;
        if (uVar13 != 0) {
          puVar16 = (uint *)puVar15[2];
          if (puVar16 != (uint *)0x0) {
LAB_0ca68106:
            bVar22 = (bool)isCurrentModePrivileged();
            if (bVar22) {
              setBasePriority(uVar14 & 0xff);
            }
            return uVar18;
          }
          uVar18 = *puVar15;
          *puVar15 = uVar18 & 0x7fffffff;
          if ((int)uVar18 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar14);
          uVar13 = extraout_r1;
        }
        if ((int)*puVar16 < 0) {
          uVar13 = *puVar16;
          *puVar16 = uVar13 + 1;
          bVar22 = (bool)isCurrentModePrivileged();
          if (bVar22) {
            setBasePriority(uVar14 & 0xff);
          }
          return uVar13 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar13);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar24) {
      *puVar15 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar16 = (uint *)puVar15[2];
  if (puVar16 != (uint *)0x0) {
    uVar18 = *puVar16;
    if (uVar18 == 0) {
      puVar15[2] = 0;
      puVar15[3] = 0;
    }
    else {
      puVar15[2] = uVar18;
      *(undefined4 *)(uVar18 + 4) = 0;
    }
    *puVar16 = 0;
    puVar16[1] = 0;
    iVar17 = iRam200b8060;
    if (uVar13 != 0) {
      uVar13 = puVar15[2];
      if (uVar13 != 0) {
        uVar13 = 1;
      }
      *puVar15 = puVar16[0xd] | uVar13 << 0x1f;
    }
    FUN_0ca6c034(puVar16 + 0x16);
    puVar16[0x1f] = 0;
    iVar12 = FUN_0ca665ac(puVar16);
    if (iVar12 != 0) {
      FUN_0ca67360(iRam200b8060,iVar17);
    }
  }
LAB_0ca68062:
  uVar13 = 0;
LAB_0ca68064:
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    setBasePriority((uint)bVar10);
  }
  return uVar13;
}


