// FUN_0c9f1398 @ 0xc9f1398  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c9f1398(int *param_1,int *param_2)

{
  short sVar1;
  bool bVar2;
  ushort uVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *unaff_r5;
  int *unaff_r6;
  int *piVar16;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  undefined8 uVar17;
  int iStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  uint uStack_34;
  int iStack_30;
  int *piStack_2c;
  
  piVar15 = *(int **)(param_1[4] + 0x20);
  if (piVar15 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf7688,0x1ee,0);
    piVar6 = piVar15;
    param_1 = unaff_r11;
    goto LAB_0c9f163c;
  }
  uVar12 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar12 = getCurrentExceptionNumber();
    uVar12 = uVar12 & 0x1f;
  }
  if (uVar12 != 0) {
    FUN_0ca3dfe4(0x2ccf7688,0x1ef,0);
    param_1 = unaff_r11;
    goto LAB_0c9f16a6;
  }
  unaff_r6 = (int *)param_2[2];
  if (unaff_r6 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar13 = (int *)(*(byte *)(piVar15 + 0xb) & 4);
  unaff_r5 = param_2;
  if ((*(byte *)(piVar15 + 0xb) & 4) == 0) {
    unaff_r9 = (int *)*param_2;
    iStack_30 = param_2[1];
    piVar5 = (int *)param_2[3];
    bVar4 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar9 = getBasePriority();
      bVar4 = (byte)uVar9;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar14 = *piVar15;
    *piVar15 = iVar14 + 1;
    piVar16 = piRam200b8060;
    in_r12 = piVar5;
    if (iVar14 + 1 == 0) goto LAB_0c9f16a6;
    unaff_r8 = (int *)0x200b8060;
    unaff_r6 = piRam200b8060;
    if (piRam200b8060 == (int *)0x0) goto LAB_0c9f1608;
    if (0x7e < (short)piRam200b8060[0x14]) goto LAB_0c9f1608;
    uStack_34 = (uint)bVar4;
    *(short *)(piRam200b8060 + 0x14) = (short)piRam200b8060[0x14] + 1;
    piStack_2c = piVar13;
    if (0 < iStack_30) goto LAB_0c9f1520;
    goto LAB_0c9f179a;
  }
  if ((int *)(uint)*(ushort *)(piVar15 + 9) < unaff_r6) {
    return (int *)0xffffffa6;
  }
  unaff_r9 = (int *)0x0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    unaff_r9 = (int *)getBasePriority();
  }
  unaff_r10 = (int *)0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar14 = *piVar15;
  *piVar15 = iVar14 + 1;
  if (iVar14 + 1 == 0) goto LAB_0c9f16a6;
  unaff_r8 = (int *)0x200b8060;
  piVar5 = in_r12;
  if (piRam200b8060 == (int *)0x0) goto LAB_0c9f1608;
  if (0x7e < (short)piRam200b8060[0x14]) goto LAB_0c9f1608;
  *(short *)(piRam200b8060 + 0x14) = (short)piRam200b8060[0x14] + 1;
  unaff_r9 = (int *)((uint)unaff_r9 & 0xff);
  unaff_r10 = piVar15 + 5;
  piVar16 = unaff_r6;
  if (*(char *)((int)piVar15 + 0x2b) != '\0') goto LAB_0c9f1424;
LAB_0c9f141a:
  if ((int)((uint)*(byte *)(piVar15 + 0xb) << 0x1f) < 0) goto LAB_0c9f1424;
  if (*piVar15 != 0) {
    *piVar15 = *piVar15 + -1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(unaff_r9);
    }
    iVar14 = *unaff_r8;
    if ((iVar14 == 0) || (sVar1 = *(short *)(iVar14 + 0x50), sVar1 < 1)) {
      FUN_0ca3dfe4(0x2ccf7688,0x29a,0);
    }
    else if (sVar1 != 1) {
      *(short *)(iVar14 + 0x50) = sVar1 + -1;
      return (int *)0xffffffe0;
    }
    FUN_0ca670d4();
    return (int *)0xffffffe0;
  }
