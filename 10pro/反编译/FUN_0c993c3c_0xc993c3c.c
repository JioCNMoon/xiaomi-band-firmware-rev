// FUN_0c993c3c @ 0xc993c3c  (thumb)

void FUN_0c993c3c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  char cVar15;
  int iVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  char cStack_168;
  char cStack_160;
  char cStack_15c;
  int iStack_14c;
  int iStack_144;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  char cStack_d4;
  
  iVar6 = *(int *)(param_1 + 0x5c);
  iVar8 = *(int *)(param_1 + 0x48);
  iVar16 = *(int *)(param_1 + 0x50);
  if (iVar6 != -1) {
    iVar8 = iVar8 + -1;
    if (iVar6 == iVar16) {
      return;
    }
    if (iVar6 < iVar16) {
      iVar16 = iVar16 + -1;
    }
  }
  if (*(char *)(param_1 + 0x78) == '\0') {
LAB_0c993c80:
    if (iVar16 == -0x80000000) {
      return;
    }
    if (*(char *)(param_1 + 0x58) == '\x02') {
      iVar3 = *(int *)(param_1 + 0x44);
      iVar7 = *(int *)(param_1 + 0x74);
      iVar6 = *(int *)(param_1 + 0x60);
      FUN_0c9935d0(&iStack_f4,param_1);
      fVar18 = (float)(longlong)iVar6;
      fVar19 = (float)(longlong)((iVar3 * iVar16 - (iVar3 * (iVar8 + -1)) / 2) + iVar7);
      uVar9 = *(undefined4 *)(param_1 + 0x34);
      iStack_114 = func_0x0ca00e08(param_1,0x20000,0x48);
      iVar6 = iVar6 * 0xff;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      FUN_0c992e34(param_1,param_2,
                   (int)(fVar19 + ((float)(longlong)iStack_f4 - fVar19) * fVar18 * 3.0517578e-05),
                   (int)(fVar19 + ((float)(longlong)iStack_f0 - fVar19) * fVar18 * 3.0517578e-05),
                   (int)(fVar19 + ((float)(longlong)iStack_ec - fVar19) * fVar18 * 3.0517578e-05),
                   (int)(fVar19 + ((float)(longlong)iStack_e8 - fVar19) * fVar18 * 3.0517578e-05),
                   uVar9,iStack_114,0x40,(uint)(iVar6 << 9) >> 0x18);
      iVar6 = *(int *)(param_1 + 0x5c);
      iStack_144 = *(int *)(param_1 + 0x48);
      if (iVar6 == -1) {
        cVar4 = *(char *)(param_1 + 0x78);
        iVar8 = *(int *)(param_1 + 0x50);
        if ((cVar4 == '\0') || (*(char *)(param_1 + 0x58) == '\x01')) {
          iVar3 = *(int *)(param_1 + 0x4c);
          goto LAB_0c99426c;
        }
        iVar3 = *(int *)(param_1 + 0x4c);
        iVar8 = (iStack_144 - iVar8) + -1;
      }
      else {
        iVar8 = *(int *)(param_1 + 0x50);
        iStack_144 = iStack_144 + -1;
        if (iVar6 == iVar8) {
          iVar8 = -0x80000000;
        }
        else {
          if (iVar6 < iVar8) {
            iVar8 = iVar8 + -1;
          }
          if ((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
            iVar8 = (iStack_144 - iVar8) + -1;
          }
        }
        iVar3 = *(int *)(param_1 + 0x4c);
        if (iVar6 == iVar3) {
          return;
        }
        cVar4 = *(char *)(param_1 + 0x78);
        if (iVar6 < iVar3) {
          iVar3 = iVar3 + -1;
        }
      }
      if ((cVar4 != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
        iVar3 = (iStack_144 - iVar3) + -1;
      }
LAB_0c99426c:
      if (iVar3 == -0x80000000) {
        return;
      }
      if (iVar8 == -0x80000000) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x60);
      FUN_0c9935d0(&iStack_124,param_1);
      iVar6 = iStack_144 + -1;
      iVar7 = (*(int *)(param_1 + 0x44) * iVar16 - (iVar6 * *(int *)(param_1 + 0x44)) / 2) +
              *(int *)(param_1 + 0x74);
      if (iStack_144 < 1) {
        return;
      }
      iVar10 = iVar5 * -0xbf;
      if (iVar10 < 0) {
        iVar10 = iVar10 + 0x7fff;
      }
      cVar4 = (char)(iVar10 >> 0xf) + -1;
      if (-1 < 0x4000 - iVar5) {
        cVar15 = (char)((uint)((0x4000 - iVar5) * 0x10000) >> 0x18);
        iVar10 = 0;
        if (0 < iVar16) {
          iVar12 = iStack_144;
          if (iVar16 <= iStack_144) {
            iVar12 = iVar16;
          }
          do {
            iStack_114 = 0;
            iStack_110 = 0;
            iStack_10c = 0;
            iStack_108 = 0;
            if (iVar16 != iVar10) {
              cStack_160 = cVar4;
              if (iVar3 != iVar10) {
                cStack_160 = cVar15;
                if (iVar3 < iVar8) {
                  if ((iVar6 != iVar8) && (iVar10 == iVar8 + 1)) {
                    cStack_160 = '@';
                  }
                }
                else if (((iVar8 < iVar3) && (iVar8 != 0)) && (iVar10 == iVar8 + -1)) {
                  cStack_160 = '@';
                }
              }
              iVar11 = (iVar10 * *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x44) * iVar6) / 2)
                       + *(int *)(param_1 + 0x74);
              FUN_0c9928b0(param_1,&iStack_114,*(undefined4 *)(param_1 + 0x34),
                           *(undefined4 *)(param_1 + 0x34),iVar11,(iStack_124 - iVar7) + iVar11,
                           iVar5);
              if ((iStack_10c != iStack_114) && (iStack_108 != iStack_110)) {
                func_0x0ca01350(&iStack_f4);
                func_0x0ca00798(param_1,0x20000,&iStack_f4);
                cStack_d4 = cStack_160;
                func_0x0ca008b8(param_2,&iStack_f4,&iStack_114);
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar12);
          if (iStack_144 <= iVar10) {
            return;
          }
        }
        do {
          iStack_114 = 0;
          iStack_110 = 0;
          iStack_10c = 0;
          iStack_108 = 0;
          if (iVar16 != iVar10) {
            cVar14 = cVar4;
            if (iVar10 != iVar3) {
              cVar14 = cVar15;
              if (iVar3 < iVar8) {
                if ((iVar6 != iVar8) && (iVar10 == iVar8 + 1)) {
                  cVar14 = '@';
                }
              }
              else if (((iVar8 < iVar3) && (iVar8 != 0)) && (iVar10 == iVar8 + -1)) {
                cVar14 = '@';
              }
            }
            iVar12 = (iVar10 * *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x44) * iVar6) / 2) +
                     *(int *)(param_1 + 0x74);
            FUN_0c9928b0(param_1,&iStack_114,*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x34),iVar12,(iStack_120 - iVar7) + iVar12,iVar5)
            ;
            if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
              func_0x0ca01350(&iStack_f4);
              func_0x0ca00798(param_1,0x20000,&iStack_f4);
              cStack_d4 = cVar14;
              func_0x0ca008b8(param_2,&iStack_f4,&iStack_114);
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iStack_144);
        return;
      }
      iVar10 = 0;
      if (0 < iVar16) {
        iVar12 = iStack_144;
        if (iVar16 <= iStack_144) {
          iVar12 = iVar16;
        }
        do {
          iStack_114 = 0;
          iStack_110 = 0;
          iStack_10c = 0;
          iStack_108 = 0;
          if (iVar16 != iVar10) {
            cStack_15c = cVar4;
            if (iVar3 != iVar10) {
              if (iVar3 < iVar8) {
                if (iVar6 == iVar8) {
LAB_0c9948de:
                  cStack_15c = '\0';
                }
                else {
                  iVar11 = iVar8 + 1;
LAB_0c9946fa:
                  cStack_15c = (iVar11 == iVar10) << 6;
                }
              }
              else {
                if (iVar3 <= iVar8) goto LAB_0c9948de;
                if (iVar8 != 0) {
                  iVar11 = iVar8 + -1;
                  goto LAB_0c9946fa;
                }
                cStack_15c = '\0';
              }
            }
            iVar11 = (iVar10 * *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x44) * iVar6) / 2) +
                     *(int *)(param_1 + 0x74);
            FUN_0c9928b0(param_1,&iStack_114,*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x34),iVar11,(iStack_124 - iVar7) + iVar11,iVar5)
            ;
            if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
              func_0x0ca01350(&iStack_f4);
              func_0x0ca00798(param_1,0x20000,&iStack_f4);
              cStack_d4 = cStack_15c;
              func_0x0ca008b8(param_2,&iStack_f4,&iStack_114);
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar12);
        if (iStack_144 <= iVar10) {
          return;
        }
      }
      do {
        iStack_114 = 0;
        iStack_110 = 0;
        iStack_10c = 0;
        iStack_108 = 0;
        if (iVar16 != iVar10) {
          cVar15 = cVar4;
          if (iVar3 != iVar10) {
            if (iVar3 < iVar8) {
              if (iVar6 == iVar8) goto LAB_0c9948e4;
              cVar15 = (iVar8 + 1 == iVar10) << 6;
            }
            else if (iVar8 < iVar3) {
              if (iVar8 == 0) {
                cVar15 = '\0';
              }
              else {
                cVar15 = (iVar8 + -1 == iVar10) << 6;
              }
            }
            else {
LAB_0c9948e4:
              cVar15 = '\0';
            }
          }
          iVar12 = (iVar10 * *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x44) * iVar6) / 2) +
                   *(int *)(param_1 + 0x74);
          FUN_0c9928b0(param_1,&iStack_114,*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x34),iVar12,(iStack_120 - iVar7) + iVar12,iVar5);
          if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
            func_0x0ca01350(&iStack_f4);
            func_0x0ca00798(param_1,0x20000,&iStack_f4);
            cStack_d4 = cVar15;
            func_0x0ca008b8(param_2,&iStack_f4,&iStack_114);
          }
        }
        iVar10 = iVar10 + 1;
        if (iStack_144 <= iVar10) {
          return;
        }
      } while( true );
    }
  }
  else {
    if (*(char *)(param_1 + 0x58) != '\x01') {
      iVar16 = (iVar8 - iVar16) + -1;
      goto LAB_0c993c80;
    }
    if (iVar16 == -0x80000000) {
      return;
    }
  }
  iVar6 = *(int *)(param_1 + 0x60);
  FUN_0c993054(&iStack_f4,param_1);
  FUN_0c9926c0(&iStack_13c,param_1,iVar16,iVar8);
  uVar9 = *(undefined4 *)(param_1 + 0x34);
  iVar8 = iVar6 * (iStack_f0 - iStack_138);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0x7fff;
  }
  iStack_130 = iStack_138 + (iVar8 >> 0xf);
  iVar8 = iVar6 * (iStack_f4 - iStack_13c);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0x7fff;
  }
  iStack_134 = iStack_13c + (iVar8 >> 0xf);
  iVar8 = iVar6 * (iStack_e8 - iStack_138);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0x7fff;
  }
  iStack_128 = iStack_138 + (iVar8 >> 0xf);
  iVar8 = iVar6 * (iStack_ec - iStack_13c);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0x7fff;
  }
  iStack_12c = iStack_13c + (iVar8 >> 0xf);
  iVar8 = iVar6 * (iStack_e0 - iStack_138);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0x7fff;
  }
  iStack_120 = iStack_138 + (iVar8 >> 0xf);
  iVar8 = iVar6 * (iStack_e4 - iStack_13c);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0x7fff;
  }
  iStack_124 = iStack_13c + (iVar8 >> 0xf);
  iVar8 = iVar6 * (iStack_d8 - iStack_138);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0x7fff;
  }
  iStack_110 = iStack_138 + (iVar8 >> 0xf);
  iVar8 = iVar6 * (iStack_dc - iStack_13c);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0x7fff;
  }
  iStack_114 = iStack_13c + (iVar8 >> 0xf);
  uVar2 = func_0x0ca00e08(param_1,0x20000,0x48);
  iVar6 = iVar6 * 0xff;
  if (iVar6 < 0) {
    iVar6 = iVar6 + 0x7fff;
  }
  FUN_0c992d60(param_1,param_2,iStack_134,iStack_130,iStack_12c,iStack_128,iStack_124,iStack_120,
               iStack_114,iStack_110,uVar9,uVar2,0x40,(uint)(iVar6 << 9) >> 0x18);
  iVar6 = *(int *)(param_1 + 0x5c);
  iVar8 = *(int *)(param_1 + 0x48);
  if (iVar6 == -1) {
    iStack_14c = *(int *)(param_1 + 0x50);
    cVar4 = *(char *)(param_1 + 0x78);
    if ((cVar4 == '\0') || (*(char *)(param_1 + 0x58) == '\x01')) {
      iStack_144 = *(int *)(param_1 + 0x4c);
      goto LAB_0c993e3e;
    }
    iStack_14c = (iVar8 - iStack_14c) + -1;
    iStack_144 = *(int *)(param_1 + 0x4c);
  }
  else {
    iStack_14c = *(int *)(param_1 + 0x50);
    iVar8 = iVar8 + -1;
    if (iStack_14c == iVar6) {
      iStack_14c = -0x80000000;
    }
    else {
      if (iStack_14c != iVar6 && iVar6 <= iStack_14c) {
        iStack_14c = iStack_14c + -1;
      }
      if ((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
        iStack_14c = (iVar8 - iStack_14c) + -1;
      }
    }
    iStack_144 = *(int *)(param_1 + 0x4c);
    if (iVar6 == iStack_144) {
      return;
    }
    iVar3 = iStack_144;
    if (iVar6 < iStack_144) {
      iVar3 = iStack_144 + -1;
    }
    cVar4 = *(char *)(param_1 + 0x78);
    if (iVar6 < iStack_144) {
      iStack_144 = iVar3;
    }
  }
  if ((cVar4 != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
    iStack_144 = (iVar8 - iStack_144) + -1;
  }
LAB_0c993e3e:
  if ((iStack_144 != -0x80000000) && (iStack_14c != -0x80000000)) {
    iVar7 = *(int *)(param_1 + 0x60);
    FUN_0c993054(&iStack_114,param_1);
    FUN_0c9926c0(&iStack_134,param_1,iVar16);
    iVar3 = iStack_130;
    iVar6 = iStack_134;
    if (0 < iVar8) {
      iVar10 = iVar8 + -1;
      iVar5 = iVar7 * -0xbf;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0x7fff;
      }
      cVar4 = (char)(iVar5 >> 0xf) + -1;
      if (0x4000 - iVar7 < 0) {
        iVar5 = 0;
        if (0 < iVar16) {
          iVar12 = iVar16;
          if (iVar8 <= iVar16) {
            iVar12 = iVar8;
          }
          do {
            iStack_124 = 0;
            iStack_120 = 0;
            iStack_11c = 0;
            iStack_118 = 0;
            if (iVar16 != iVar5) {
              cStack_160 = cVar4;
              if (iStack_144 != iVar5) {
                if (iStack_144 < iStack_14c) {
                  if (iVar10 == iStack_14c) {
LAB_0c9948bc:
                    cStack_160 = '\0';
                  }
                  else {
                    iVar11 = iStack_14c + 1;
LAB_0c9944e6:
                    cStack_160 = (iVar11 == iVar5) << 6;
                  }
                }
                else {
                  if (iStack_144 <= iStack_14c) goto LAB_0c9948bc;
                  if (iStack_14c != 0) {
                    iVar11 = iStack_14c + -1;
                    goto LAB_0c9944e6;
                  }
                  cStack_160 = '\0';
                }
              }
              iVar13 = iStack_114 - iVar6;
              iVar11 = iStack_110 - iVar3;
              FUN_0c9926c0(&iStack_12c,param_1,iVar5,iVar8);
              iVar13 = iVar13 * iVar7;
              iVar11 = iVar11 * iVar7;
              bVar17 = iVar13 < 0;
              if (bVar17) {
                iVar13 = iVar13 + 0x7f80;
              }
              if (bVar17) {
                iVar13 = iVar13 + 0x7f;
              }
              bVar17 = iVar11 < 0;
              if (bVar17) {
                iVar11 = iVar11 + 0x7f80;
              }
              iStack_118 = *(int *)(param_1 + 0x34) / 2;
              iStack_11c = iStack_12c + (iVar13 >> 0xf);
              if (bVar17) {
                iVar11 = iVar11 + 0x7f;
              }
              iStack_124 = iStack_11c - iStack_118;
              iVar11 = iStack_128 + (iVar11 >> 0xf);
              iStack_11c = iStack_11c + iStack_118;
              iStack_120 = iVar11 - iStack_118;
              iStack_118 = iStack_118 + iVar11;
              if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
                func_0x0ca01350(&iStack_f4);
                func_0x0ca00798(param_1,0x20000,&iStack_f4);
                cStack_d4 = cStack_160;
                func_0x0ca008b8(param_2,&iStack_f4,&iStack_124);
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar12);
          if (iVar8 <= iVar5) {
            return;
          }
        }
        do {
          iStack_124 = 0;
          iStack_120 = 0;
          iStack_11c = 0;
          iStack_118 = 0;
          if (iVar16 != iVar5) {
            cVar15 = cVar4;
            if (iStack_144 != iVar5) {
              if (iStack_144 < iStack_14c) {
                if (iVar10 == iStack_14c) goto LAB_0c9948c2;
                cVar15 = (iStack_14c + 1 == iVar5) << 6;
              }
              else if (iStack_14c < iStack_144) {
                if (iStack_14c == 0) {
                  cVar15 = '\0';
                }
                else {
                  cVar15 = (iStack_14c + -1 == iVar5) << 6;
                }
              }
              else {
LAB_0c9948c2:
                cVar15 = '\0';
              }
            }
            iVar11 = iStack_10c - iVar6;
            iVar12 = iStack_108 - iVar3;
            FUN_0c9926c0(&iStack_12c,param_1,iVar5,iVar8);
            iVar11 = iVar11 * iVar7;
            iVar12 = iVar12 * iVar7;
            bVar17 = iVar11 < 0;
            if (bVar17) {
              iVar11 = iVar11 + 0x7f80;
            }
            if (bVar17) {
              iVar11 = iVar11 + 0x7f;
            }
            bVar17 = iVar12 < 0;
            if (bVar17) {
              iVar12 = iVar12 + 0x7f80;
            }
            iStack_118 = *(int *)(param_1 + 0x34) / 2;
            iStack_11c = iStack_12c + (iVar11 >> 0xf);
            if (bVar17) {
              iVar12 = iVar12 + 0x7f;
            }
            iStack_124 = iStack_11c - iStack_118;
            iVar12 = iStack_128 + (iVar12 >> 0xf);
            iStack_11c = iStack_11c + iStack_118;
            iStack_120 = iVar12 - iStack_118;
            iStack_118 = iStack_118 + iVar12;
            if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
              func_0x0ca01350(&iStack_f4);
              func_0x0ca00798(param_1,0x20000,&iStack_f4);
              cStack_d4 = cVar15;
              func_0x0ca008b8(param_2,&iStack_f4,&iStack_124);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar8);
      }
      else {
        cVar15 = (char)((uint)((0x4000 - iVar7) * 0x10000) >> 0x18);
        iVar5 = 0;
        if (0 < iVar16) {
          iVar12 = iVar16;
          if (iVar8 <= iVar16) {
            iVar12 = iVar8;
          }
          do {
            iStack_124 = 0;
            iStack_120 = 0;
            iStack_11c = 0;
            iStack_118 = 0;
            if (iVar5 != iVar16) {
              cStack_168 = cVar4;
              if (iStack_144 != iVar5) {
                if (iStack_144 < iStack_14c) {
                  cStack_168 = cVar15;
                  if ((iVar10 != iStack_14c) && (iStack_14c + 1 == iVar5)) {
                    cStack_168 = '@';
                  }
                }
                else {
                  cStack_168 = cVar15;
                  if (((iStack_14c < iStack_144) && (iStack_14c != 0)) && (iStack_14c + -1 == iVar5)
                     ) {
                    cStack_168 = '@';
                  }
                }
              }
              iVar13 = iStack_114 - iVar6;
              iVar11 = iStack_110 - iVar3;
              FUN_0c9926c0(&iStack_12c,param_1,iVar5,iVar8);
              iVar13 = iVar13 * iVar7;
              iVar11 = iVar7 * iVar11;
              bVar17 = iVar13 < 0;
              if (bVar17) {
                iVar13 = iVar13 + 0x7f80;
              }
              if (bVar17) {
                iVar13 = iVar13 + 0x7f;
              }
              bVar17 = iVar11 < 0;
              if (bVar17) {
                iVar11 = iVar11 + 0x7f80;
              }
              iVar1 = *(int *)(param_1 + 0x34) / 2;
              iStack_11c = iStack_12c + (iVar13 >> 0xf);
              if (bVar17) {
                iVar11 = iVar11 + 0x7f;
              }
              iStack_124 = iStack_11c - iVar1;
              iStack_118 = iStack_128 + (iVar11 >> 0xf);
              iStack_11c = iStack_11c + iVar1;
              iStack_120 = iStack_118 - iVar1;
              iStack_118 = iStack_118 + iVar1;
              if ((iStack_11c != iStack_124) && (iStack_120 != iStack_118)) {
                func_0x0ca01350(&iStack_f4);
                func_0x0ca00798(param_1,0x20000,&iStack_f4);
                cStack_d4 = cStack_168;
                func_0x0ca008b8(param_2,&iStack_f4,&iStack_124);
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar12);
          if (iVar8 <= iVar5) {
            return;
          }
        }
        do {
          iStack_124 = 0;
          iStack_120 = 0;
          iStack_11c = 0;
          iStack_118 = 0;
          if (iVar16 != iVar5) {
            cStack_168 = cVar4;
            if (iStack_144 != iVar5) {
              if (iStack_144 < iStack_14c) {
                cStack_168 = cVar15;
                if ((iVar10 != iStack_14c) && (iVar5 == iStack_14c + 1)) {
                  cStack_168 = '@';
                }
              }
              else {
                cStack_168 = cVar15;
                if (((iStack_14c < iStack_144) && (iStack_14c != 0)) && (iVar5 == iStack_14c + -1))
                {
                  cStack_168 = '@';
                }
              }
            }
            iVar11 = iStack_10c - iVar6;
            iVar12 = iStack_108 - iVar3;
            FUN_0c9926c0(&iStack_12c,param_1,iVar5,iVar8);
            iVar11 = iVar11 * iVar7;
            iVar12 = iVar12 * iVar7;
            bVar17 = iVar11 < 0;
            if (bVar17) {
              iVar11 = iVar11 + 0x7f80;
            }
            if (bVar17) {
              iVar11 = iVar11 + 0x7f;
            }
            bVar17 = iVar12 < 0;
            if (bVar17) {
              iVar12 = iVar12 + 0x7f80;
            }
            iStack_118 = *(int *)(param_1 + 0x34) / 2;
            iStack_11c = iStack_12c + (iVar11 >> 0xf);
            if (bVar17) {
              iVar12 = iVar12 + 0x7f;
            }
            iStack_124 = iStack_11c - iStack_118;
            iVar12 = iStack_128 + (iVar12 >> 0xf);
            iStack_11c = iStack_11c + iStack_118;
            iStack_120 = iVar12 - iStack_118;
            iStack_118 = iStack_118 + iVar12;
            if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
              func_0x0ca01350(&iStack_f4);
              func_0x0ca00798(param_1,0x20000,&iStack_f4);
              cStack_d4 = cStack_168;
              func_0x0ca008b8(param_2,&iStack_f4,&iStack_124);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar8);
      }
    }
  }
  return;
}


