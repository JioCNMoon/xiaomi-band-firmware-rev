// FUN_0c080370 @ 0xc080370  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c080370(int param_1,int *param_2,int *param_3,code *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int extraout_r1;
  ushort uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined8 uVar21;
  uint uStack_194;
  ushort uStack_186;
  uint uStack_184;
  int iStack_180;
  uint uStack_17c;
  int iStack_174;
  int iStack_164;
  uint uStack_160;
  int iStack_158;
  int iStack_154;
  uint uStack_150;
  int iStack_14c;
  int iStack_144;
  uint uStack_140;
  uint uStack_13c;
  char cStack_136;
  undefined1 uStack_135;
  uint uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  uint uStack_118;
  int iStack_114;
  uint uStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  undefined1 auStack_f8 [4];
  ushort uStack_f4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  undefined1 uStack_c4;
  int *piStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  ushort uStack_b4;
  char cStack_b2;
  undefined1 uStack_b1;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int aiStack_a0 [8];
  undefined1 uStack_80;
  undefined2 uStack_7f;
  undefined1 uStack_7d;
  
  iVar14 = *param_2;
  iVar20 = param_2[0xb];
  iVar2 = FUN_0c0a7814(auStack_128,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    return;
  }
  cStack_136 = *(char *)((int)param_2 + 0x5a);
  uStack_135 = *(undefined1 *)((int)param_2 + 0x59);
  FUN_0c0a942c(&cStack_136,&uStack_135,param_2[7]);
  uVar12 = (uint)*(byte *)((int)param_2 + 0x5b);
  if ((int)(uVar12 << 0x1f) < 0) {
    if (iVar14 != 0) {
      iVar2 = FUN_0c0761d4(iVar14,0x80000);
      if (iVar2 == 0) {
        iStack_174 = param_2[8];
        iVar2 = *param_3;
        goto LAB_0c0803da;
      }
      uVar12 = (uint)*(byte *)((int)param_2 + 0x5b);
    }
    FUN_0c0ac39c(aiStack_a0,param_2[7],param_2[0xb],param_2[0x12],param_2[0x11],0x1fffffff,uVar12);
    iStack_174 = aiStack_a0[0];
    iVar2 = *param_3;
  }
  else {
    iVar2 = *param_3;
    iStack_174 = (param_3[2] - iVar2) + 1;
  }
LAB_0c0803da:
  iVar15 = *(int *)(iVar20 + 0xc);
  iVar7 = iVar15 + param_2[0x11];
  iVar14 = param_2[0x13];
  iStack_154 = param_2[0x14] + param_3[1];
  piVar9 = (int *)param_2[0x18];
  if (((piVar9 != (int *)0x0) && (param_2[0x14] == 0)) && (iStack_154 < 0)) {
    iVar3 = piVar9[2] - iStack_154;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar13 = (0x200 - iVar7) * 2;
    if (iVar3 != iVar13 && iVar3 + (0x200 - iVar7) * -2 < 0 == SBORROW4(iVar3,iVar13)) {
      *piVar9 = -1;
      piVar9 = (int *)param_2[0x18];
      if (piVar9 == (int *)0x0) goto LAB_0c080408;
    }
    iStack_164 = *piVar9;
    if (-1 < iStack_164) {
      iStack_154 = iStack_154 + piVar9[1];
      goto LAB_0c08040c;
    }
  }
LAB_0c080408:
  iStack_164 = 0;