LAB_0c9f16be:
  do {
    FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
LAB_0c9f16ca:
    FUN_0ca3dfe4(0x2ccf7688,0x2ae,0);
LAB_0c9f16d6:
    piVar6 = (int *)FUN_0ca67ca8(unaff_r10);
    if ((int)piVar6 < 0) {
      return piVar6;
    }
LAB_0c9f1496:
    unaff_r9 = (int *)0x0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      unaff_r9 = (int *)getBasePriority();
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar14 = *piVar15;
    *piVar15 = iVar14 + 1;
    unaff_r5 = param_2;
    unaff_r6 = piVar16;
    if (iVar14 + 1 == 0) break;
    iVar14 = *unaff_r8;
    piVar5 = in_r12;
    if (iVar14 == 0) goto LAB_0c9f1608;
    if (0x7e < *(short *)(iVar14 + 0x50)) goto LAB_0c9f1608;
    *(short *)(iVar14 + 0x50) = *(short *)(iVar14 + 0x50) + 1;
    unaff_r9 = (int *)((uint)unaff_r9 & 0xff);
    if (*(char *)((int)piVar15 + 0x2b) == '\0') goto LAB_0c9f141a;
LAB_0c9f1424:
    iVar7 = piVar15[0xf];
    iVar14 = piVar15[0xe];
    if ((int *)((piVar15[0xd] + iVar7) - iVar14) < piVar16) {
      iVar14 = *piVar15;
      if (*param_1 << 0x19 < 0) {
        if (iVar14 != 0) {
          *piVar15 = iVar14 + -1;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(unaff_r9);
          }
          iVar14 = *unaff_r8;
          if ((iVar14 == 0) || (sVar1 = *(short *)(iVar14 + 0x50), sVar1 < 1)) {
            FUN_0ca3dfe4(0x2ccf7688,0x2a5,0);
          }
          else if (sVar1 != 1) {
            *(short *)(iVar14 + 0x50) = sVar1 + -1;
            return (int *)0xfffffff5;
          }
          FUN_0ca670d4();
          return (int *)0xfffffff5;
        }
        goto LAB_0c9f16be;
      }
      if (iVar14 == 0) goto LAB_0c9f16be;
      *piVar15 = iVar14 + -1;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(unaff_r9);
      }
      iVar7 = *unaff_r8;
      if ((iVar7 == 0) || (sVar1 = *(short *)(iVar7 + 0x50), sVar1 < 1)) goto LAB_0c9f16ca;
      if (sVar1 == 1) {
        FUN_0ca670d4(iVar7,iVar14 + -1,0x80);
      }
      else {
        *(short *)(iVar7 + 0x50) = sVar1 + -1;
      }
      iVar14 = *unaff_r10;
      piVar6 = piVar15;
      if (piVar15[6] << 0x1d < 0) {
LAB_0c9f1758:
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
LAB_0c9f1764:
        FUN_0ca3dfe4(0x2ccf7688,0x270,0);
        do {
          piVar13 = (int *)FUN_0ca67ca8();
          piVar15 = piVar6;
          if ((int)piVar13 < 0) {
            if (piStack_2c == (int *)0x0) {
              return piVar13;
            }
LAB_0c9f1780:
            FUN_0ca2a088(param_2,piStack_2c);
            return piStack_2c;
          }
          do {
            bVar4 = 0;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              uVar9 = getBasePriority();
              bVar4 = (byte)uVar9;
            }
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              setBasePriority(0x80);
            }
            iVar14 = *piVar15;
            *piVar15 = iVar14 + 1;
            unaff_r5 = param_2;
            unaff_r6 = piVar16;
            if (iVar14 + 1 == 0) goto LAB_0c9f16a6;
            iVar14 = *unaff_r8;
            piVar5 = in_r12;
            if ((iVar14 != 0) && (*(short *)(iVar14 + 0x50) < 0x7f)) {
              *(short *)(iVar14 + 0x50) = *(short *)(iVar14 + 0x50) + 1;
              uStack_34 = (uint)bVar4;
              iVar14 = *unaff_r9;
              piVar10 = (int *)(unaff_r9[1] - (int)unaff_r10);
              piVar6 = piVar15;
              piVar16 = piStack_2c;
              goto joined_r0x0c9f1528;
            }
LAB_0c9f1608:
            piVar10 = (int *)0x0;
            FUN_0ca3dfe4(0x2ccf6e50,0x30d);
            iVar14 = extraout_r1;
            piVar13 = unaff_r6;
            in_r12 = piVar5;
            do {
              piStack_38 = piVar10;
              piVar5 = (int *)FUN_0ca42170(piVar15 + 0xc,iVar14 + (int)unaff_r10);
              piStack_2c = (int *)((int)piStack_2c + (int)piVar5);
              if (piStack_38 == piVar5) {
                iStack_30 = iStack_30 + -1;
                if (iStack_30 != 0) goto LAB_0c9f15f6;
                if ((uint)*(ushort *)((int)piVar15 + 0x26) < (uint)(piVar15[0xe] - piVar15[0xf]))
                goto LAB_0c9f1a16;
                goto LAB_0c9f170e;
              }
              piVar5 = (int *)((int)unaff_r10 + (int)piVar5);
LAB_0c9f1520:
              while( true ) {
                iVar14 = *unaff_r9;
                piVar10 = (int *)(unaff_r9[1] - (int)piVar5);
                piVar6 = piVar15;
                piVar16 = piVar13;
                unaff_r10 = piVar5;
joined_r0x0c9f1528:
                piVar15 = piVar6;
                piVar13 = piVar16;
                if (piVar10 != (int *)0x0) break;
                iStack_30 = iStack_30 + -1;
                if (iStack_30 == 0) goto LAB_0c9f179a;
LAB_0c9f15f6:
                unaff_r9 = unaff_r9 + 2;
                piVar5 = (int *)0x0;
              }
              if ((*(char *)((int)piVar6 + 0x2b) == '\0') &&
                 (-1 < (int)((uint)*(byte *)(piVar6 + 0xb) << 0x1f))) {
                if (*piVar6 == 0) goto LAB_0c9f16be;
                *piVar6 = *piVar6 + -1;
                bVar2 = (bool)isCurrentModePrivileged();
                if (bVar2) {
                  setBasePriority(uStack_34);
                }
                iVar14 = *unaff_r8;
                if ((iVar14 == 0) || (sVar1 = *(short *)(iVar14 + 0x50), sVar1 < 1))
                goto LAB_0c9f1a30;
                if (sVar1 == 1) {
                  FUN_0ca670d4();
                }
                else {
                  *(short *)(iVar14 + 0x50) = sVar1 + -1;
                }
                if (piStack_2c == (int *)0x0) {
                  return (int *)0xffffffe0;
                }
                goto LAB_0c9f1780;
              }
            } while (piVar6[0xe] != piVar6[0xd] + piVar6[0xf]);
            unaff_r5 = param_2;
            if ((int)piVar16 < (int)piStack_2c) {
LAB_0c9f163c:
              FUN_0ca28594(piVar6 + 0x11,4,1);
              piVar15 = piVar6 + 1;
              piVar16 = (int *)(*piVar15 + 1);
              iVar14 = extraout_r1_00;
              param_2 = unaff_r5;
              piVar13 = piVar15;
              piVar5 = unaff_r5;
              if (*piVar15 < 1) {
                do {
                  piStack_38 = piVar5;
                  piVar13 = (int *)*piVar15;
                  param_2 = piVar6;
                  if (piVar6[2] << 0x1d < 0) goto LAB_0c9f16b2;
                  if ((int)piVar13 < 0) {
LAB_0c9f168e:
                    FUN_0ca67ffc(piVar15);
                    iVar14 = extraout_r1_01;
                  }
                  else if (piVar13 != (int *)0x7fffffff) {
                    ExclusiveAccess(piVar15);
                    in_r12 = (int *)*piVar15;
                    if (in_r12 == piVar13) {
                      *piVar15 = (int)piVar13 + 1;
                      iVar14 = 0;
                    }
                    if (in_r12 != piVar13 || iVar14 != 0) goto LAB_0c9f168e;
                  }
                  piVar16 = (int *)((int)piVar16 + 1);
                  param_2 = piStack_38;
                  piVar13 = piVar16;
                  piVar5 = piStack_38;
                } while (piVar16 != (int *)0x2);
              }
            }
            iVar14 = *piVar6;
            piVar16 = piVar13;
            piVar15 = piVar6;
            if (*param_1 << 0x19 < 0) {
              if (iVar14 == 0) goto LAB_0c9f16be;
              *piVar6 = iVar14 + -1;
              bVar2 = (bool)isCurrentModePrivileged();
              if (bVar2) {
                setBasePriority(uStack_34);
              }
              iVar14 = *unaff_r8;
              uVar12 = uStack_34;
              if (iVar14 == 0) {
LAB_0c9f1a24:
                FUN_0ca3dfe4(0x2ccf7688,0x262,0,uVar12);
LAB_0c9f1a30:
                FUN_0ca3dfe4(0x2ccf7688,0x21f,0);
LAB_0c9f1a3c:
                FUN_0ca670d4();
              }
              else {
                uVar12 = (uint)*(short *)(iVar14 + 0x50);
                if ((int)uVar12 < 1) goto LAB_0c9f1a24;
                if (uVar12 == 1) goto LAB_0c9f1a3c;
                *(short *)(iVar14 + 0x50) = *(short *)(iVar14 + 0x50) + -1;
              }
              if (piStack_2c == (int *)0x0) {
                return (int *)0xfffffff5;
              }
              goto LAB_0c9f1780;
            }
            if (iVar14 == 0) goto LAB_0c9f16be;
            *piVar6 = iVar14 + -1;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              setBasePriority(uStack_34);
            }
            iVar14 = *unaff_r8;
            if ((iVar14 == 0) || (sVar1 = *(short *)(iVar14 + 0x50), sVar1 < 1)) goto LAB_0c9f1764;
            if (sVar1 == 1) {
              FUN_0ca670d4();
            }
            else {
              *(short *)(iVar14 + 0x50) = sVar1 + -1;
            }
            piVar13 = piVar6 + 5;
            iVar14 = *piVar13;
            piVar16 = (int *)(piVar6[6] << 0x1d);
            if ((int)piVar16 < 0) goto LAB_0c9f1758;
            if (iVar14 < 1) break;
            iVar7 = *piVar13;
            if (iVar7 == iVar14) {
              bVar2 = (bool)hasExclusiveAccess(piVar13);
              piVar16 = (int *)0x1;
              if (bVar2) {
                piVar16 = (int *)0x0;
                *piVar13 = iVar14 + -1;
              }
            }
          } while (iVar7 == iVar14 && piVar16 == (int *)0x0);
        } while( true );
      }
      if (0 < iVar14) goto code_r0x0c9f1480;
      goto LAB_0c9f16d6;
    }
    in_r12 = (int *)param_2[3];
    iVar8 = param_2[1] + -1;
    if (0 < param_2[1]) {
      piStack_2c = piVar15 + 0xc;
      piVar6 = (int *)*param_2;
      while( true ) {
        if ((int *)piVar6[1] != in_r12) {
          FUN_0ca42170(piStack_2c,*piVar6 + (int)in_r12);
        }
        iVar8 = iVar8 + -1;
        if (iVar8 == -1) break;
        in_r12 = (int *)0x0;
        piVar6 = piVar6 + 2;
      }
      iVar14 = piVar15[0xe];
      iVar7 = piVar15[0xf];
    }
    if ((uint)*(ushort *)((int)piVar15 + 0x26) < (uint)(iVar14 - iVar7)) {
      FUN_0ca28594(piVar15 + 0x11,4,1);
    }
    unaff_r10 = piVar15 + 1;
    param_1 = (int *)(*unaff_r10 + 1);
    if (*unaff_r10 < 1) {
      while (iVar14 = *unaff_r10, -1 < piVar15[2] << 0x1d) {
        if (iVar14 < 0) {
LAB_0c9f1876:
          FUN_0ca67ffc(unaff_r10);
        }
        else if (iVar14 != 0x7fffffff) {
          ExclusiveAccess(unaff_r10);
          iVar7 = *unaff_r10;
          if (iVar7 == iVar14) {
            *unaff_r10 = iVar14 + 1;
            in_r12 = (int *)0x0;
          }
          if (iVar7 != iVar14 || in_r12 != (int *)0x0) goto LAB_0c9f1876;
        }
        param_1 = (int *)((int)param_1 + 1);
        if (param_1 == (int *)0x2) goto LAB_0c9f197e;
      }
      goto LAB_0c9f16b2;
    }
