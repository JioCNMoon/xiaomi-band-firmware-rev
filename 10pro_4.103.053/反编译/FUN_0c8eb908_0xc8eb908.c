// FUN_0c8eb908 @ 0xc8eb908  (thumb)

int FUN_0c8eb908(int param_1,int *param_2,uint *param_3,undefined1 *param_4,byte param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int iStack_d0;
  uint uStack_cc;
  undefined1 uStack_b0;
  uint uStack_ac;
  uint uStack_a4;
  uint uStack_9c;
  uint uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  piVar8 = *(int **)(param_1 + 0x70);
  uVar11 = (uint)param_5;
  lVar18 = FUN_0ca532a0(param_2);
  iVar4 = (int)((ulonglong)lVar18 >> 0x20);
  uVar15 = (uint)lVar18;
  uVar9 = (uint)*(byte *)(piVar8 + 1);
  if (uVar9 == 0) {
    return 0;
  }
  if (uVar11 == 0) {
    uVar15 = 0;
    iStack_d0 = 0;
    uStack_98 = 0;
    do {
      iVar16 = *piVar8 + uVar15 * 0x34;
      uVar9 = param_2[2] * 0xe10 + param_2[1] * 0x3c + *param_2;
      iVar4 = *(int *)(param_1 + 0x74);
      uVar11 = *(int *)(iVar16 + 8) * 0xe10 + *(int *)(iVar16 + 4) * 0x3c +
               *(int *)(*piVar8 + uVar15 * 0x34);
      iVar10 = (int)uVar11 >> 0x1f;
      iVar3 = iVar4 + uVar15 * 0x10;
      iVar13 = (int)uVar9 >> 0x1f;
      uStack_b0 = (undefined1)uStack_98;
      if ((int)((iVar10 - iVar13) - (uint)(uVar11 < uVar9)) < 0 ==
          (SBORROW4(iVar10,iVar13) != SBORROW4(iVar10 - iVar13,(uint)(uVar11 < uVar9)))) {
        if (iVar13 == iVar10 && uVar9 == uVar11) {
          if (*(char *)(iVar3 + 8) != '\0') goto LAB_0c8ebdbe;
          bVar6 = *(byte *)(iVar3 + 9) ^ 1;
        }
        else {
          bVar6 = 1;
        }
      }
      else {
LAB_0c8ebdbe:
        bVar6 = 0;
      }
      iStack_88 = *param_2;
      iStack_84 = param_2[1];
      iStack_80 = param_2[2];
      iStack_7c = param_2[3];
      iStack_78 = param_2[4];
      iStack_74 = param_2[5];
      uStack_70 = param_2[6];
      uStack_90 = 0;
      FUN_0ca52f8c(&uStack_90,&iStack_5c);
      if (((iStack_50 == iStack_7c) && (iStack_78 == iStack_4c)) && (iStack_74 == iStack_48)) {
        bVar17 = true;
        iStack_88 = iStack_5c;
        iStack_84 = uStack_58;
        iStack_80 = uStack_54;
        uStack_70 = uStack_44;
      }
      else {
        iStack_84 = 0;
        iStack_80 = 0;
        iStack_88 = 0;
        bVar17 = false;
      }
      uVar9 = (uint)*(byte *)((int)piVar8 + 5);
      if (uVar9 == 2) {
        uVar14 = (uint)*(byte *)((int)piVar8 + 6);
        uVar9 = uStack_70 & 0xff;
        if ((bVar6 == 0) && (uVar9 = uVar9 + 1 & 0xff, 6 < uVar9)) {
          if ((int)(uVar14 << 0x1f) < 0) {
            uVar2 = 0;
          }
          else {
            if (-1 < (int)(uVar14 << 0x1e)) {
              if ((int)(uVar14 << 0x1d) < 0) {
                uVar2 = 2;
                goto LAB_0c8ebe0c;
              }
              if ((int)(uVar14 << 0x1c) < 0) {
                uVar2 = 3;
                goto LAB_0c8ebe0c;
              }
              if (-1 < (int)(uVar14 << 0x1b)) {
                if (-1 < (int)(uVar14 << 0x1a)) {
                  uVar2 = 6;
                  goto LAB_0c8ebfaa;
                }
                uVar2 = 5;
                goto LAB_0c8ebe62;
              }
              if (uStack_70 != 4) {
                uVar2 = 4;
                goto LAB_0c8ebe12;
              }
              goto LAB_0c8ebfc0;
            }
            uVar2 = 1;
          }
LAB_0c8ebe0c:
          if (uStack_70 == uVar2) {
LAB_0c8ebfc0:
            lVar19 = FUN_0ca532a0(&iStack_88);
            lVar19 = lVar19 + 0x93a80;
            goto LAB_0c8ebd42;
          }
        }
        else {
          uVar2 = uVar9;
          if ((1 << uVar9 & 0xffU) != (1 << uVar9 & uVar14)) {
            uVar2 = uVar9 + 1 & 0xff;
            if (6 < uVar2) {
              if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c8ec04e;
              if ((int)(uVar14 << 0x1e) < 0) {
LAB_0c8ec052:
                uVar2 = 1;
              }
              else if ((int)(uVar14 << 0x1d) < 0) {
LAB_0c8ebe60:
                uVar2 = 2;
              }
              else if ((int)(uVar14 << 0x1c) < 0) {
LAB_0c8ec158:
                uVar2 = 3;
              }
              else {
                if (-1 < (int)(uVar14 << 0x1b)) {
                  uVar2 = 5;
LAB_0c8ebfaa:
                  uVar9 = 1 << uVar2 & 0xff;
                  goto LAB_0c8ebfb0;
                }
                uVar2 = 4;
              }
              goto LAB_0c8ebe62;
            }
            if ((1 << uVar2 & 0xffU) == (1 << uVar2 & uVar14)) goto LAB_0c8ebe62;
            uVar2 = uVar9 + 2 & 0xff;
            if (uVar2 == 7) {
              if (-1 < (int)(uVar14 << 0x1f)) {
                if (-1 < (int)(uVar14 << 0x1e)) {
                  if (-1 < (int)(uVar14 << 0x1d)) {
                    if (-1 < (int)(uVar14 << 0x1c)) {
                      uVar2 = 4;
                      goto LAB_0c8ebfaa;
                    }
                    goto LAB_0c8ec158;
                  }
                  goto LAB_0c8ebe60;
                }
                goto LAB_0c8ec052;
              }
              goto LAB_0c8ec04e;
            }
            if ((1 << uVar2 & 0xffU) == (1 << uVar2 & uVar14)) goto LAB_0c8ebe62;
            uVar2 = uVar9 + 3 & 0xff;
            if (uVar2 != 7) {
              if ((1 << uVar2 & uVar14) != (1 << uVar2 & 0xffU)) {
                uVar2 = uVar9 + 4 & 0xff;
                if (uVar2 == 7) {
                  if (-1 < (int)(uVar14 << 0x1f)) {
                    if ((int)(uVar14 << 0x1e) < 0) goto LAB_0c8ec052;
                    uVar9 = 4;
                    uVar2 = 2;
                    goto LAB_0c8ebfb0;
                  }
                }
                else {
                  if ((1 << uVar2 & 0xffU) == (1 << uVar2 & uVar14)) goto LAB_0c8ebe62;
                  uVar2 = uVar9 + 5 & 0xff;
                  if (uVar2 == 7) {
                    if (-1 < (int)(uVar14 << 0x1f)) {
                      uVar2 = 1;
                      uVar9 = 2;
                      goto LAB_0c8ebfb0;
                    }
                  }
                  else {
                    if ((1 << uVar2 & 0xffU) == (1 << uVar2 & uVar14)) goto LAB_0c8ebe62;
                    uVar2 = uVar9 + 6 & 0xff;
                    if (uVar2 != 7) goto LAB_0c8ebfaa;
                  }
                }
LAB_0c8ec04e:
                uVar2 = 0;
              }
              goto LAB_0c8ebe62;
            }
            if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c8ec04e;
            if ((int)(uVar14 << 0x1e) < 0) goto LAB_0c8ec052;
            if ((int)(uVar14 << 0x1d) < 0) goto LAB_0c8ebe60;
            uVar9 = 8;
            uVar2 = 3;
LAB_0c8ebfb0:
            if ((uVar9 & ~uVar14) != 0) {
              uVar2 = 0;
            }
            if (uVar2 != uStack_70) goto LAB_0c8ebe12;
LAB_0c8ebe66:
            if (bVar6 != 0) goto LAB_0c8ebe6e;
            goto LAB_0c8ebfc0;
          }
LAB_0c8ebe62:
          if (uVar2 == uStack_70) goto LAB_0c8ebe66;
        }
LAB_0c8ebe12:
        if ((int)uVar2 < (int)uStack_70) {
          lVar19 = FUN_0ca532a0(&iStack_88);
          lVar19 = lVar19 + (int)(((7 - uStack_70) + uVar2) * 0x15180);
        }
        else {
          lVar19 = FUN_0ca532a0(&iStack_88);
          lVar19 = lVar19 + (int)((uVar2 - uStack_70) * 0x15180);
        }
      }
      else if (uVar9 - 3 < 2) {
        lVar19 = FUN_0c8eb4a0(&iStack_88,uVar9,bVar6);
      }
      else if (bVar6 == 0) {
        lVar19 = FUN_0ca532a0(&iStack_88);
        lVar19 = lVar19 + 0x15180;
      }
      else {
LAB_0c8ebe6e:
        lVar19 = FUN_0ca532a0(&iStack_88);
      }
LAB_0c8ebd42:
      lVar19 = lVar19 + (int)uVar11;
      if (bVar17) {
        lVar19 = lVar19 - iStack_38;
      }
      iVar10 = (int)((ulonglong)lVar19 >> 0x20);
      lVar20 = FUN_0ca532a0(param_2);
      iVar13 = (int)((ulonglong)lVar20 >> 0x20);
      bVar17 = (uint)lVar19 < (uint)lVar20;
      if ((int)((iVar10 - iVar13) - (uint)bVar17) < 0 ==
          (SBORROW4(iVar10,iVar13) != SBORROW4(iVar10 - iVar13,(uint)bVar17))) {
        lVar19 = lVar19 - lVar20;
        iVar13 = (int)((ulonglong)lVar19 >> 0x20);
        if (lVar19 == 0) {
          if ((*(char *)(iVar3 + 8) == '\0') && (*(char *)(iVar3 + 9) == '\0')) goto LAB_0c8eba76;
        }
        else {
          *(int *)(iVar4 + uVar15 * 0x10) = (int)(lVar19 + lVar18);
          *(undefined2 *)(iVar3 + 8) = 0;
          *(int *)(iVar3 + 4) = (int)((ulonglong)(lVar19 + lVar18) >> 0x20);
          uVar9 = *param_3;
          uVar11 = param_3[1];
          if ((uVar9 == 0 && uVar11 == 0) ||
             (bVar17 = (uint)lVar19 < uVar9,
             (int)((iVar13 - uVar11) - (uint)bVar17) < 0 !=
             (SBORROW4(iVar13,uVar11) != SBORROW4(iVar13 - uVar11,(uint)bVar17)))) {
            *(longlong *)param_3 = lVar19;
            *param_4 = uStack_b0;
            iStack_d0 = iVar16;
          }
        }
      }
      else {
        if ((*(char *)(iVar3 + 8) == '\0') && (*(char *)(iVar3 + 9) == '\0')) goto LAB_0c8eba76;
        *(undefined1 *)(iVar3 + 8) = 1;
      }
      uVar15 = uVar15 + 1;
      uStack_98 = uVar15 & 0xff;
      if (*(byte *)(piVar8 + 1) <= uStack_98) {
        return iStack_d0;
      }
    } while( true );
  }
  uVar14 = 0;
  iStack_d0 = 0;
  uStack_98 = 0;
LAB_0c8eb94e:
  iVar13 = *(int *)(param_1 + 0x74);
  puVar12 = (undefined4 *)(iVar13 + uVar14 * 0x10);
  uVar2 = *(uint *)(iVar13 + uVar14 * 0x10);
  iVar3 = puVar12[1];
  uStack_b0 = (undefined1)uStack_98;
  iVar16 = *piVar8 + uVar14 * 0x34;
  if (((uVar2 == 0 && iVar3 == 0) || (*(char *)(puVar12 + 2) != '\0')) ||
     (*(char *)((int)puVar12 + 9) != '\0')) {
    uVar2 = *(int *)(iVar16 + 8) * 0xe10 + *(int *)(iVar16 + 4) * 0x3c +
            *(int *)(*piVar8 + uVar14 * 0x34);
    uVar9 = param_2[2] * 0xe10 + param_2[1] * 0x3c + *param_2;
    iVar10 = (int)uVar2 >> 0x1f;
    iVar3 = (int)uVar9 >> 0x1f;
    if ((int)((iVar10 - iVar3) - (uint)(uVar2 < uVar9)) < 0 ==
        (SBORROW4(iVar10,iVar3) != SBORROW4(iVar10 - iVar3,(uint)(uVar2 < uVar9)))) {
      uStack_a4 = uVar11;
      if (iVar10 == iVar3 && uVar2 == uVar9) {
        if (*(char *)(puVar12 + 2) != '\0') goto LAB_0c8ebaea;
        uStack_a4 = *(byte *)((int)puVar12 + 9) ^ 1;
      }
    }
    else {
LAB_0c8ebaea:
      uStack_a4 = 0;
    }
    iStack_88 = *param_2;
    iStack_84 = param_2[1];
    iStack_80 = param_2[2];
    iStack_7c = param_2[3];
    iStack_78 = param_2[4];
    iStack_74 = param_2[5];
    uStack_70 = param_2[6];
    iStack_6c = param_2[7];
    iStack_68 = param_2[8];
    iStack_64 = param_2[9];
    iStack_60 = param_2[10];
    uStack_90 = 0;
    FUN_0ca52f8c(&uStack_90,&iStack_5c);
    if (((iStack_7c == iStack_50) && (iStack_78 == iStack_4c)) && (iStack_74 == iStack_48)) {
      iStack_88 = iStack_5c;
      iStack_84 = uStack_58;
      iStack_80 = uStack_54;
      iStack_7c = iStack_50;
      iStack_78 = iStack_4c;
      iStack_74 = iStack_48;
      uStack_70 = uStack_44;
      iStack_6c = iStack_40;
      iStack_68 = iStack_3c;
      iStack_64 = iStack_38;
      iStack_60 = iStack_34;
      uStack_ac = uVar11;
    }
    else {
      iStack_84 = 0;
      iStack_80 = 0;
      iStack_88 = 0;
      uStack_ac = 0;
    }
    uVar9 = (uint)*(byte *)((int)piVar8 + 5);
    if (uVar9 == 2) {
      uVar9 = (uint)*(byte *)((int)piVar8 + 6);
      uStack_cc = uStack_70 & 0xff;
      if ((uStack_a4 == 0) && (uStack_cc = uStack_cc + 1 & 0xff, 6 < uStack_cc)) {
        if ((int)(uVar9 << 0x1f) < 0) {
          uStack_9c = uStack_a4;
        }
        else if ((int)(uVar9 << 0x1e) < 0) {
          uStack_9c = 1;
        }
        else if ((int)(uVar9 << 0x1d) < 0) {
          uStack_9c = 2;
        }
        else {
          if (-1 < (int)(uVar9 << 0x1c)) {
            if (-1 < (int)(uVar9 << 0x1b)) {
              if (-1 < (int)(uVar9 << 0x1a)) {
                uStack_9c = 6;
                goto LAB_0c8ebf48;
              }
              uStack_9c = 5;
              goto joined_r0x0c8ebf5e;
            }
            if (uStack_70 == 4) goto LAB_0c8ebed4;
            uStack_9c = 4;
            goto joined_r0x0c8ebc30;
          }
          uStack_9c = 3;
        }
        if (uStack_70 == uStack_9c) {
LAB_0c8ebed4:
          lVar19 = FUN_0ca532a0(&iStack_88);
          lVar19 = lVar19 + 0x93a80;
          goto LAB_0c8eba40;
        }
      }
      else {
        uStack_9c = uStack_cc;
        if ((1 << uStack_cc & uVar9) != (1 << uStack_cc & 0xffU)) {
          uStack_9c = uStack_cc + 1 & 0xff;
          if (uStack_9c < 7) {
            if ((1 << uStack_9c & 0xffU) != (1 << uStack_9c & uVar9)) {
              uStack_9c = uStack_cc + 2 & 0xff;
              if (uStack_9c == 7) {
                if (-1 < (int)(uVar9 << 0x1f)) {
                  if (-1 < (int)(uVar9 << 0x1e)) {
                    if (-1 < (int)(uVar9 << 0x1d)) {
                      if (-1 < (int)(uVar9 << 0x1c)) {
                        uStack_9c = 4;
                        goto LAB_0c8ebf48;
                      }
                      goto LAB_0c8ec11a;
                    }
                    goto LAB_0c8ebb86;
                  }
                  goto LAB_0c8ec032;
                }
                goto LAB_0c8ec02c;
              }
              if ((1 << uStack_9c & 0xffU) != (1 << uStack_9c & uVar9)) {
                uStack_9c = uStack_cc + 3 & 0xff;
                if (uStack_9c == 7) {
                  if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c8ec02c;
                  if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c8ec032;
                  if ((int)(uVar9 << 0x1d) < 0) goto LAB_0c8ebb86;
                  uVar5 = 8;
                  uStack_9c = 3;
LAB_0c8ebf52:
                  if ((uVar5 & ~uVar9) != 0) {
                    uStack_9c = 0;
                  }
                }
                else if ((1 << uStack_9c & uVar9) != (1 << uStack_9c & 0xffU)) {
                  uStack_9c = uStack_cc + 4 & 0xff;
                  if (uStack_9c == 7) {
                    if (-1 < (int)(uVar9 << 0x1f)) {
                      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c8ec032;
                      uVar5 = 4;
                      uStack_9c = 2;
                      goto LAB_0c8ebf52;
                    }
                  }
                  else {
                    if ((1 << uStack_9c & uVar9) == (1 << uStack_9c & 0xffU))
                    goto joined_r0x0c8ebf5e;
                    uStack_9c = uStack_cc + 5 & 0xff;
                    if (uStack_9c == 7) {
                      if (-1 < (int)(uVar9 << 0x1f)) {
                        uStack_9c = 1;
                        uVar5 = 2;
                        goto LAB_0c8ebf52;
                      }
                    }
                    else {
                      if ((1 << uStack_9c & uVar9) == (1 << uStack_9c & 0xffU))
                      goto joined_r0x0c8ebf5e;
                      uStack_9c = uStack_cc + 6 & 0xff;
                      if (uStack_9c != 7) goto LAB_0c8ebf48;
                    }
                  }
LAB_0c8ec02c:
                  uStack_9c = 0;
                }
              }
            }
          }
          else {
            if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c8ec02c;
            if ((int)(uVar9 << 0x1e) < 0) {
LAB_0c8ec032:
              uStack_9c = 1;
            }
            else if ((int)(uVar9 << 0x1d) < 0) {
LAB_0c8ebb86:
              uStack_9c = 2;
            }
            else if ((int)(uVar9 << 0x1c) < 0) {
LAB_0c8ec11a:
              uStack_9c = 3;
            }
            else {
              if (-1 < (int)(uVar9 << 0x1b)) {
                uStack_9c = 5;
LAB_0c8ebf48:
                uVar5 = 1 << uStack_9c & 0xff;
                goto LAB_0c8ebf52;
              }
              uStack_9c = 4;
            }
          }
        }
joined_r0x0c8ebf5e:
        if (uStack_70 == uStack_9c) {
          if (uStack_a4 != 0) goto LAB_0c8ebbb6;
          goto LAB_0c8ebed4;
        }
      }
joined_r0x0c8ebc30:
      if ((int)uStack_9c < (int)uStack_70) {
        lVar19 = FUN_0ca532a0(&iStack_88);
        lVar19 = lVar19 + (int)((uStack_9c + (7 - uStack_70)) * 0x15180);
      }
      else {
        lVar19 = FUN_0ca532a0(&iStack_88);
        lVar19 = lVar19 + (int)((uStack_9c - uStack_70) * 0x15180);
      }
    }
    else if (uVar9 - 3 < 2) {
      lVar19 = FUN_0c8eb4a0(&iStack_88,uVar9,uStack_a4);
    }
    else if (uStack_a4 == 0) {
      lVar19 = FUN_0ca532a0(&iStack_88);
      lVar19 = lVar19 + 0x15180;
    }
    else {
LAB_0c8ebbb6:
      lVar19 = FUN_0ca532a0(&iStack_88);
    }
LAB_0c8eba40:
    lVar19 = lVar19 + (int)uVar2;
    if (uStack_ac != 0) {
      lVar19 = lVar19 - iStack_38;
    }
    iVar10 = (int)((ulonglong)lVar19 >> 0x20);
    lVar20 = FUN_0ca532a0(param_2);
    iVar3 = (int)((ulonglong)lVar20 >> 0x20);
    bVar17 = (uint)lVar19 < (uint)lVar20;
    if ((int)((iVar10 - iVar3) - (uint)bVar17) < 0 !=
        (SBORROW4(iVar10,iVar3) != SBORROW4(iVar10 - iVar3,(uint)bVar17))) {
      if ((*(char *)(puVar12 + 2) == '\0') && (*(char *)((int)puVar12 + 9) == '\0')) {
LAB_0c8eba76:
        *param_3 = 0;
        param_3[1] = 0;
        *param_4 = uStack_b0;
        return iVar16;
      }
      *(undefined1 *)(puVar12 + 2) = 1;
      uVar9 = (uint)*(byte *)(piVar8 + 1);
      goto LAB_0c8ebacc;
    }
    lVar1 = lVar19 - lVar20;
    iVar3 = (int)((ulonglong)lVar1 >> 0x20);
    if (lVar1 != 0) {
      lVar19 = lVar18 + (lVar19 - lVar20);
      *(int *)(iVar13 + uVar14 * 0x10) = (int)lVar19;
      *(undefined2 *)(puVar12 + 2) = 0;
      puVar12[1] = (int)((ulonglong)lVar19 >> 0x20);
      uVar9 = *param_3;
      uVar2 = param_3[1];
      if ((uVar9 == 0 && uVar2 == 0) ||
         (bVar17 = (uint)lVar1 < uVar9,
         (int)((iVar3 - uVar2) - (uint)bVar17) < 0 !=
         (SBORROW4(iVar3,uVar2) != SBORROW4(iVar3 - uVar2,(uint)bVar17)))) goto LAB_0c8ebab8;
      goto LAB_0c8ebac8;
    }
    if ((*(char *)(puVar12 + 2) == '\0') && (*(char *)((int)puVar12 + 9) == '\0'))
    goto LAB_0c8eba76;
  }
  else {
    if ((int)((iVar4 - iVar3) - (uint)(uVar15 < uVar2)) < 0 ==
        (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)(uVar15 < uVar2)))) {
      *puVar12 = 0;
      puVar12[1] = 0;
      *param_3 = 0;
      param_3[1] = 0;
      *param_4 = uStack_b0;
      return iVar16;
    }
    uVar5 = uVar2 - uVar15;
    iVar3 = (iVar3 - iVar4) - (uint)(uVar2 < uVar15);
    uVar2 = *param_3;
    uVar7 = param_3[1];
    lVar1 = CONCAT44(iVar3,uVar5);
    if ((uVar2 != 0 || uVar7 != 0) &&
       (lVar1 = CONCAT44(iVar3,uVar5),
       (int)((iVar3 - uVar7) - (uint)(uVar5 < uVar2)) < 0 ==
       (SBORROW4(iVar3,uVar7) != SBORROW4(iVar3 - uVar7,(uint)(uVar5 < uVar2))))) goto LAB_0c8ebacc;
LAB_0c8ebab8:
    *(longlong *)param_3 = lVar1;
    *param_4 = uStack_b0;
    iStack_d0 = iVar16;
  }
LAB_0c8ebac8:
  uVar9 = (uint)*(byte *)(piVar8 + 1);
LAB_0c8ebacc:
  uVar14 = uVar14 + 1;
  uStack_98 = uVar14 & 0xff;
  if (uVar9 <= uStack_98) {
    return iStack_d0;
  }
  goto LAB_0c8eb94e;
}


