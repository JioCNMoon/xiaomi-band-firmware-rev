// FUN_0c9948fc @ 0xc9948fc  (thumb)

void FUN_0c9948fc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  char cVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  char cStack_174;
  char cStack_16c;
  char cStack_168;
  int iStack_14c;
  int iStack_148;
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
  
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar11 = *(int *)(param_1 + 0x48);
  iStack_144 = *(int *)(param_1 + 0x4c);
  if (iVar4 != -1) {
    iVar11 = iVar11 + -1;
    if (iVar4 == iStack_144) {
      return;
    }
    if (iVar4 < iStack_144) {
      iStack_144 = iStack_144 + -1;
    }
  }
  if (*(char *)(param_1 + 0x78) == '\0') {
LAB_0c994942:
    if (iStack_144 == -0x80000000) {
      return;
    }
    if (*(char *)(param_1 + 0x58) == '\x02') {
      iVar13 = *(int *)(param_1 + 0x44);
      iVar5 = *(int *)(param_1 + 0x74);
      iVar4 = *(int *)(param_1 + 0x60);
      FUN_0c9935d0(&iStack_f4,param_1);
      fVar18 = (float)(longlong)iVar4;
      fVar19 = (float)(longlong)((iStack_144 * iVar13 - (iVar13 * (iVar11 + -1)) / 2) + iVar5);
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      iStack_114 = func_0x0ca00e08(param_1,0x20000,0x48);
      iVar4 = iVar4 * -0xff;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x7fff;
      }
      FUN_0c992e34(param_1,param_2,
                   (int)((float)(longlong)iStack_f4 +
                        (fVar19 - (float)(longlong)iStack_f4) * fVar18 * 3.0517578e-05),
                   (int)((float)(longlong)iStack_f0 +
                        (fVar19 - (float)(longlong)iStack_f0) * fVar18 * 3.0517578e-05),
                   (int)((float)(longlong)iStack_ec +
                        (fVar19 - (float)(longlong)iStack_ec) * fVar18 * 3.0517578e-05),
                   (int)((float)(longlong)iStack_e8 +
                        (fVar19 - (float)(longlong)iStack_e8) * fVar18 * 3.0517578e-05),uVar1,
                   iStack_114,0x40,(iVar4 >> 0xf) + 0xffU & 0xff);
      iVar4 = *(int *)(param_1 + 0x5c);
      iStack_148 = *(int *)(param_1 + 0x48);
      if (iVar4 == -1) {
        cVar2 = *(char *)(param_1 + 0x78);
        iVar11 = *(int *)(param_1 + 0x4c);
        if ((cVar2 == '\0') || (*(char *)(param_1 + 0x58) == '\x01')) {
          iVar5 = *(int *)(param_1 + 0x50);
          goto LAB_0c994f30;
        }
        iVar5 = *(int *)(param_1 + 0x50);
        iVar11 = (iStack_148 - iVar11) + -1;
      }
      else {
        iVar11 = *(int *)(param_1 + 0x4c);
        iStack_148 = iStack_148 + -1;
        if (iVar4 == iVar11) {
          iVar11 = -0x80000000;
        }
        else {
          if (iVar4 < iVar11) {
            iVar11 = iVar11 + -1;
          }
          if ((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
            iVar11 = (iStack_148 - iVar11) + -1;
          }
        }
        iVar5 = *(int *)(param_1 + 0x50);
        if (iVar4 == iVar5) {
          return;
        }
        cVar2 = *(char *)(param_1 + 0x78);
        if (iVar4 < iVar5) {
          iVar5 = iVar5 + -1;
        }
      }
      if ((cVar2 != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
        iVar5 = (iStack_148 - iVar5) + -1;
      }
LAB_0c994f30:
      if (iVar11 == -0x80000000) {
        return;
      }
      if (iVar5 == -0x80000000) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x60);
      FUN_0c9935d0(&iStack_124,param_1);
      iVar4 = iStack_148 + -1;
      iVar13 = (iStack_144 * *(int *)(param_1 + 0x44) - (iVar4 * *(int *)(param_1 + 0x44)) / 2) +
               *(int *)(param_1 + 0x74);
      if (iStack_148 < 1) {
        return;
      }
      iVar8 = iVar3 * 0xbf;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x7fff;
      }
      cVar2 = (char)(iVar8 >> 0xf) + '@';
      if (-1 < iVar3 + -0x4000) {
        iVar8 = 0;
        cVar16 = (char)((uint)((iVar3 + -0x4000) * 0x10000) >> 0x18);
        if (0 < iStack_144) {
          iVar7 = iStack_144;
          if (iStack_148 <= iStack_144) {
            iVar7 = iStack_148;
          }
          do {
            iStack_114 = 0;
            iStack_110 = 0;
            iStack_10c = 0;
            iStack_108 = 0;
            if (iStack_144 != iVar8) {
              cVar15 = cVar2;
              if (iVar5 != iVar8) {
                cVar15 = cVar16;
                if (iVar11 < iVar5) {
                  if ((iVar11 != 0) && (iVar11 + -1 == iVar8)) {
                    cVar15 = '@';
                  }
                }
                else if (((iVar5 < iVar11) && (iVar4 != iVar11)) && (iVar11 + 1 == iVar8)) {
                  cVar15 = '@';
                }
              }
              iVar6 = (iVar8 * *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x44) * iVar4) / 2) +
                      *(int *)(param_1 + 0x74);
              FUN_0c9928b0(param_1,&iStack_114,*(undefined4 *)(param_1 + 0x34),
                           *(undefined4 *)(param_1 + 0x34),(iStack_124 - iVar13) + iVar6,iVar6,iVar3
                          );
              if ((iStack_10c != iStack_114) && (iStack_108 != iStack_110)) {
                func_0x0ca01350(&iStack_f4);
                func_0x0ca00798(param_1,0x20000,&iStack_f4);
                cStack_d4 = cVar15;
                func_0x0ca008b8(param_2,&iStack_f4,&iStack_114);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
          if (iStack_148 <= iVar8) {
            return;
          }
        }
        do {
          iStack_114 = 0;
          iStack_110 = 0;
          iStack_10c = 0;
          iStack_108 = 0;
          if (iStack_144 != iVar8) {
            cVar15 = cVar2;
            if (iVar8 != iVar5) {
              cVar15 = cVar16;
              if (iVar11 < iVar5) {
                if ((iVar11 != 0) && (iVar8 == iVar11 + -1)) {
                  cVar15 = '@';
                }
              }
              else if (((iVar5 < iVar11) && (iVar4 != iVar11)) && (iVar8 == iVar11 + 1)) {
                cVar15 = '@';
              }
            }
            iVar7 = (iVar8 * *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x44) * iVar4) / 2) +
                    *(int *)(param_1 + 0x74);
            FUN_0c9928b0(param_1,&iStack_114,*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x34),(iStack_120 - iVar13) + iVar7,iVar7,iVar3);
            if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
              func_0x0ca01350(&iStack_f4);
              func_0x0ca00798(param_1,0x20000,&iStack_f4);
              cStack_d4 = cVar15;
              func_0x0ca008b8(param_2,&iStack_f4,&iStack_114);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iStack_148);
        return;
      }
      iVar8 = 0;
      if (0 < iStack_144) {
        iVar7 = iStack_144;
        if (iStack_148 <= iStack_144) {
          iVar7 = iStack_148;
        }
        do {
          iStack_114 = 0;
          iStack_110 = 0;
          iStack_10c = 0;
          iStack_108 = 0;
          if (iStack_144 != iVar8) {
            cVar16 = cVar2;
            if (iVar5 != iVar8) {
              if (iVar11 < iVar5) {
                if (iVar11 == 0) {
LAB_0c995560:
                  cVar16 = '\0';
                }
                else {
                  cVar16 = (iVar11 + -1 == iVar8) << 6;
                }
              }
              else {
                if ((iVar11 <= iVar5) || (iVar4 == iVar11)) goto LAB_0c995560;
                cVar16 = (iVar11 + 1 == iVar8) << 6;
              }
            }
            iVar6 = (iVar8 * *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x44) * iVar4) / 2) +
                    *(int *)(param_1 + 0x74);
            FUN_0c9928b0(param_1,&iStack_114,*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x34),(iStack_124 - iVar13) + iVar6,iVar6,iVar3);
            if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
              func_0x0ca01350(&iStack_f4);
              func_0x0ca00798(param_1,0x20000,&iStack_f4);
              cStack_d4 = cVar16;
              func_0x0ca008b8(param_2,&iStack_f4,&iStack_114);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar7);
        if (iStack_148 <= iVar8) {
          return;
        }
      }
      do {
        iStack_114 = 0;
        iStack_110 = 0;
        iStack_10c = 0;
        iStack_108 = 0;
        if (iStack_144 != iVar8) {
          cVar16 = cVar2;
          if (iVar5 != iVar8) {
            if (iVar11 < iVar5) {
              if (iVar11 == 0) goto LAB_0c995566;
              cVar16 = (iVar11 + -1 == iVar8) << 6;
            }
            else if ((iVar5 < iVar11) && (iVar4 != iVar11)) {
              cVar16 = (iVar11 + 1 == iVar8) << 6;
            }
            else {
LAB_0c995566:
              cVar16 = '\0';
            }
          }
          iVar7 = (iVar8 * *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x44) * iVar4) / 2) +
                  *(int *)(param_1 + 0x74);
          FUN_0c9928b0(param_1,&iStack_114,*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x34),(iStack_120 - iVar13) + iVar7,iVar7,iVar3);
          if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
            func_0x0ca01350(&iStack_f4);
            func_0x0ca00798(param_1,0x20000,&iStack_f4);
            cStack_d4 = cVar16;
            func_0x0ca008b8(param_2,&iStack_f4,&iStack_114);
          }
        }
        iVar8 = iVar8 + 1;
        if (iStack_148 <= iVar8) {
          return;
        }
      } while( true );
    }
  }
  else {
    if (*(char *)(param_1 + 0x58) != '\x01') {
      iStack_144 = (iVar11 - iStack_144) + -1;
      goto LAB_0c994942;
    }
    if (iStack_144 == -0x80000000) {
      return;
    }
  }
  iVar4 = *(int *)(param_1 + 0x60);
  FUN_0c993054(&iStack_f4,param_1);
  FUN_0c9926c0(&iStack_13c,param_1,iStack_144,iVar11);
  iVar11 = iVar4 * (iStack_13c - iStack_f4);
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0x7fff;
  }
  iStack_134 = iStack_f4 + (iVar11 >> 0xf);
  iVar11 = iVar4 * (iStack_138 - iStack_f0);
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0x7fff;
  }
  iStack_130 = iStack_f0 + (iVar11 >> 0xf);
  iVar11 = iVar4 * (iStack_13c - iStack_ec);
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0x7fff;
  }
  iStack_12c = iStack_ec + (iVar11 >> 0xf);
  iVar11 = iVar4 * (iStack_138 - iStack_e8);
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0x7fff;
  }
  iStack_128 = iStack_e8 + (iVar11 >> 0xf);
  iVar11 = iVar4 * (iStack_13c - iStack_e4);
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0x7fff;
  }
  iStack_124 = iStack_e4 + (iVar11 >> 0xf);
  iVar11 = iVar4 * (iStack_138 - iStack_e0);
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0x7fff;
  }
  iStack_120 = iStack_e0 + (iVar11 >> 0xf);
  iVar11 = iVar4 * (iStack_13c - iStack_dc);
  iVar5 = iVar4 * (iStack_138 - iStack_d8);
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0x7fff;
  }
  if (iVar5 < 0) {
    iVar5 = iVar5 + 0x7fff;
  }
  iStack_110 = iStack_d8 + (iVar5 >> 0xf);
  iStack_114 = iStack_dc + (iVar11 >> 0xf);
  uVar12 = *(undefined4 *)(param_1 + 0x34);
  uVar1 = func_0x0ca00e08(param_1,0x20000,0x48);
  iVar4 = iVar4 * -0xff;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0x7fff;
  }
  FUN_0c992d60(param_1,param_2,iStack_134,iStack_130,iStack_12c,iStack_128,iStack_124,iStack_120,
               iStack_114,iStack_110,uVar12,uVar1,0x40,(iVar4 >> 0xf) + 0xffU & 0xff);
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar11 = *(int *)(param_1 + 0x48);
  if (iVar4 == -1) {
    iStack_148 = *(int *)(param_1 + 0x50);
    cVar2 = *(char *)(param_1 + 0x78);
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x58) == '\x01')) {
      iStack_14c = *(int *)(param_1 + 0x4c);
      goto LAB_0c994af8;
    }
    iStack_148 = (iVar11 - iStack_148) + -1;
    iStack_14c = *(int *)(param_1 + 0x4c);
  }
  else {
    iStack_148 = *(int *)(param_1 + 0x50);
    iVar11 = iVar11 + -1;
    if (iStack_148 == iVar4) {
      iStack_148 = -0x80000000;
    }
    else {
      if (iStack_148 != iVar4 && iVar4 <= iStack_148) {
        iStack_148 = iStack_148 + -1;
      }
      if ((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
        iStack_148 = (iVar11 - iStack_148) + -1;
      }
    }
    iStack_14c = *(int *)(param_1 + 0x4c);
    if (iVar4 == iStack_14c) {
      return;
    }
    iVar5 = iStack_14c;
    if (iVar4 < iStack_14c) {
      iVar5 = iStack_14c + -1;
    }
    cVar2 = *(char *)(param_1 + 0x78);
    if (iVar4 < iStack_14c) {
      iStack_14c = iVar5;
    }
  }
  if ((cVar2 != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
    iStack_14c = (iVar11 - iStack_14c) + -1;
  }
LAB_0c994af8:
  if ((iStack_14c != -0x80000000) && (iStack_148 != -0x80000000)) {
    iVar13 = *(int *)(param_1 + 0x60);
    FUN_0c993054(&iStack_114,param_1);
    FUN_0c9926c0(&iStack_134,param_1,iStack_144);
    iVar5 = iStack_130;
    iVar4 = iStack_134;
    if (0 < iVar11) {
      iVar3 = iVar13 * 0xbf;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0x7fff;
      }
      cVar2 = (char)(iVar3 >> 0xf) + '@';
      iVar3 = iVar11 + -1;
      if (iVar13 + -0x4000 < 0) {
        iVar8 = 0;
        cStack_16c = (char)iStack_14c;
        cVar16 = cStack_16c;
        if (0 < iStack_144) {
          iVar7 = iStack_144;
          if (iVar11 <= iStack_144) {
            iVar7 = iVar11;
          }
          iVar8 = 0;
          do {
            iVar10 = iStack_110;
            iVar6 = iStack_114;
            iStack_124 = 0;
            iStack_120 = 0;
            iStack_11c = 0;
            iStack_118 = 0;
            if (iStack_144 != iVar8) {
              cStack_168 = cVar2;
              if (iVar8 != iStack_148) {
                if (iStack_14c < iStack_148) {
                  cStack_168 = cStack_16c;
                  if (iStack_14c != 0) {
                    iVar9 = iStack_14c + -1;
LAB_0c995196:
                    cStack_168 = (iVar9 == iVar8) << 6;
                  }
                }
                else {
                  if ((iStack_148 < iStack_14c) && (iVar3 != iStack_14c)) {
                    iVar9 = iStack_14c + 1;
                    goto LAB_0c995196;
                  }
                  cStack_168 = '\0';
                }
              }
              iVar14 = iStack_114 - iVar4;
              FUN_0c9926c0(&iStack_12c,param_1,iVar8,iVar11);
              iVar9 = iVar13 * (iVar4 - iVar6);
              bVar17 = iVar9 < 0;
              iVar6 = iVar13 * (iVar5 - iVar10);
              if (bVar17) {
                iVar9 = iVar9 + 0x7f80;
              }
              if (bVar17) {
                iVar9 = iVar9 + 0x7f;
              }
              bVar17 = iVar6 < 0;
              if (bVar17) {
                iVar6 = iVar6 + 0x7f80;
              }
              iStack_118 = *(int *)(param_1 + 0x34) / 2;
              iStack_11c = iVar14 + iStack_12c + (iVar9 >> 0xf);
              if (bVar17) {
                iVar6 = iVar6 + 0x7f;
              }
              iVar6 = (iVar10 - iVar5) + iStack_128 + (iVar6 >> 0xf);
              iStack_124 = iStack_11c - iStack_118;
              iStack_11c = iStack_11c + iStack_118;
              iStack_120 = iVar6 - iStack_118;
              iStack_118 = iStack_118 + iVar6;
              if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
                func_0x0ca01350(&iStack_f4);
                func_0x0ca00798(param_1,0x20000,&iStack_f4);
                cStack_d4 = cStack_168;
                func_0x0ca008b8(param_2,&iStack_f4,&iStack_124);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
          if (iVar11 <= iVar8) {
            return;
          }
        }
        do {
          iVar6 = iStack_108;
          iVar7 = iStack_10c;
          iStack_124 = 0;
          iStack_120 = 0;
          iStack_11c = 0;
          iStack_118 = 0;
          if (iStack_144 != iVar8) {
            cStack_16c = cVar2;
            if (iVar8 != iStack_148) {
              if (iStack_14c < iStack_148) {
                cStack_16c = cVar16;
                if (iStack_14c != 0) {
                  iVar10 = iStack_14c + -1;
                  goto LAB_0c995270;
                }
              }
              else if ((iStack_148 < iStack_14c) && (iVar3 != iStack_14c)) {
                iVar10 = iStack_14c + 1;
LAB_0c995270:
                cStack_16c = (iVar10 == iVar8) << 6;
              }
              else {
                cStack_16c = '\0';
              }
            }
            iVar9 = iStack_10c - iVar4;
            FUN_0c9926c0(&iStack_12c,param_1,iVar8,iVar11);
            iVar10 = iVar13 * (iVar4 - iVar7);
            bVar17 = iVar10 < 0;
            iVar7 = iVar13 * (iVar5 - iVar6);
            if (bVar17) {
              iVar10 = iVar10 + 0x7f80;
            }
            if (bVar17) {
              iVar10 = iVar10 + 0x7f;
            }
            bVar17 = iVar7 < 0;
            if (bVar17) {
              iVar7 = iVar7 + 0x7f80;
            }
            iStack_118 = *(int *)(param_1 + 0x34) / 2;
            iStack_11c = iVar9 + iStack_12c + (iVar10 >> 0xf);
            if (bVar17) {
              iVar7 = iVar7 + 0x7f;
            }
            iVar7 = (iVar6 - iVar5) + iStack_128 + (iVar7 >> 0xf);
            iStack_124 = iStack_11c - iStack_118;
            iStack_11c = iStack_11c + iStack_118;
            iStack_120 = iVar7 - iStack_118;
            iStack_118 = iStack_118 + iVar7;
            if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
              func_0x0ca01350(&iStack_f4);
              func_0x0ca00798(param_1,0x20000,&iStack_f4);
              cStack_d4 = cStack_16c;
              func_0x0ca008b8(param_2,&iStack_f4,&iStack_124);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar11);
      }
      else {
        cVar16 = (char)((uint)((iVar13 + -0x4000) * 0x10000) >> 0x18);
        iVar8 = 0;
        if (0 < iStack_144) {
          iVar7 = iStack_144;
          if (iVar11 <= iStack_144) {
            iVar7 = iVar11;
          }
          iVar8 = 0;
          do {
            iVar10 = iStack_110;
            iVar6 = iStack_114;
            iStack_124 = 0;
            iStack_120 = 0;
            iStack_11c = 0;
            iStack_118 = 0;
            if (iVar8 != iStack_144) {
              cStack_168 = cVar2;
              if (iVar8 != iStack_148) {
                cStack_168 = cVar16;
                if (iStack_14c < iStack_148) {
                  if ((iStack_14c != 0) && (iStack_14c + -1 == iVar8)) {
                    cStack_168 = '@';
                  }
                }
                else if (((iStack_148 < iStack_14c) && (iVar3 != iStack_14c)) &&
                        (iStack_14c + 1 == iVar8)) {
                  cStack_168 = '@';
                }
              }
              iVar14 = iStack_114 - iVar4;
              FUN_0c9926c0(&iStack_12c,param_1,iVar8,iVar11);
              iVar9 = iVar13 * (iVar4 - iVar6);
              bVar17 = iVar9 < 0;
              iVar6 = iVar13 * (iVar5 - iVar10);
              if (bVar17) {
                iVar9 = iVar9 + 0x7f80;
              }
              if (bVar17) {
                iVar9 = iVar9 + 0x7f;
              }
              bVar17 = iVar6 < 0;
              if (bVar17) {
                iVar6 = iVar6 + 0x7f80;
              }
              iStack_118 = *(int *)(param_1 + 0x34) / 2;
              iStack_11c = iVar14 + iStack_12c + (iVar9 >> 0xf);
              if (bVar17) {
                iVar6 = iVar6 + 0x7f;
              }
              iVar6 = (iVar10 - iVar5) + iStack_128 + (iVar6 >> 0xf);
              iStack_124 = iStack_11c - iStack_118;
              iStack_11c = iStack_11c + iStack_118;
              iStack_120 = iVar6 - iStack_118;
              iStack_118 = iStack_118 + iVar6;
              if ((iStack_11c != iStack_124) && (iStack_118 != iStack_120)) {
                func_0x0ca01350(&iStack_f4);
                func_0x0ca00798(param_1,0x20000,&iStack_f4);
                cStack_d4 = cStack_168;
                func_0x0ca008b8(param_2,&iStack_f4,&iStack_124);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
          if (iVar11 <= iVar8) {
            return;
          }
        }
        do {
          iVar6 = iStack_108;
          iVar7 = iStack_10c;
          iStack_124 = 0;
          iStack_120 = 0;
          iStack_11c = 0;
          iStack_118 = 0;
          if (iStack_144 != iVar8) {
            cStack_174 = cVar2;
            if (iVar8 != iStack_148) {
              cStack_174 = cVar16;
              if (iStack_14c < iStack_148) {
                if ((iStack_14c != 0) && (iVar8 == iStack_14c + -1)) {
                  cStack_174 = '@';
                }
              }
              else if (((iStack_148 < iStack_14c) && (iVar3 != iStack_14c)) &&
                      (iVar8 == iStack_14c + 1)) {
                cStack_174 = '@';
              }
            }
            iVar9 = iStack_10c - iVar4;
            FUN_0c9926c0(&iStack_12c,param_1,iVar8,iVar11);
            iVar10 = iVar13 * (iVar4 - iVar7);
            bVar17 = iVar10 < 0;
            iVar7 = iVar13 * (iVar5 - iVar6);
            if (bVar17) {
              iVar10 = iVar10 + 0x7f80;
            }
            if (bVar17) {
              iVar10 = iVar10 + 0x7f;
            }
            bVar17 = iVar7 < 0;
            if (bVar17) {
              iVar7 = iVar7 + 0x7f80;
            }
            iStack_118 = *(int *)(param_1 + 0x34) / 2;
            iStack_11c = iVar9 + iStack_12c + (iVar10 >> 0xf);
            if (bVar17) {
              iVar7 = iVar7 + 0x7f;
            }
            iVar7 = (iVar6 - iVar5) + iStack_128 + (iVar7 >> 0xf);
            iStack_124 = iStack_11c - iStack_118;
            iStack_11c = iStack_11c + iStack_118;
            iStack_120 = iVar7 - iStack_118;
            iStack_118 = iStack_118 + iVar7;
            if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
              func_0x0ca01350(&iStack_f4);
              func_0x0ca00798(param_1,0x20000,&iStack_f4);
              cStack_d4 = cStack_174;
              func_0x0ca008b8(param_2,&iStack_f4,&iStack_124);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar11);
      }
    }
  }
  return;
}