LAB_0c9f197e:
    if (*piVar15 != 0) {
      *piVar15 = *piVar15 + -1;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(unaff_r9);
      }
      iVar14 = *unaff_r8;
      if ((iVar14 != 0) && (sVar1 = *(short *)(iVar14 + 0x50), 0 < sVar1)) {
        if (sVar1 == 1) {
          FUN_0ca670d4();
        }
        else {
          *(short *)(iVar14 + 0x50) = sVar1 + -1;
        }
        FUN_0ca2a088(param_2,piVar16);
        return piVar16;
      }
      iVar14 = 0;
      uVar9 = 0xc9f1a6d;
      uVar17 = FUN_0ca3dfe4(0x2ccf7688,0x2d8);
      iStack_54 = (int)((ulonglong)uVar17 >> 0x20);
      *(char *)(iStack_54 + 0x1a) = (char)uVar17;
      piVar6 = *(int **)(((uint *)uVar17)[4] + 0x20);
      piStack_50 = piVar15;
      piStack_4c = param_2;
      piStack_48 = piVar16;
      piStack_40 = unaff_r8;
      uStack_3c = uVar9;
      if ((piVar6 == (int *)0x0) || (iStack_54 == 0)) {
        puStack_44 = (undefined1 *)&piStack_38;
        FUN_0ca3dfe4(0x2ccf7688,0x2ed,0);
LAB_0c9f1bd6:
        FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
      }
      else {
        bVar4 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar9 = getBasePriority();
          bVar4 = (byte)uVar9;
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        iVar7 = *piVar6;
        *piVar6 = iVar7 + 1;
        if (iVar7 + 1 == 0) {
          puStack_44 = (undefined1 *)&piStack_38;
          FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
          goto LAB_0c9f1ba2;
        }
        piVar16 = (int *)0x200b8060;
        puStack_44 = (undefined1 *)&piStack_38;
        if ((piRam200b8060 == (int *)0x0) ||
           (puStack_44 = (undefined1 *)&piStack_38, 0x7e < (short)piRam200b8060[0x14]))
        goto LAB_0c9f1bd6;
        *(short *)(piRam200b8060 + 0x14) = (short)piRam200b8060[0x14] + 1;
        if (iVar14 != 0) {
          iVar14 = piVar6[0x11];
          if (iVar14 != 0) {
            if (piVar6[0x12] == 0) {
              iVar14 = 1;
            }
            else if (piVar6[0x13] == 0) {
              iVar14 = 2;
            }
            else {
              if (piVar6[0x14] != 0) {
                piVar15 = (int *)0xfffffff0;
                *(undefined4 *)(iStack_54 + 0x14) = 0;
                puStack_44 = (undefined1 *)&piStack_38;
                goto LAB_0c9f1ad0;
              }
              iVar14 = 3;
            }
          }
          piVar6[iVar14 + 0x11] = iStack_54;
          *(int **)(iStack_54 + 0x14) = piVar6 + iVar14 + 0x11;
          uVar12 = *(uint *)uVar17;
          uVar3 = (short)piVar6[0xe] - (short)piVar6[0xf];
          if ((uVar12 & 2) == 0) {
            puStack_44 = (undefined1 *)&piStack_38;
            if ((uVar12 & 1) == 0) goto LAB_0c9f1ba2;
            puStack_44 = (undefined1 *)&piStack_38;
            if (*(ushort *)((int)piVar6 + 0x26) < uVar3) goto LAB_0c9f1ba2;
            puStack_44 = (undefined1 *)&piStack_38;
            if (uVar3 != 0) goto LAB_0c9f1ba2;
            uVar11 = (uint)*(byte *)((int)piVar6 + 0x2a);
            puStack_44 = (undefined1 *)&piStack_38;
            if (uVar11 != 0) goto LAB_0c9f1ba2;
          }
          else {
            uVar11 = (uint)((int)(uint)uVar3 <
                           (int)((uint)*(ushort *)(piVar6 + 9) - (uint)*(ushort *)(piVar6 + 10))) <<
                     2;
            if (((((int)(uVar12 << 0x1f) < 0) && (*(ushort *)((int)piVar6 + 0x26) < uVar3)) ||
                (uVar3 != 0)) || (*(char *)((int)piVar6 + 0x2a) != '\0')) {
              puStack_44 = (undefined1 *)&piStack_38;
              if ((int)((uint)*(ushort *)(piVar6 + 9) - (uint)*(ushort *)(piVar6 + 10)) <=
                  (int)(uint)uVar3) goto LAB_0c9f1ba2;
              puStack_44 = (undefined1 *)&piStack_38;
              if ((int)((uint)*(byte *)(piVar6 + 0xb) << 0x1f) < 0) goto LAB_0c9f1ba2;
              goto LAB_0c9f1bbc;
            }
          }
          puStack_44 = (undefined1 *)&piStack_38;
          if ((int)((uint)*(byte *)(piVar6 + 0xb) << 0x1f) < 0) goto LAB_0c9f1ba2;
          puStack_44 = (undefined1 *)&piStack_38;
          if (uVar11 == 0) goto LAB_0c9f1ba2;
LAB_0c9f1bbc:
          puStack_44 = (undefined1 *)&piStack_38;
          if (*(char *)((int)piVar6 + 0x2b) != '\0') goto LAB_0c9f1ba2;
          puStack_44 = (undefined1 *)&piStack_38;
          goto LAB_0c9f1ba2;
        }
        if (*(undefined4 **)(iStack_54 + 0x14) == (undefined4 *)0x0) {
          piVar15 = (int *)0xfffffffb;
          puStack_44 = (undefined1 *)&piStack_38;
          goto LAB_0c9f1ad0;
        }
        **(undefined4 **)(iStack_54 + 0x14) = 0;
        *(undefined4 *)(iStack_54 + 0x14) = 0;
        puStack_44 = (undefined1 *)&piStack_38;
        while( true ) {
          piVar15 = (int *)0x0;
LAB_0c9f1ad0:
          if (*piVar6 != 0) break;
          FUN_0ca3dfe4(0x2ccf6e50,0x48a);
LAB_0c9f1ba2:
          FUN_0ca28594(&iStack_54,1);
        }
        *piVar6 = *piVar6 + -1;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar4);
        }
        iVar14 = *piVar16;
        unaff_r8 = piVar15;
        if ((iVar14 != 0) && (sVar1 = *(short *)(iVar14 + 0x50), 0 < sVar1)) {
          if (sVar1 != 1) {
            *(short *)(iVar14 + 0x50) = sVar1 + -1;
            return piVar15;
          }
          goto LAB_0c9f1bee;
        }
      }
      FUN_0ca3dfe4(0x2ccf7688,0x352,0);
