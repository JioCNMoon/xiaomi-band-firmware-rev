// FUN_0c1dad38 @ 0xc1dad38  (thumb)

undefined4 FUN_0c1dad38(int param_1,uint *param_2,uint *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint unaff_r8;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  int iStack_94;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_50;
  undefined1 auStack_4c [4];
  uint auStack_48 [9];
  
  iVar7 = 0;
  *param_2 = 0;
  *param_3 = 0;
  uVar15 = *(uint *)(*(int *)(param_4 + 0x10) + 0x20);
  uStack_54 = 0;
  uStack_50 = 0;
  iVar12 = param_1;
  if ((int)uVar15 < 1) {
    iStack_60 = 0;
    uStack_5c = 0;
  }
  else {
    iVar10 = *(int *)(param_4 + 0x10) + 0x30;
    if ((param_5 & 0x10) == 0) {
      unaff_r8 = 0;
      iVar7 = 0;
      iStack_60 = 0;
      uStack_5c = 0;
      do {
        iVar5 = *(int *)(iVar10 + 4);
        if (iVar5 != 0) {
          if (iVar5 < 0) {
LAB_0c1dafa8:
            iVar14 = 0;
          }
          else {
            iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
            bVar1 = *(byte *)(iVar14 + 0xb) >> 6;
            if (bVar1 == 2) {
LAB_0c1dafec:
              iVar14 = 1;
            }
            else {
              if (bVar1 != 3) {
                if (bVar1 == 1) goto LAB_0c1dafa8;
                goto LAB_0c1db582;
              }
              uVar4 = *(uint *)(iVar14 + 8) & 0x3fffffff;
              if (uVar4 == 0) goto LAB_0c1dafec;
              if (uVar4 != 1) goto LAB_0c1db582;
              iVar14 = 2;
            }
          }
          if (((int)param_5 >> iVar14) << 0x1f < 0) {
            if ((((*(byte *)(iVar10 + 3) >> 2 & 0x30) == 0x20) && ((param_5 & 0x30) != 0)) &&
               (*(int *)(*(int *)(*(int *)(*(int *)(param_4 + 0x14) + unaff_r8 * 8) + 0x10) + 4) ==
                4)) goto LAB_0c1db390;
            iVar5 = FUN_0c1b4208(param_1,auStack_4c);
            if (iVar5 == 0) {
              if (iVar14 == 0) {
                iStack_60 = iStack_60 + 1;
              }
              else {
                iVar7 = iVar7 + 1;
              }
            }
            else {
              uStack_5c = uStack_5c + 1;
            }
          }
        }
        unaff_r8 = unaff_r8 + 1;
        iVar10 = iVar10 + 8;
      } while (uVar15 != unaff_r8);
    }
    else {
      iVar7 = 0;
      unaff_r8 = 0;
      iStack_60 = 0;
      uStack_5c = 0;
      do {
        while( true ) {
          iVar5 = *(int *)(iVar10 + 4);
          if (iVar5 != 0) break;
LAB_0c1dad80:
          unaff_r8 = unaff_r8 + 1;
          iVar10 = iVar10 + 8;
          if (uVar15 == unaff_r8) goto LAB_0c1dadfe;
        }
        uVar4 = (uint)(*(byte *)(iVar10 + 3) >> 2);
        if (iVar5 < 0) {
LAB_0c1dadb8:
          iVar14 = 0;
        }
        else {
          iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
          bVar1 = *(byte *)(iVar14 + 0xb) >> 6;
          if (bVar1 == 2) {
LAB_0c1dafdc:
            iVar14 = 1;
          }
          else {
            if (bVar1 != 3) {
              if (bVar1 == 1) goto LAB_0c1dadb8;
              goto LAB_0c1db582;
            }
            uVar16 = *(uint *)(iVar14 + 8) & 0x3fffffff;
            if (uVar16 == 0) goto LAB_0c1dafdc;
            if (uVar16 != 1) goto LAB_0c1db582;
            iVar14 = 2;
          }
        }
        if ((-1 < (int)(uVar4 << 0x1d)) || (-1 < ((int)param_5 >> iVar14) << 0x1f))
        goto LAB_0c1dad80;
        if (((uVar4 & 0x30) == 0x20) &&
           (((param_5 & 0x30) != 0 &&
            (*(int *)(*(int *)(*(int *)(*(int *)(param_4 + 0x14) + unaff_r8 * 8) + 0x10) + 4) == 4))
           )) {
LAB_0c1db390:
          filErr(param_1,iVar5);
          return 0xffffffff;
        }
        iVar5 = FUN_0c1b4208(param_1,auStack_4c);
        if (iVar5 != 0) {
          uStack_5c = uStack_5c + 1;
          goto LAB_0c1dad80;
        }
        if (iVar14 == 0) {
          iStack_60 = iStack_60 + 1;
          goto LAB_0c1dad80;
        }
        unaff_r8 = unaff_r8 + 1;
        iVar7 = iVar7 + 1;
        iVar10 = iVar10 + 8;
      } while (uVar15 != unaff_r8);
    }
  }
LAB_0c1dadfe:
  if ((int)((uint)*(byte *)(param_4 + 5) << 0x1d) < 0) {
    if ((int)((uint)*(byte *)(param_4 + 5) << 0x1c) < 0) {
      if ((int)(param_5 << 0x1f) < 0) {
        uStack_5c = uStack_5c + *(int *)(param_4 + 0x28);
      }
    }
    else if (*(ushort *)(param_4 + 6) == 5) {
      if (((int)(param_5 << 0x1f) < 0) && (*(int *)(param_4 + 0x24) == -7)) {
        uStack_5c = uStack_5c + (*(uint *)(*(int *)(param_4 + 0x20) + 4) & 0x7fffffff);
      }
    }
    else {
      iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                        (uint)*(ushort *)(param_4 + 6) * 0x18 + 0x14);
      if ((iVar10 != 0) && (pcVar9 = *(code **)(iVar10 + 4), pcVar9 != (code *)0x0)) {
        iStack_94 = -1;
        iVar10 = (*pcVar9)(param_1,&uStack_54,&uStack_50);
        if (iVar10 != 0) {
          return 0xffffffff;
        }
        if (uStack_50 != 0) {
          uVar15 = (int)param_5 >> 1;
          if ((param_5 & 0x30) == 0) {
            uVar4 = 0;
            iVar10 = 0;
            do {
              iVar5 = *(int *)(uStack_54 + 4 + uVar4 * 8);
              uVar16 = param_5;
              if (-1 < iVar5) {
                iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
                bVar1 = *(byte *)(iVar5 + 0xb) >> 6;
                uVar16 = uVar15;
                if (bVar1 != 2) {
                  if (bVar1 == 3) {
                    uVar18 = *(uint *)(iVar5 + 8) & 0x3fffffff;
                    if ((uVar18 != 0) && (uVar16 = (int)param_5 >> 2, uVar18 != 1))
                    goto LAB_0c1db582;
                  }
                  else {
                    uVar16 = param_5;
                    if (bVar1 != 1) goto LAB_0c1db582;
                  }
                }
              }
              uVar4 = uVar4 + 1;
              if ((int)(uVar16 << 0x1f) < 0) {
                iVar10 = iVar10 + 1;
              }
            } while (uStack_50 != uVar4);
            iVar7 = iVar7 + iVar10;
            unaff_r8 = uVar15;
          }
          else {
            uVar4 = 0;
            iVar10 = 0;
            uVar16 = uStack_50;
            do {
              iVar5 = *(int *)(uStack_54 + uVar4 * 8 + 4);
              unaff_r8 = uVar4 * 8;
              uVar18 = param_5;
              if (-1 < iVar5) {
                iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
                bVar1 = *(byte *)(iVar5 + 0xb) >> 6;
                uVar18 = uVar15;
                if (bVar1 != 2) {
                  if (bVar1 == 3) {
                    uVar20 = *(uint *)(iVar5 + 8) & 0x3fffffff;
                    if ((uVar20 != 0) && (uVar18 = (int)param_5 >> 2, uVar20 != 1))
                    goto LAB_0c1db582;
                  }
                  else {
                    uVar18 = param_5;
                    if (bVar1 != 1) goto LAB_0c1db582;
                  }
                }
              }
              if ((int)(uVar18 << 0x1f) < 0) {
                iVar5 = FUN_0c1dab70(param_1,auStack_48,param_4);
                if (iVar5 < 0) {
                  if (uStack_54 == 0) {
                    return 0xffffffff;
                  }
                  FUN_0c1b54c0(param_1,uStack_54,uStack_50);
                  return 0xffffffff;
                }
                if (iVar5 == 0) {
                  *(undefined4 *)(uStack_54 + unaff_r8) = 0;
                  uVar16 = uStack_50;
                  if ((param_5 & 0x10) == 0) {
LAB_0c1db544:
                    iVar10 = iVar10 + 1;
                    uVar16 = uStack_50;
                  }
                }
                else {
                  uVar18 = auStack_48[0] & 4;
                  FUN_0c1b8b74(param_1,auStack_48);
                  uVar16 = uVar18;
                  if (uVar18 != 0) {
                    uVar16 = 1;
                  }
                  *(uint *)(uStack_54 + unaff_r8) = uVar16;
                  if (((param_5 & 0x10) == 0) || (uVar16 = uStack_50, uVar18 != 0))
                  goto LAB_0c1db544;
                }
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar16);
            iVar7 = iVar7 + iVar10;
          }
        }
      }
    }
  }
  uVar4 = iStack_60 + uStack_5c;
  uVar16 = iVar7 + uVar4;
  uVar15 = uVar16;
  if ((int)uVar16 < 1) {
    uVar15 = 1;
  }
  uVar15 = FUN_0c1d3ac4(param_1,uVar15 << 3);
  if (uVar15 == 0) {
    if (uStack_54 == 0) {
      return 0xffffffff;
    }
    FUN_0c1b54c0(param_1,uStack_54,uStack_50);
    return 0xffffffff;
  }
  uVar18 = *(uint *)(param_4 + 0x10);
  iVar7 = *(int *)(uVar18 + 0x20);
  iVar10 = uVar18 + 0x30;
  uStack_68 = uVar4;
  if (iVar7 < 1) {
    uStack_6c = uStack_5c;
    bVar3 = true;
    uStack_64 = 0;
LAB_0c1db0e6:
    bVar1 = *(byte *)(param_4 + 5);
    uVar20 = uVar18;
    uVar18 = uStack_54;
    uVar8 = uStack_50;
  }
  else {
    if ((param_5 & 0x10) == 0) {
      uStack_6c = uStack_5c;
      bVar3 = true;
      uStack_64 = 0;
      iVar12 = 0;
      uVar20 = uVar18;
      do {
        while( true ) {
          iVar14 = iVar12;
          iVar5 = *(int *)(iVar10 + 4);
          if (iVar5 != 0) break;
LAB_0c1db03c:
          iVar10 = iVar10 + 8;
          iVar12 = iVar14 + 1;
          if (iVar7 <= iVar14 + 1) goto LAB_0c1db0d8;
        }
        bVar1 = *(byte *)(iVar10 + 3);
        iVar12 = *(int *)(param_1 + 0x10);
        if (iVar5 < 0) {
LAB_0c1db074:
          iVar19 = 0;
        }
        else {
          iVar19 = *(int *)(*(int *)(iVar12 + 0x38) + iVar5 * 4);
          bVar2 = *(byte *)(iVar19 + 0xb) >> 6;
          if (bVar2 == 2) {
LAB_0c1db138:
            iVar19 = 1;
          }
          else {
            if (bVar2 != 3) {
              if (bVar2 == 1) goto LAB_0c1db074;
              goto LAB_0c1db582;
            }
            uVar8 = *(uint *)(iVar19 + 8) & 0x3fffffff;
            if (uVar8 == 0) goto LAB_0c1db138;
            if (uVar8 != 1) goto LAB_0c1db582;
            iVar19 = 2;
          }
        }
        if (-1 < ((int)param_5 >> iVar19) << 0x1f) goto LAB_0c1db03c;
        iVar7 = FUN_0c1b4208(param_1,auStack_4c);
        if (iVar7 == 0) {
          if (iVar19 == 0) {
            uVar8 = uStack_6c;
            uStack_6c = uStack_6c + 1;
          }
          else {
            uVar8 = uStack_68;
            uStack_68 = uStack_68 + 1;
          }
        }
        else {
          bVar3 = false;
          uVar8 = uStack_64;
          uStack_64 = uStack_64 + 1;
        }
        if (0xd3 < iVar5) {
          piVar13 = *(int **)(*(int *)(iVar12 + 0x38) + iVar5 * 4);
          *piVar13 = *piVar13 + 1;
        }
        *(int *)(uVar15 + uVar8 * 8 + 4) = iVar5;
        *(uint *)(uVar15 + uVar8 * 8) = ((uint)(bVar1 >> 2) << 0x1d) >> 0x1f;
        iVar7 = *(int *)(uVar18 + 0x20);
        iVar10 = iVar10 + 8;
        iVar12 = iVar14 + 1;
      } while (iVar14 + 1 < iVar7);
LAB_0c1db0d8:
      unaff_r8 = iVar14 + 1;
      uVar18 = uVar20;
      uStack_80 = uVar16;
      uStack_7c = uVar4;
      goto LAB_0c1db0e6;
    }
    uStack_6c = uStack_5c;
    uStack_64 = 0;
    bVar3 = true;
    iVar12 = 0;
    uVar20 = uVar18;
    do {
      while( true ) {
        iVar14 = iVar12;
        iVar5 = *(int *)(iVar10 + 4);
        if (iVar5 != 0) break;
LAB_0c1dae6a:
        iVar10 = iVar10 + 8;
        iVar12 = iVar14 + 1;
        if (iVar7 <= iVar14 + 1) goto LAB_0c1daf14;
      }
      iVar12 = *(int *)(param_1 + 0x10);
      if (iVar5 < 0) {
LAB_0c1daeaa:
        uVar20 = 0;
        iVar19 = 0;
      }
      else {
        iVar19 = *(int *)(*(int *)(iVar12 + 0x38) + iVar5 * 4);
        bVar1 = *(byte *)(iVar19 + 0xb) >> 6;
        if (bVar1 == 2) {
LAB_0c1daffe:
          uVar20 = 1;
          iVar19 = 1;
        }
        else {
          if (bVar1 != 3) {
            if (bVar1 == 1) goto LAB_0c1daeaa;
            goto LAB_0c1db582;
          }
          uVar20 = *(uint *)(iVar19 + 8) & 0x3fffffff;
          if (uVar20 == 0) goto LAB_0c1daffe;
          if (uVar20 != 1) {
LAB_0c1db582:
            uVar22 = heapcheck();
            *(int *)(iVar12 + 0x7c) = (int)((ulonglong)uVar22 >> 0x20);
            if (iStack_94 == -1) {
              uVar21 = FUN_0c1dad38();
            }
            else {
              ActResBP((int)uVar22,0x2cb3bc8c);
              uVar21 = 0xffffffff;
            }
            return uVar21;
          }
          uVar20 = 2;
          iVar19 = 2;
        }
      }
      if (((((uint)*(byte *)(iVar10 + 3) << 0x18) >> 0x1a & 4) == 0) ||
         (uVar20 = (int)param_5 >> uVar20, (uVar20 & 1) == 0)) goto LAB_0c1dae6a;
      iVar7 = FUN_0c1b4208(param_1,auStack_4c);
      if (iVar7 == 0) {
        if (iVar19 == 0) {
          uVar8 = uStack_6c;
          uStack_6c = uStack_6c + 1;
        }
        else {
          uVar8 = uStack_68;
          uStack_68 = uStack_68 + 1;
        }
      }
      else {
        bVar3 = false;
        uVar8 = uStack_64;
        uStack_64 = uStack_64 + 1;
      }
      if (0xd3 < iVar5) {
        piVar13 = *(int **)(*(int *)(iVar12 + 0x38) + iVar5 * 4);
        *piVar13 = *piVar13 + 1;
      }
      *(int *)(uVar15 + uVar8 * 8 + 4) = iVar5;
      *(undefined4 *)(uVar15 + uVar8 * 8) = 1;
      iVar10 = iVar10 + 8;
      iVar7 = *(int *)(uVar18 + 0x20);
      iVar12 = iVar14 + 1;
    } while (iVar14 + 1 < iVar7);
LAB_0c1daf14:
    unaff_r8 = iVar14 + 1;
    bVar1 = *(byte *)(param_4 + 5);
    uStack_80 = uVar18;
    uStack_7c = uVar4;
    uVar18 = uStack_54;
    uVar8 = uStack_50;
  }
  uVar11 = (uint)bVar1;
  uStack_54 = uVar18;
  uStack_50 = uVar8;
  if ((int)(uVar11 << 0x1d) < 0) {
    uVar11 = uVar11 & 8;
    if ((bVar1 & 8) == 0) {
      if (*(short *)(param_4 + 6) != 5) {
        iVar7 = *(int *)(param_1 + 0x10);
        uVar20 = uVar8;
        if (uVar8 == 0) goto LAB_0c1db272;
        uVar6 = param_5 & 0x10;
        param_4 = param_5 & 1;
        uVar17 = uVar15;
        uStack_80 = uVar16;
        uStack_7c = uVar4;
        if (uVar6 == 0) goto LAB_0c1db42e;
        goto LAB_0c1db21a;
      }
      if ((-1 < (int)(param_5 << 0x1f)) || (*(int *)(param_4 + 0x24) != -7)) goto LAB_0c1daf28;
      uVar18 = *(uint *)(*(int *)(param_4 + 0x20) + 4) & 0x7fffffff;
    }
    else {
      if (-1 < (int)(param_5 << 0x1f)) goto LAB_0c1daf28;
      uVar18 = *(uint *)(param_4 + 0x28);
    }
    if (0 < (int)uVar18) {
      uVar8 = 0;
      param_5 = 1;
      iVar7 = uVar15 + uStack_64 * 8;
      uVar11 = iVar7 + 4;
      do {
        *(uint *)(uVar11 + uVar8 * 8) = uVar8 | 0x80000000;
        *(undefined4 *)(iVar7 + uVar8 * 8) = 1;
        uVar8 = uVar8 + 1;
      } while (uVar18 != uVar8);
      uStack_64 = uStack_64 + uVar18;
    }
  }
LAB_0c1daf28:
  while (uStack_5c == uStack_64) {
    uVar18 = uStack_6c;
    uVar8 = uVar20;
    if (uVar4 != uStack_6c) goto LAB_0c1db3c6;
    if (uStack_68 == uVar16) {
      if ((uStack_5c != 0) && (!bVar3)) {
        FUN_0c21a514(uVar15,uStack_5c,8,&UNK_0c2767e9,param_1);
      }
      *param_2 = uVar15;
      *param_3 = uVar16;
      return 0;
    }
    uVar6 = 0;
    uVar18 = uStack_68;
    iVar7 = FUN_0c124180(0x2cb3a3ec,0x1e9f);
    uVar8 = uVar20;
LAB_0c1db42e:
    do {
      iVar10 = *(int *)(uVar18 + uVar6 * 8 + 4);
      uVar21 = *(undefined4 *)(uVar18 + uVar6 * 8);
      if (iVar10 < 0) {
        if (param_4 != 0) goto LAB_0c1db414;
      }
      else {
        iVar12 = *(int *)(*(int *)(iVar7 + 0x38) + iVar10 * 4);
        bVar1 = *(byte *)(iVar12 + 0xb) >> 6;
        if (bVar1 == 2) {
LAB_0c1db47a:
          iVar12 = 1;
        }
        else if (bVar1 == 3) {
          uVar20 = *(uint *)(iVar12 + 8) & 0x3fffffff;
          if (uVar20 == 0) goto LAB_0c1db47a;
          iVar12 = param_1;
          if (uVar20 != 1) goto LAB_0c1db582;
          iVar12 = 2;
        }
        else {
          iVar12 = param_1;
          if (bVar1 != 1) goto LAB_0c1db582;
          iVar12 = 0;
        }
        if (((int)param_5 >> iVar12) << 0x1f < 0) {
LAB_0c1db414:
          *(int *)(uVar15 + uStack_68 * 8 + 4) = iVar10;
          *(undefined4 *)(uVar15 + uStack_68 * 8) = uVar21;
          iVar7 = *(int *)(param_1 + 0x10);
          uStack_68 = uStack_68 + 1;
          uVar18 = uStack_54;
          uVar8 = uStack_50;
        }
        else if (0xd3 < iVar10) {
          FUN_0c1b64b4();
          iVar7 = *(int *)(param_1 + 0x10);
          uVar18 = uStack_54;
          uVar8 = uStack_50;
        }
      }
      uVar6 = uVar6 + 1;
      uVar11 = uVar6;
      unaff_r8 = uStack_68;
      uVar20 = uVar8;
      uStack_80 = uVar16;
      uStack_7c = uVar4;
    } while (uVar6 < uVar8);
LAB_0c1db272:
    (**(code **)(iVar7 + 4))(iVar7 + 0x10,uVar18);
  }
  uVar18 = uStack_5c;
  FUN_0c124180(0x2cb3a3ec,0x1e9d,0);
  uVar8 = uVar20;
LAB_0c1db3c6:
  iVar7 = 0xc1db3d3;
  uVar22 = FUN_0c124180(0x2cb3a3ec,0x1e9e,0);
  uStack_68 = unaff_r8;
  uVar17 = uVar16;
  do {
    if (((int)uVar22 != 0) && (param_4 != 0)) goto LAB_0c1db2fc;
    while( true ) {
      uVar11 = uVar11 + 1;
      unaff_r8 = uStack_68;
      uVar4 = uStack_7c;
      uVar16 = uStack_80;
      uVar20 = uVar8;
      if (uVar8 <= uVar11) goto LAB_0c1db272;
LAB_0c1db21a:
      iVar5 = *(int *)(uVar18 + uVar11 * 8 + 4);
      iVar10 = *(int *)(uVar18 + uVar11 * 8);
      uVar22 = CONCAT44(iVar5,iVar10);
      if (iVar5 < 0) break;
      iVar12 = *(int *)(*(int *)(iVar7 + 0x38) + iVar5 * 4);
      bVar1 = *(byte *)(iVar12 + 0xb) >> 6;
      if (bVar1 == 2) {
LAB_0c1db320:
        iVar12 = 1;
      }
      else if (bVar1 == 3) {
        uVar4 = *(uint *)(iVar12 + 8) & 0x3fffffff;
        if (uVar4 == 0) goto LAB_0c1db320;
        iVar12 = param_1;
        if (uVar4 != 1) goto LAB_0c1db582;
        iVar12 = 2;
      }
      else {
        iVar12 = param_1;
        if (bVar1 != 1) goto LAB_0c1db582;
        iVar12 = 0;
      }
      if ((iVar10 == 0) || (-1 < ((int)param_5 >> iVar12) << 0x1f)) {
        if (0xd3 < iVar5) {
          FUN_0c1b64b4(iVar7);
          iVar7 = *(int *)(param_1 + 0x10);
          uVar18 = uStack_54;
          uVar8 = uStack_50;
        }
      }
      else {
LAB_0c1db2fc:
        *(int *)(uVar17 + uStack_68 * 8 + 4) = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(uVar17 + uStack_68 * 8) = (int)uVar22;
        iVar7 = *(int *)(param_1 + 0x10);
        uStack_68 = uStack_68 + 1;
        uVar18 = uStack_54;
        uVar8 = uStack_50;
      }
    }
  } while( true );
}