LAB_0c08040c:
  uStack_140 = param_2[10];
  iVar3 = FUN_0c0ac0e4(param_2[7] + iStack_164,uStack_140,iVar20,param_2[0x12],iStack_174,0,
                       *(undefined1 *)((int)param_2 + 0x5b));
  iStack_180 = 0;
  iVar3 = iVar3 + iStack_164;
  while (iStack_158 = iVar3, iVar15 + iStack_154 < *(int *)(*(int *)(param_1 + 8) + 4)) {
    uStack_140 = (iStack_180 + uStack_140) - iStack_158;
    iVar3 = FUN_0c0ac0e4(param_2[7] + iStack_158,uStack_140,iVar20,param_2[0x12],iStack_174,0,
                         *(undefined1 *)((int)param_2 + 0x5b));
    iStack_154 = iStack_154 + iVar7;
    piVar9 = (int *)param_2[0x18];
    if (((piVar9 != (int *)0x0) && (iStack_154 + 0x400 < 0 == SCARRY4(iStack_154,0x400))) &&
       (*piVar9 < 0)) {
      *piVar9 = iStack_158;
      *(int *)(param_2[0x18] + 4) = iStack_154 - param_3[1];
      *(int *)(param_2[0x18] + 8) = param_3[1];
    }
    iStack_180 = iStack_158;
    iVar3 = iVar3 + iStack_158;
    iStack_164 = iStack_158;
    if (*(char *)(param_2[7] + iStack_158) == '\0') {
      return;
    }
  }
  if (cStack_136 == '\x02') {
    iVar15 = FUN_0c0ac57c(param_2[7] + iStack_164,iStack_158 - iStack_180,iVar20,param_2[0x12],
                          *(undefined1 *)((int)param_2 + 0x5b));
    iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - iVar15) / 2;
  }
  else if (cStack_136 == '\x03') {
    iVar15 = FUN_0c0ac57c(param_2[7] + iStack_164,iStack_158 - iStack_180,iVar20,param_2[0x12],
                          *(undefined1 *)((int)param_2 + 0x5b));
    iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - iVar15);
  }
  uStack_150 = param_2[0xc];
  uVar12 = param_2[0xd];
  uStack_17c = uVar12;
  if (uStack_150 <= uVar12) {
    uStack_17c = uStack_150;
  }
  if (uStack_150 <= uVar12) {
    uStack_150 = uVar12;
  }
  FUN_0c0ada24(&uStack_c8,0,0x28);
  uStack_b4 = (ushort)param_2[0xe];
  cStack_b2 = (char)((uint)param_2[0xe] >> 0x10);
  uStack_b1 = (undefined1)param_2[0x16];
  iStack_b0 = param_2[0x15];
  puStack_bc = &uStack_118;
  FUN_0c0817cc(aiStack_a0);
  uStack_80 = (undefined1)param_2[0x16];
  iVar15 = (int)*(char *)(iVar20 + 0x16);
  if (iVar15 == 0) {
    iVar15 = 1;
  }
  if (uStack_17c == 0xffff) {
    cVar6 = '\0';
    uStack_184 = 0;
    uVar8 = 0;
    iStack_14c = iStack_154;
    do {
      if ((uStack_140 == 0) || (*(char *)(param_2[7] + iStack_164) == '\0')) break;
      uStack_134 = 0;
      uVar12 = iVar14 + iVar2;
      uVar16 = iStack_158 - iStack_180;
      iVar2 = FUN_0c0adaa8(uVar16 + 1);
      FUN_0c0a8d84(param_2[7] + iStack_164,iVar2,uVar16,uStack_135,0,0);
      iVar3 = iVar7 + iStack_14c;
      if (uStack_134 < uStack_140) {
        iStack_144 = 0;
        uStack_13c = uVar12;
        do {
          if (uVar16 <= uStack_134) break;
          FUN_0c0aca88(iVar2,&uStack_130,&uStack_12c,&uStack_134);
          if ((int)((uint)*(byte *)((int)param_2 + 0x5b) << 0x1c) < 0) {
            if (uStack_130 == 0x23) {
              if (iStack_144 != 0) {
                if (iStack_144 == 1) {
                  iStack_144 = 0;
                }
                else if (iStack_144 == 2) {
                  iStack_144 = 0;
                  goto LAB_0c081062;
                }
                goto LAB_0c080d80;
              }
              uStack_184 = uStack_134;
              iStack_144 = 1;
            }
            else {
              if (iStack_144 != 1) goto LAB_0c080d80;
              if (uStack_130 == 0x20) {
                if (uStack_134 - uStack_184 == 7) {
                  FUN_0c0ada18(&uStack_e0,iVar2 + uStack_184,6);
                  uVar19 = uStack_e0 & 0xff;
                  uVar17 = uVar19 - 0x30 & 0xff;
                  if (uVar17 < 10) {
                    cVar6 = (char)(uVar17 << 4);
                  }
                  else {
                    if (0x60 < uVar19) {
                      uVar19 = uVar19 - 0x20 & 0xff;
                    }
                    if (uVar19 - 0x41 < 6) {
                      cVar6 = (char)((uVar19 - 0x37 & 0xff) << 4);
                    }
                    else {
                      cVar6 = '\0';
                    }
                  }
                  uVar19 = uStack_e0 >> 8 & 0xff;
                  if ((uVar19 - 0x30 & 0xff) < 10) {
                    cVar6 = cVar6 + (char)(uVar19 - 0x30);
                  }
                  else {
                    if (0x60 < uVar19) {
                      uVar19 = uVar19 - 0x20 & 0xff;
                    }
                    if (uVar19 - 0x41 < 6) {
                      cVar6 = cVar6 + (char)uVar19 + -0x37;
                    }
                  }
                  uVar19 = uStack_e0 >> 0x10 & 0xff;
                  uVar17 = uVar19 - 0x30 & 0xff;
                  if (uVar17 < 10) {
                    uVar17 = uVar17 << 4;
                  }
                  else {
                    if (0x60 < uVar19) {
                      uVar19 = uVar19 - 0x20 & 0xff;
                    }
                    if (uVar19 - 0x41 < 6) {
                      uVar17 = (uVar19 - 0x37 & 0xff) << 4;
                    }
                    else {
                      uVar17 = 0;
                    }
                  }
                  uVar19 = uStack_e0 >> 0x18;
                  uVar18 = uVar19 - 0x30 & 0xff;
                  if (uVar18 < 10) {
                    uVar17 = uVar17 + uVar18;
                  }
                  else {
                    if (0x60 < uVar19) {
                      uVar19 = uVar19 - 0x20 & 0xff;
                    }
                    if (uVar19 - 0x41 < 6) {
                      uVar17 = uVar17 + (uVar19 - 0x37 & 0xff);
                    }
                  }
                  uVar19 = uStack_dc & 0xff;
                  uVar18 = uVar19 - 0x30 & 0xff;
                  if (uVar18 < 10) {
                    uVar8 = (ushort)(uVar18 << 4);
                  }
                  else {
                    if (0x60 < uVar19) {
                      uVar19 = uVar19 - 0x20 & 0xff;
                    }
                    if (uVar19 - 0x41 < 6) {
                      uVar8 = (ushort)((uVar19 - 0x37 & 0xff) << 4);
                    }
                    else {
                      uVar8 = 0;
                    }
                  }
                  uVar19 = uStack_dc >> 8 & 0xff;
                  uVar18 = uVar19 - 0x30 & 0xff;
                  if (uVar18 < 10) {
                    uVar8 = uVar8 + (short)uVar18;
                  }
                  else {
                    if (0x60 < uVar19) {
                      uVar19 = uVar19 - 0x20 & 0xff;
                    }
                    if (uVar19 - 0x41 < 6) {
                      uVar8 = uVar8 + ((short)uVar19 - 0x37U & 0xff);
                    }
                  }
                  uVar8 = uVar8 & 0xff | (ushort)((uVar17 & 0xff) << 8);
                  iStack_144 = 2;
                }
                else {
                  iStack_144 = 2;
                  cVar6 = *(char *)((int)param_2 + 0x3a);
                  uVar8 = *(ushort *)(param_2 + 0xe);
                }
              }
            }
          }
          else {
LAB_0c080d80:
            FUN_0c09d018(iVar20,auStack_f8,uStack_130,uStack_12c);
            if (((((uStack_130 < 0x20) || (uStack_130 == 0x61c)) ||
                 ((uStack_130 - 0x115f < 2 ||
                  ((((uStack_130 == 0x2003 || (uStack_130 - 0x180b < 4)) ||
                    (uStack_130 - 0x200b < 5)) ||
                   ((uStack_130 - 0x2028 < 8 || (uStack_130 - 0x205f < 0x11)))))))) ||
                (uStack_130 == 0xfeff)) || (uStack_130 == 0xf8ff)) {
              uVar17 = 0;
              uVar19 = uStack_13c;
            }
            else {
              uVar17 = (uint)uStack_f4;
              uVar19 = uVar17 + uStack_13c;
            }
            uStack_118 = uStack_13c;
            uVar19 = uVar19 - 1;
            iStack_114 = iStack_14c;
            iStack_10c = iVar3 + -1;
            uStack_110 = uVar19;
            if (uVar16 <= uStack_134) {
              uVar18 = (uint)*(byte *)(param_2 + 0x17);
              if ((int)(uVar18 << 0x1f) < 0) {
                uStack_dc = ((*(int *)(iVar20 + 0xc) + iStack_14c) - *(int *)(iVar20 + 0x10)) -
                            (int)*(char *)(iVar20 + 0x15);
                uStack_d4 = (uStack_dc + iVar15) - 1;
                uStack_7f = (undefined2)param_2[0xe];
                uStack_7d = *(undefined1 *)((int)param_2 + 0x3a);
                uStack_e0 = uVar12;
                uStack_d8 = uVar19;
                (*param_4)(param_1,0,aiStack_a0,&uStack_e0);
                uVar18 = (uint)*(byte *)(param_2 + 0x17);
              }
              if ((int)(uVar18 << 0x1e) < 0) {
                uStack_dc = ((*(int *)(iVar20 + 0xc) - *(int *)(iVar20 + 0x10)) * 2) / 3 +
                            iStack_14c + (int)*(char *)(iVar20 + 0x16) / 2;
                uStack_d4 = (uStack_dc + iVar15) - 1;
                uStack_7f = (undefined2)param_2[0xe];
                uStack_7d = *(undefined1 *)((int)param_2 + 0x3a);
                uStack_e0 = uVar12;
                uStack_d8 = uVar19;
                (*param_4)(param_1,0,aiStack_a0,&uStack_e0);
              }
            }
            uVar19 = uStack_130;
            uStack_b4 = uVar8;
            cStack_b2 = cVar6;
            if (iStack_144 != 2) {
              uStack_b4 = (ushort)param_2[0xe];
              cStack_b2 = (char)((uint)param_2[0xe] >> 0x10);
            }
            if ((((0x1f < uStack_130) && (uStack_130 != 0x61c)) &&
                (((1 < uStack_130 - 0x115f &&
                  (((uStack_130 != 0x2003 && (3 < uStack_130 - 0x180b)) && (4 < uStack_130 - 0x200b)
                   ))) && (((7 < uStack_130 - 0x2028 && (0x10 < uStack_130 - 0x205f)) &&
                           (uStack_130 != 0xfeff)))))) && (uStack_130 != 0xf8ff)) {
              if (puStack_b8 == (uint *)0x0) {
                puStack_b8 = &uStack_e0;
                iVar13 = FUN_0c09d018(iVar20,puStack_b8);
                if (iVar13 == 0) {
                  FUN_0c0a9fa0(2,0x2cb35188,0x24c,0x2cce0834,0x2cb351d4,uVar19);
                }
              }
              else {
                uStack_e0 = *puStack_b8;
                uStack_dc = puStack_b8[1];
                uStack_d8 = puStack_b8[2];
                uStack_d4 = puStack_b8[3];
                uStack_d0 = puStack_b8[4];
                uStack_cc = puStack_b8[5];
              }
              uVar19 = uStack_d8 & 0xffff;
              if ((uVar19 != 0) && (uStack_dc >> 0x10 != 0)) {
                if (uStack_d4._2_1_ == '\t') {
                  iVar13 = (int)(*(int *)(iVar20 + 0xc) - uVar19) / 2;
                }
                else {
                  iVar13 = (*(int *)(iVar20 + 0xc) - *(int *)(iVar20 + 0x10)) - uVar19;
                }
                iStack_108 = (int)uStack_d8._2_2_ + uStack_13c;
                iStack_100 = (uStack_dc >> 0x10) + iStack_108 + -1;
                iStack_104 = (iVar13 + iStack_14c) - (int)(short)uStack_d4;
                iStack_fc = uVar19 + iStack_104 + -1;
                FUN_0c0a77f0(&iStack_108,-iStack_ac,-iStack_a8);
                iVar13 = FUN_0c0a7c38(&iStack_108,*(undefined4 *)(param_1 + 8),0);
                if (((iVar13 == 0) || (puStack_bc == (uint *)0x0)) ||
                   (iVar13 = FUN_0c0a7c38(puStack_bc,*(undefined4 *)(param_1 + 8),0), iVar13 == 0))
                {
                  uVar19 = uStack_e0;
                  if (uStack_e0 != 0) {
                    iVar13 = 0;
                    if ((uStack_d4 >> 0x10 & 0xff) - 1 < 8) {
                      iVar13 = FUN_0c07ed5c(iStack_a4,0,uStack_dc._2_2_,uStack_d8 & 0xffff,0);
                      if (iVar13 == 0) {
                        if (iStack_a4 != 0) {
                          FUN_0c07ee04(iStack_a4,0);
                        }
                        uVar19 = uStack_d8 & 0xffff;
                        if (uVar19 * (uStack_dc >> 0x10) < 0x40) {
                          uVar19 = uVar19 << 1;
                        }
                        iVar13 = FUN_0c07eba4(0x2010325c,uStack_dc >> 0x10,uVar19,0xe,0);
                        *(undefined2 *)(iVar13 + 6) = (undefined2)uStack_d8;
                        iStack_a4 = iVar13;
                      }
                    }
                    uStack_c8 = FUN_0c09cff4(&uStack_e0,iVar13);
                    if (uStack_c8 == 0) {
                      uVar19 = 0;
                    }
                    else {
                      uVar19 = uStack_d4 >> 0x10 & 0xff;
                    }
                  }
                  uStack_c4 = (undefined1)uVar19;
                  piStack_c0 = &iStack_108;
                  (*param_4)(param_1,&uStack_c8,0);
                  FUN_0c09d000(puStack_b8);
                }
              }
              if (puStack_b8 == &uStack_e0) {
                puStack_b8 = (uint *)0x0;
              }
            }
            if (uVar17 != 0) {
              uStack_13c = uStack_13c + param_2[0x12] + uVar17;
            }
          }
LAB_0c081062:
        } while (uStack_134 < uStack_140);
      }
      FUN_0c0adae4(iVar2);
      uStack_140 = (uStack_140 + iStack_180) - iStack_158;
      if (uStack_140 == 0) {
        iVar2 = *param_3;
        iVar13 = 0;
        iVar10 = 0;
        iVar5 = iStack_158;
        if (cStack_136 == '\x02') goto LAB_0c0811ee;
LAB_0c081094:
        if (cStack_136 == '\x03') {
          iVar13 = FUN_0c0ac57c(param_2[7] + iStack_158,iVar10,iVar20,param_2[0x12],
                                *(undefined1 *)((int)param_2 + 0x5b));
          iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - iVar13);
        }
      }
      else {
        iVar13 = FUN_0c0ac0e4(param_2[7] + iStack_158,uStack_140,iVar20,param_2[0x12],iStack_174,0,
                              *(undefined1 *)((int)param_2 + 0x5b));
        iVar2 = *param_3;
        iVar5 = iStack_158 + iVar13;
        iVar10 = iVar13;
        if (cStack_136 != '\x02') goto LAB_0c081094;
LAB_0c0811ee:
        iVar13 = FUN_0c0ac57c(param_2[7] + iStack_158,iVar13,iVar20,param_2[0x12],
                              *(undefined1 *)((int)param_2 + 0x5b));
        iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - iVar13) / 2;
      }
      iStack_164 = iStack_158;
      iStack_180 = iStack_158;
      iStack_158 = iVar5;
      iStack_14c = iVar3;
    } while (iVar3 <= *(int *)(*(int *)(param_1 + 8) + 0xc));
  }
  else {
    cVar6 = '\0';
    uStack_186 = 0;
    uStack_194 = 0;
    iVar3 = extraout_r1;
    do {
      iVar13 = iStack_158;
      if ((uStack_140 == 0) || (*(char *)(param_2[7] + iStack_164) == '\0')) break;
      uVar12 = iVar2 + iVar14;
      uStack_134 = 0;
      uVar16 = iVar13 - iStack_180;
      iVar2 = FUN_0c0adaa8(uVar16 + 1,iVar3);
      FUN_0c0a8d84(param_2[7] + iStack_164,iVar2,uVar16,uStack_135,0,0);
      iVar10 = iVar7 + iStack_154;
      if (uStack_134 < uStack_140) {
        iStack_144 = 0;
        uVar19 = uVar12;
        do {
          pcVar1 = pcRam2cce5c6c;
          if (uVar16 <= uStack_134) break;
          if (uStack_150 == 0xffff) {
            uStack_160 = 0;
          }
          else {
            iVar3 = (*pcRam2cce5c6c)(param_2[7],iStack_164);
            uVar4 = (*pcVar1)(iVar2,uStack_134);
            iVar5 = FUN_0c0a925c(iVar2,0,uVar16,uStack_135,uVar4,0);
            uStack_160 = iVar5 + iVar3;
          }
          FUN_0c0aca88(iVar2,&uStack_130,&uStack_12c,&uStack_134);
          if ((int)((uint)*(byte *)((int)param_2 + 0x5b) << 0x1c) < 0) {
            if (uStack_130 == 0x23) {
              if (iStack_144 != 0) {
                if (iStack_144 == 1) {
                  iStack_144 = 0;
                }
                else if (iStack_144 == 2) {
                  iStack_144 = 0;
                  goto LAB_0c08095e;
                }
                goto LAB_0c080640;
              }
              iStack_144 = 1;
              uStack_194 = uStack_134;
            }
            else {
              if (iStack_144 != 1) goto LAB_0c080640;
              if (uStack_130 == 0x20) {
                if (uStack_134 - uStack_194 == 7) {
                  FUN_0c0ada18(&uStack_e0,iVar2 + uStack_194,6);
                  uVar18 = uStack_e0 & 0xff;
                  uVar17 = uVar18 - 0x30 & 0xff;
                  if (uVar17 < 10) {
                    cVar6 = (char)(uVar17 << 4);
                  }
                  else {
                    if (0x60 < uVar18) {
                      uVar18 = uVar18 - 0x20 & 0xff;
                    }
                    if (uVar18 - 0x41 < 6) {
                      uVar17 = uVar18 - 0x37 & 0xff;
                    }
                    else {
                      uVar17 = 0;
                    }
                    cVar6 = (char)uVar17;
                    if (uVar18 - 0x41 < 6) {
                      cVar6 = (char)(uVar17 << 4);
                    }
                  }
                  uVar17 = uStack_e0 >> 8 & 0xff;
                  if ((uVar17 - 0x30 & 0xff) < 10) {
                    cVar6 = cVar6 + (char)(uVar17 - 0x30);
                  }
                  else {
                    if (0x60 < uVar17) {
                      uVar17 = uVar17 - 0x20 & 0xff;
                    }
                    if (uVar17 - 0x41 < 6) {
                      cVar6 = cVar6 + (char)uVar17 + -0x37;
                    }
                  }
                  uVar18 = uStack_e0 >> 0x10 & 0xff;
                  uVar17 = uVar18 - 0x30 & 0xff;
                  if (uVar17 < 10) {
                    uVar17 = uVar17 << 4;
                  }
                  else {
                    if (0x60 < uVar18) {
                      uVar18 = uVar18 - 0x20 & 0xff;
                    }
                    if (uVar18 - 0x41 < 6) {
                      uVar17 = (uVar18 - 0x37 & 0xff) << 4;
                    }
                    else {
                      uVar17 = 0;
                    }
                  }
                  uVar18 = uStack_e0 >> 0x18;
                  uVar11 = uVar18 - 0x30 & 0xff;
                  if (uVar11 < 10) {
                    uVar17 = uVar17 + uVar11;
                  }
                  else {
                    if (0x60 < uVar18) {
                      uVar18 = uVar18 - 0x20 & 0xff;
                    }
                    if (uVar18 - 0x41 < 6) {
                      uVar17 = uVar17 + (uVar18 - 0x37 & 0xff);
                    }
                  }
                  uVar11 = uStack_dc & 0xff;
                  uVar18 = uVar11 - 0x30 & 0xff;
                  if (uVar18 < 10) {
                    uVar8 = (ushort)(uVar18 << 4);
                  }
                  else {
                    if (0x60 < uVar11) {
                      uVar11 = uVar11 - 0x20 & 0xff;
                    }
                    if (uVar11 - 0x41 < 6) {
                      uVar8 = (ushort)((uVar11 - 0x37 & 0xff) << 4);
                    }
                    else {
                      uVar8 = 0;
                    }
                  }
                  uVar18 = uStack_dc >> 8 & 0xff;
                  uVar11 = uVar18 - 0x30 & 0xff;
                  if (uVar11 < 10) {
                    uVar8 = uVar8 + (short)uVar11;
                  }
                  else {
                    if (0x60 < uVar18) {
                      uVar18 = uVar18 - 0x20 & 0xff;
                    }
                    if (uVar18 - 0x41 < 6) {
                      uVar8 = uVar8 + ((short)uVar18 - 0x37U & 0xff);
                    }
                  }
                  uStack_186 = uVar8 & 0xff | (ushort)((uVar17 & 0xff) << 8);
                  iStack_144 = 2;
                }
                else {
                  iStack_144 = 2;
                  cVar6 = *(char *)((int)param_2 + 0x3a);
                  uStack_186 = *(ushort *)(param_2 + 0xe);
                }
              }
            }
          }
          else {
LAB_0c080640:
            FUN_0c09d018(iVar20,auStack_f8,uStack_130,uStack_12c);
            if ((((uStack_130 < 0x20) || (uStack_130 == 0x61c)) ||
                ((uStack_130 - 0x115f < 2 ||
                 (((((uStack_130 == 0x2003 || (uStack_130 - 0x180b < 4)) ||
                    (uStack_130 - 0x200b < 5)) ||
                   ((uStack_130 - 0x2028 < 8 || (uStack_130 - 0x205f < 0x11)))) ||
                  (uStack_130 == 0xfeff)))))) || (uStack_130 == 0xf8ff)) {
              uVar18 = 0;
              uVar17 = uVar19;
            }
            else {
              uVar18 = (uint)uStack_f4;
              uVar17 = uVar19 + uVar18;
            }
            uVar17 = uVar17 - 1;
            iStack_10c = iVar10 + -1;
            iStack_114 = iStack_154;
            uStack_118 = uVar19;
            uStack_110 = uVar17;
            if (uVar16 <= uStack_134) {
              uVar11 = (uint)*(byte *)(param_2 + 0x17);
              if ((int)(uVar11 << 0x1f) < 0) {
                uStack_dc = ((*(int *)(iVar20 + 0xc) + iStack_154) - *(int *)(iVar20 + 0x10)) -
                            (int)*(char *)(iVar20 + 0x15);
                uStack_d4 = (uStack_dc + iVar15) - 1;
                uStack_7f = (undefined2)param_2[0xe];
                uStack_7d = *(undefined1 *)((int)param_2 + 0x3a);
                uStack_e0 = uVar12;
                uStack_d8 = uVar17;
                (*param_4)(param_1,0,aiStack_a0,&uStack_e0);
                uVar11 = (uint)*(byte *)(param_2 + 0x17);
              }
              if ((int)(uVar11 << 0x1e) < 0) {
                uStack_dc = ((*(int *)(iVar20 + 0xc) - *(int *)(iVar20 + 0x10)) * 2) / 3 +
                            iStack_154 + (int)*(char *)(iVar20 + 0x16) / 2;
                uStack_d4 = (uStack_dc + iVar15) - 1;
                uStack_7f = (undefined2)param_2[0xe];
                uStack_7d = *(undefined1 *)((int)param_2 + 0x3a);
                uStack_e0 = uVar12;
                uStack_d8 = uVar17;
                (*param_4)(param_1,0,aiStack_a0,&uStack_e0);
              }
            }
            if (((uStack_150 == 0xffff) || (uStack_160 < uStack_17c)) || (uStack_150 <= uStack_160))
            {
              if (iStack_144 == 2) {
                uStack_b4 = uStack_186;
                cStack_b2 = cVar6;
              }
              else {
                uStack_b4 = (ushort)param_2[0xe];
                cStack_b2 = (char)((uint)param_2[0xe] >> 0x10);
              }
            }
            else {
              uStack_b4 = *(ushort *)((int)param_2 + 0x3b);
              cStack_b2 = *(char *)((int)param_2 + 0x3d);
              uStack_7f = *(undefined2 *)((int)param_2 + 0x3e);
              uStack_7d = (undefined1)param_2[0x10];
              (*param_4)(param_1,0,aiStack_a0,&uStack_118);
            }
            uVar17 = uStack_130;
            if (((((0x1f < uStack_130) && (uStack_130 != 0x61c)) && (1 < uStack_130 - 0x115f)) &&
                (((uStack_130 != 0x2003 && (3 < uStack_130 - 0x180b)) &&
                 ((4 < uStack_130 - 0x200b &&
                  ((7 < uStack_130 - 0x2028 && (0x10 < uStack_130 - 0x205f)))))))) &&
               ((uStack_130 != 0xfeff && (uStack_130 != 0xf8ff)))) {
              if (puStack_b8 == (uint *)0x0) {
                puStack_b8 = &uStack_e0;
                iVar3 = FUN_0c09d018(iVar20,puStack_b8);
                if (iVar3 == 0) {
                  FUN_0c0a9fa0(2,0x2cb35188,0x24c,0x2cce0834,0x2cb351d4,uVar17);
                }
              }
              else {
                uStack_e0 = *puStack_b8;
                uStack_dc = puStack_b8[1];
                uStack_d8 = puStack_b8[2];
                uStack_d4 = puStack_b8[3];
                uStack_d0 = puStack_b8[4];
                uStack_cc = puStack_b8[5];
              }
              uVar17 = uStack_d8 & 0xffff;
              if ((uVar17 != 0) && (uStack_dc >> 0x10 != 0)) {
                if (uStack_d4._2_1_ == '\t') {
                  iVar3 = (int)(*(int *)(iVar20 + 0xc) - uVar17) / 2;
                }
                else {
                  iVar3 = (*(int *)(iVar20 + 0xc) - *(int *)(iVar20 + 0x10)) - uVar17;
                }
                iStack_108 = (int)uStack_d8._2_2_ + uVar19;
                iStack_100 = (uStack_dc >> 0x10) + iStack_108 + -1;
                iStack_104 = (iVar3 + iStack_154) - (int)(short)uStack_d4;
                iStack_fc = uVar17 + iStack_104 + -1;
                FUN_0c0a77f0(&iStack_108,-iStack_ac,-iStack_a8);
                iVar3 = FUN_0c0a7c38(&iStack_108,*(undefined4 *)(param_1 + 8),0);
                if (((iVar3 == 0) || (puStack_bc == (uint *)0x0)) ||
                   (iVar3 = FUN_0c0a7c38(puStack_bc,*(undefined4 *)(param_1 + 8),0), iVar3 == 0)) {
                  uVar17 = uStack_e0;
                  if (uStack_e0 != 0) {
                    iVar3 = 0;
                    if ((uStack_d4 >> 0x10 & 0xff) - 1 < 8) {
                      iVar3 = FUN_0c07ed5c(iStack_a4,0,uStack_dc._2_2_,uStack_d8 & 0xffff,0);
                      if (iVar3 == 0) {
                        if (iStack_a4 != 0) {
                          FUN_0c07ee04(iStack_a4,0);
                        }
                        uVar17 = uStack_d8 & 0xffff;
                        if ((uStack_dc >> 0x10) * uVar17 < 0x40) {
                          uVar17 = uVar17 << 1;
                        }
                        iVar3 = FUN_0c07eba4(0x2010325c,uStack_dc >> 0x10,uVar17,0xe,0);
                        *(undefined2 *)(iVar3 + 6) = (undefined2)uStack_d8;
                        iStack_a4 = iVar3;
                      }
                    }
                    uStack_c8 = FUN_0c09cff4(&uStack_e0,iVar3);
                    uVar17 = uStack_c8;
                    if (uStack_c8 != 0) {
                      uVar17 = uStack_d4 >> 0x10 & 0xff;
                    }
                  }
                  uStack_c4 = (undefined1)uVar17;
                  piStack_c0 = &iStack_108;
                  (*param_4)(param_1,&uStack_c8,0);
                  FUN_0c09d000(puStack_b8);
                }
              }
              if (puStack_b8 == &uStack_e0) {
                puStack_b8 = (uint *)0x0;
              }
            }
            if (uVar18 != 0) {
              uVar19 = uVar19 + uVar18 + param_2[0x12];
            }
          }
LAB_0c08095e:
        } while (uStack_134 < uStack_140);
      }
      FUN_0c0adae4(iVar2);
      uStack_140 = (iStack_180 + uStack_140) - iVar13;
      if (uStack_140 == 0) {
        iVar2 = *param_3;
        iVar5 = 0;
        iVar3 = 0;
        iStack_158 = iVar13;
        if (cStack_136 == '\x02') goto LAB_0c080b32;
LAB_0c080992:
        if (cStack_136 == '\x03') {
          uVar21 = FUN_0c0ac57c(param_2[7] + iVar13,iVar3,iVar20,param_2[0x12],
                                *(undefined1 *)((int)param_2 + 0x5b));
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - (int)uVar21);
        }
      }
      else {
        iVar5 = FUN_0c0ac0e4(param_2[7] + iVar13,uStack_140,iVar20,param_2[0x12],iStack_174,0,
                             *(undefined1 *)((int)param_2 + 0x5b));
        iVar2 = *param_3;
        iStack_158 = iVar13 + iVar5;
        iVar3 = iVar5;
        if (cStack_136 != '\x02') goto LAB_0c080992;
LAB_0c080b32:
        uVar21 = FUN_0c0ac57c(param_2[7] + iVar13,iVar5,iVar20,param_2[0x12],
                              *(undefined1 *)((int)param_2 + 0x5b));
        iVar3 = (int)((ulonglong)uVar21 >> 0x20);
        iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - (int)uVar21) / 2;
      }
      iStack_180 = iVar13;
      iStack_164 = iVar13;
      iStack_154 = iVar10;
    } while (iVar10 <= *(int *)(*(int *)(param_1 + 8) + 0xc));
  }
  if (iStack_a4 == 0) {
    return;
  }
  FUN_0c07ee04();
  return;
}