LAB_0c9f1bee:
      FUN_0ca670d4();
      return unaff_r8;
    }
  } while( true );
LAB_0c9f16a6:
  piVar16 = unaff_r6;
  FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
  param_2 = unaff_r5;
LAB_0c9f16b2:
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
  goto LAB_0c9f16be;
LAB_0c9f170e:
  piVar16 = piVar15 + 1;
  iVar14 = *piVar16 + 1;
  if (*piVar16 < 1) {
    unaff_r10 = (int *)0x7fffffff;
    do {
      iVar7 = *piVar16;
      if (piVar15[2] << 0x1d < 0) goto LAB_0c9f16b2;
      if (iVar7 < 0) {
LAB_0c9f1750:
        piVar5 = (int *)FUN_0ca67ffc(piVar16);
      }
      else if (iVar7 != 0x7fffffff) {
        ExclusiveAccess(piVar16);
        iVar8 = *piVar16;
        if (iVar8 == iVar7) {
          *piVar16 = iVar7 + 1;
          piVar5 = (int *)0x0;
        }
        if (iVar8 != iVar7 || piVar5 != (int *)0x0) goto LAB_0c9f1750;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != 2);
  }
  if (*piVar15 == 0) goto LAB_0c9f16be;
  *piVar15 = *piVar15 + -1;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uStack_34);
  }
  iVar14 = *unaff_r8;
  uVar12 = uStack_34;
  if ((iVar14 != 0) && (uVar12 = (uint)*(short *)(iVar14 + 0x50), 0 < (int)uVar12))
  goto LAB_0c9f17be;
  FUN_0ca3dfe4(0x2ccf7688,0x248,0,uVar12);
LAB_0c9f1a16:
  piVar5 = (int *)FUN_0ca28594(piVar15 + 0x11,4,1);
  goto LAB_0c9f170e;
code_r0x0c9f1480:
  iVar7 = *unaff_r10;
  if (iVar7 == iVar14) {
    bVar2 = (bool)hasExclusiveAccess(unaff_r10);
    in_r12 = (int *)0x1;
    if (bVar2) {
      in_r12 = (int *)0x0;
      *unaff_r10 = iVar14 + -1;
    }
  }
  if (iVar7 != iVar14 || in_r12 != (int *)0x0) goto LAB_0c9f16d6;
  goto LAB_0c9f1496;
LAB_0c9f179a:
  if (*piVar15 == 0) goto LAB_0c9f16be;
  *piVar15 = *piVar15 + -1;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uStack_34);
  }
  iVar14 = *unaff_r8;
  uVar12 = uStack_34;
  if ((iVar14 == 0) || (uVar12 = (uint)*(short *)(iVar14 + 0x50), (int)uVar12 < 1)) {
    FUN_0ca3dfe4(0x2ccf7688,0x285,0,uVar12);
  }
  else {
LAB_0c9f17be:
    if (uVar12 != 1) {
      *(short *)(iVar14 + 0x50) = (short)uVar12 + -1;
      goto LAB_0c9f17ca;
    }
  }
  FUN_0ca670d4();
LAB_0c9f17ca:
  FUN_0ca2a088(param_2,piStack_2c);
  return piStack_2c;
}


