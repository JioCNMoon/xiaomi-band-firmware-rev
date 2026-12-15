// FUN_0c1564d0 @ 0xc1564d0  (thumb)

void FUN_0c1564d0(int param_1,int *param_2,int *param_3)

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
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  uint uStack_194;
  ushort uStack_186;
  uint uStack_184;
  uint uStack_180;
  int iStack_17c;
  int iStack_174;
  int iStack_168;
  int iStack_164;
  uint *puStack_15c;
  int iStack_150;
  uint uStack_14c;
  int iStack_144;
  uint uStack_140;
  uint uStack_13c;
  char cStack_136;
  undefined1 uStack_135;
  uint uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  uint uStack_f8;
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
  int *piStack_bc;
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
  
  if (*(byte *)(param_2 + 0x16) < 3) {
    return;
  }
  iVar13 = *param_2;
  iVar21 = param_2[0xb];
  iVar2 = FUN_0c172e1c(auStack_128,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    return;
  }
  cStack_136 = *(char *)((int)param_2 + 0x5a);
  uStack_135 = *(undefined1 *)((int)param_2 + 0x59);
  FUN_0c174b4c(&cStack_136,&uStack_135,param_2[7]);
  uVar12 = (uint)*(byte *)((int)param_2 + 0x5b);
  if ((int)(uVar12 << 0x1f) < 0) {
    if (iVar13 != 0) {
      iVar2 = FUN_0c13d740(iVar13,0x80000);
      if (iVar2 == 0) {
        iStack_17c = param_2[8];
        iVar2 = *param_3;
        goto LAB_0c147c72;
      }
      uVar12 = (uint)*(byte *)((int)param_2 + 0x5b);
    }
    FUN_0c178108(aiStack_a0,param_2[7],param_2[0xb],param_2[0x12],param_2[0x11],0x1fffffff,uVar12);
    iStack_17c = aiStack_a0[0];
    iVar2 = *param_3;
  }
  else {
    iVar2 = *param_3;
    iStack_17c = (param_3[2] - iVar2) + 1;
  }
LAB_0c147c72:
  iVar15 = *(int *)(iVar21 + 0xc);
  iVar7 = iVar15 + param_2[0x11];
  iVar13 = param_2[0x13];
  iStack_150 = param_2[0x14] + param_3[1];
  piVar9 = (int *)param_2[0x18];
  if (((piVar9 != (int *)0x0) && (param_2[0x14] == 0)) && (iStack_150 < 0)) {
    iVar3 = piVar9[2] - iStack_150;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar10 = (0x200 - iVar7) * 2;
    if (iVar3 != iVar10 && iVar3 + (0x200 - iVar7) * -2 < 0 == SBORROW4(iVar3,iVar10)) {
      *piVar9 = -1;
      piVar9 = (int *)param_2[0x18];
      if (piVar9 == (int *)0x0) goto LAB_0c147ca0;
    }
    iStack_174 = *piVar9;
    if (-1 < iStack_174) {
      iStack_150 = iStack_150 + piVar9[1];
      goto LAB_0c147ca4;
    }
  }
LAB_0c147ca0:
  iStack_174 = 0;
LAB_0c147ca4:
  uStack_13c = param_2[10];
  iVar3 = FUN_0c177e50(param_2[7] + iStack_174,uStack_13c,iVar21,param_2[0x12],iStack_17c,0,
                       *(undefined1 *)((int)param_2 + 0x5b));
  iStack_164 = 0;
  iVar3 = iVar3 + iStack_174;
  while (iStack_168 = iVar3, iVar15 + iStack_150 < *(int *)(*(int *)(param_1 + 8) + 4)) {
    uStack_13c = (iStack_164 + uStack_13c) - iStack_168;
    iVar3 = FUN_0c177e50(param_2[7] + iStack_168,uStack_13c,iVar21,param_2[0x12],iStack_17c,0,
                         *(undefined1 *)((int)param_2 + 0x5b));
    iStack_150 = iStack_150 + iVar7;
    piVar9 = (int *)param_2[0x18];
    if (((piVar9 != (int *)0x0) && (iStack_150 + 0x400 < 0 == SCARRY4(iStack_150,0x400))) &&
       (*piVar9 < 0)) {
      *piVar9 = iStack_168;
      *(int *)(param_2[0x18] + 4) = iStack_150 - param_3[1];
      *(int *)(param_2[0x18] + 8) = param_3[1];
    }
    iStack_164 = iStack_168;
    iVar3 = iVar3 + iStack_168;
    iStack_174 = iStack_168;
    if (*(char *)(param_2[7] + iStack_168) == '\0') {
      return;
    }
  }
  if (cStack_136 == '\x02') {
    iVar15 = FUN_0c1782e8(param_2[7] + iStack_174,iStack_168 - iStack_164,iVar21,param_2[0x12],
                          *(undefined1 *)((int)param_2 + 0x5b));
    iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - iVar15) / 2;
  }
  else if (cStack_136 == '\x03') {
    iVar15 = FUN_0c1782e8(param_2[7] + iStack_174,iStack_168 - iStack_164,iVar21,param_2[0x12],
                          *(undefined1 *)((int)param_2 + 0x5b));
    iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - iVar15);
  }
  uStack_14c = param_2[0xc];
  uVar12 = param_2[0xd];
  uStack_180 = uVar12;
  if (uStack_14c <= uVar12) {
    uStack_180 = uStack_14c;
  }
  if (uStack_14c <= uVar12) {
    uStack_14c = uVar12;
  }
  FUN_0c17a1f8(&uStack_c8,0,0x28);
  uStack_b4 = (ushort)param_2[0xe];
  cStack_b2 = (char)((uint)param_2[0xe] >> 0x10);
  uStack_b1 = (undefined1)param_2[0x16];
  iStack_b0 = param_2[0x15];
  piStack_bc = &iStack_118;
  puStack_b8 = &uStack_f8;
  FUN_0c149104(aiStack_a0);
  uStack_80 = (undefined1)param_2[0x16];
  iVar15 = (int)*(char *)(iVar21 + 0x16);
  if (iVar15 == 0) {
    iVar15 = 1;
  }
  if (uStack_180 == 0xffff) {
    cVar6 = '\0';
    uStack_184 = 0;
    uVar8 = 0;
    puStack_15c = (uint *)iStack_168;
    uStack_14c = iStack_150;
    do {
      if ((uStack_13c == 0) || (*(char *)(param_2[7] + iStack_174) == '\0')) break;
      uVar12 = iVar13 + iVar2;
      uStack_134 = 0;
      uVar16 = (int)puStack_15c - iStack_164;
      iVar2 = FUN_0c17a2c4(uVar16 + 1);
      if ((char)param_2[0x17] < '\0') {
        FUN_0c17a1e8(iVar2,param_2[7] + iStack_164,uVar16);
      }
      else {
        FUN_0c1744a4(param_2[7] + iStack_174,iVar2,uVar16,uStack_135,0,0);
      }
      iVar3 = iVar7 + uStack_14c;
      if (uStack_134 < uStack_13c) {
        iStack_144 = 0;
        uStack_140 = uVar12;
        do {
          if (uVar16 <= uStack_134) break;
          FUN_0c1787f8(iVar2,&uStack_130,&uStack_12c,&uStack_134);
          if ((int)((uint)*(byte *)((int)param_2 + 0x5b) << 0x1c) < 0) {
            if (uStack_130 == 0x23) {
              if (iStack_144 != 0) {
                if (iStack_144 == 1) {
                  iStack_144 = 0;
                }
                else if (iStack_144 == 2) {
                  iStack_144 = 0;
                  goto LAB_0c148984;
                }
                goto LAB_0c148684;
              }
              uStack_184 = uStack_134;
              iStack_144 = 1;
            }
            else {
              if (iStack_144 != 1) goto LAB_0c148684;
              if (uStack_130 == 0x20) {
                if (uStack_134 - uStack_184 == 7) {
                  FUN_0c17a1e8(&uStack_e0,iVar2 + uStack_184,6);
                  uVar20 = uStack_e0 & 0xff;
                  uVar14 = uVar20 - 0x30 & 0xff;
                  if (uVar14 < 10) {
                    cVar6 = (char)(uVar14 << 4);
                  }
                  else {
                    if (0x60 < uVar20) {
                      uVar20 = uVar20 - 0x20 & 0xff;
                    }
                    if (uVar20 - 0x41 < 6) {
                      cVar6 = (char)((uVar20 - 0x37 & 0xff) << 4);
                    }
                    else {
                      cVar6 = '\0';
                    }
                  }
                  uVar20 = uStack_e0 >> 8 & 0xff;
                  if ((uVar20 - 0x30 & 0xff) < 10) {
                    cVar6 = cVar6 + (char)(uVar20 - 0x30);
                  }
                  else {
                    if (0x60 < uVar20) {
                      uVar20 = uVar20 - 0x20 & 0xff;
                    }
                    if (uVar20 - 0x41 < 6) {
                      cVar6 = cVar6 + (char)uVar20 + -0x37;
                    }
                  }
                  uVar20 = uStack_e0 >> 0x10 & 0xff;
                  uVar14 = uVar20 - 0x30 & 0xff;
                  if (uVar14 < 10) {
                    uVar14 = uVar14 << 4;
                  }
                  else {
                    if (0x60 < uVar20) {
                      uVar20 = uVar20 - 0x20 & 0xff;
                    }
                    if (uVar20 - 0x41 < 6) {
                      uVar14 = (uVar20 - 0x37 & 0xff) << 4;
                    }
                    else {
                      uVar14 = 0;
                    }
                  }
                  uVar20 = uStack_e0 >> 0x18;
                  uVar17 = uVar20 - 0x30 & 0xff;
                  if (uVar17 < 10) {
                    uVar14 = uVar14 + uVar17;
                  }
                  else {
                    if (0x60 < uVar20) {
                      uVar20 = uVar20 - 0x20 & 0xff;
                    }
                    if (uVar20 - 0x41 < 6) {
                      uVar14 = uVar14 + (uVar20 - 0x37 & 0xff);
                    }
                  }
                  uVar20 = uStack_dc & 0xff;
                  uVar17 = uVar20 - 0x30 & 0xff;
                  if (uVar17 < 10) {
                    uVar8 = (ushort)(uVar17 << 4);
                  }
                  else {
                    if (0x60 < uVar20) {
                      uVar20 = uVar20 - 0x20 & 0xff;
                    }
                    if (uVar20 - 0x41 < 6) {
                      uVar8 = (ushort)((uVar20 - 0x37 & 0xff) << 4);
                    }
                    else {
                      uVar8 = 0;
                    }
                  }
                  uVar20 = uStack_dc >> 8 & 0xff;
                  uVar17 = uVar20 - 0x30 & 0xff;
                  if (uVar17 < 10) {
                    uVar8 = uVar8 + (short)uVar17;
                  }
                  else {
                    if (0x60 < uVar20) {
                      uVar20 = uVar20 - 0x20 & 0xff;
                    }
                    if (uVar20 - 0x41 < 6) {
                      uVar8 = uVar8 + ((short)uVar20 - 0x37U & 0xff);
                    }
                  }
                  uVar8 = uVar8 & 0xff | (ushort)((uVar14 & 0xff) << 8);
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
LAB_0c148684:
            FUN_0c166aa8(iVar21,&uStack_f8,uStack_130,uStack_12c);
            if (((((uStack_130 < 0x20) || (uStack_130 == 0x61c)) ||
                 ((uStack_130 - 0x115f < 2 ||
                  ((((uStack_130 == 0x2003 || (uStack_130 - 0x180b < 4)) ||
                    (uStack_130 - 0x200b < 5)) ||
                   ((uStack_130 - 0x2028 < 8 || (uStack_130 - 0x205f < 0x11)))))))) ||
                (uStack_130 == 0xfeff)) || (uStack_130 == 0xf8ff)) {
              uVar14 = 0;
              uVar20 = uStack_140;
            }
            else {
              uVar14 = (uint)uStack_f4;
              uVar20 = uVar14 + uStack_140;
            }
            iStack_114 = uStack_14c;
            uVar20 = uVar20 - 1;
            iStack_118 = uStack_140 - param_2[0x12] / 2;
            iStack_110 = uVar20 + (param_2[0x12] + 1) / 2;
            iStack_10c = iVar3 + -1;
            if (uVar16 <= uStack_134) {
              uVar17 = (uint)*(byte *)(param_2 + 0x17);
              if ((int)(uVar17 << 0x1f) < 0) {
                uStack_dc = ((*(int *)(iVar21 + 0xc) + uStack_14c) - *(int *)(iVar21 + 0x10)) -
                            (int)*(char *)(iVar21 + 0x15);
                uStack_d4 = (uStack_dc + iVar15) - 1;
                uStack_7f = (undefined2)param_2[0xe];
                uStack_7d = *(undefined1 *)((int)param_2 + 0x3a);
                uStack_e0 = uVar12;
                uStack_d8 = uVar20;
                (*(code *)0x1c04206d)(param_1,0,aiStack_a0,&uStack_e0);
                uVar17 = (uint)*(byte *)(param_2 + 0x17);
              }
              if ((int)(uVar17 << 0x1e) < 0) {
                uStack_dc = ((*(int *)(iVar21 + 0xc) - *(int *)(iVar21 + 0x10)) * 2) / 3 +
                            uStack_14c + (int)*(char *)(iVar21 + 0x16) / 2;
                uStack_d4 = (uStack_dc + iVar15) - 1;
                uStack_7f = (undefined2)param_2[0xe];
                uStack_7d = *(undefined1 *)((int)param_2 + 0x3a);
                uStack_e0 = uVar12;
                uStack_d8 = uVar20;
                (*(code *)0x1c04206d)(param_1,0,aiStack_a0,&uStack_e0);
              }
            }
            uVar20 = uStack_130;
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
                iVar10 = FUN_0c166aa8(iVar21,puStack_b8);
                if (iVar10 == 0) {
                  FUN_0c175ce8(2,0x2cbdae78,0x25d,0x2cd81404,0x2cbdaec4,uVar20);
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
              uVar20 = uStack_d8 & 0xffff;
              if ((uVar20 != 0) && (uStack_dc >> 0x10 != 0)) {
                if (uStack_d4._2_1_ == '\t') {
                  iVar10 = (int)(*(int *)(iVar21 + 0xc) - uVar20) / 2;
                }
                else {
                  iVar10 = (*(int *)(iVar21 + 0xc) - *(int *)(iVar21 + 0x10)) - uVar20;
                }
                iStack_108 = (int)uStack_d8._2_2_ + uStack_140;
                iStack_100 = (uStack_dc >> 0x10) + iStack_108 + -1;
                iStack_104 = (iVar10 + uStack_14c) - (int)(short)uStack_d4;
                iStack_fc = uVar20 + iStack_104 + -1;
                FUN_0c172df8(&iStack_108,-iStack_ac,-iStack_a8);
                iVar10 = FUN_0c173240(&iStack_108,*(undefined4 *)(param_1 + 8),0);
                if (((iVar10 == 0) || (piStack_bc == (int *)0x0)) ||
                   (iVar10 = FUN_0c173240(piStack_bc,*(undefined4 *)(param_1 + 8),0), iVar10 == 0))
                {
                  uVar20 = uStack_e0;
                  if (uStack_e0 != 0) {
                    iVar10 = 0;
                    if ((uStack_d4 >> 0x10 & 0xff) - 1 < 8) {
                      iVar10 = FUN_0c146ab0(iStack_a4,0,uStack_dc._2_2_,uStack_d8 & 0xffff,0);
                      if (iVar10 == 0) {
                        if (iStack_a4 != 0) {
                          FUN_0c146b58(iStack_a4,0);
                        }
                        uVar20 = uStack_d8 & 0xffff;
                        if (uVar20 * (uStack_dc >> 0x10) < 0x40) {
                          uVar20 = uVar20 << 1;
                        }
                        iVar10 = FUN_0c1468f8(0x201013f4,uStack_dc >> 0x10,uVar20,0xe,0);
                        *(undefined2 *)(iVar10 + 6) = (undefined2)uStack_d8;
                        iStack_a4 = iVar10;
                      }
                    }
                    uStack_c8 = FUN_0c166a74(puStack_b8,iVar10);
                    if (uStack_c8 == 0) {
                      uVar20 = 0;
                    }
                    else {
                      uVar20 = uStack_d4 >> 0x10 & 0xff;
                    }
                  }
                  uStack_c4 = (undefined1)uVar20;
                  piStack_c0 = &iStack_108;
                  (*(code *)0x1c04206d)(param_1,&uStack_c8,0);
                  FUN_0c166a84(puStack_b8);
                }
              }
              if (puStack_b8 == &uStack_e0) {
                puStack_b8 = (uint *)0x0;
              }
            }
            if (uVar14 != 0) {
              uStack_140 = uStack_140 + param_2[0x12] + uVar14;
            }
          }
LAB_0c148984:
        } while (uStack_134 < uStack_13c);
      }
      FUN_0c17a334(iVar2);
      uStack_13c = (uStack_13c + iStack_164) - (int)puStack_15c;
      if (uStack_13c == 0) {
        iVar2 = *param_3;
        iVar10 = 0;
        iVar5 = 0;
        puVar19 = puStack_15c;
        if (cStack_136 == '\x02') goto LAB_0c148b1c;
LAB_0c1489b6:
        if (cStack_136 == '\x03') {
          iVar10 = FUN_0c1782e8(param_2[7] + (int)puStack_15c,iVar5,iVar21,param_2[0x12],
                                *(undefined1 *)((int)param_2 + 0x5b));
          iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - iVar10);
        }
      }
      else {
        iVar10 = FUN_0c177e50(param_2[7] + (int)puStack_15c,uStack_13c,iVar21,param_2[0x12],
                              iStack_17c,0,*(undefined1 *)((int)param_2 + 0x5b));
        puVar19 = (uint *)((int)puStack_15c + iVar10);
        iVar2 = *param_3;
        iVar5 = iVar10;
        if (cStack_136 != '\x02') goto LAB_0c1489b6;
LAB_0c148b1c:
        iVar10 = FUN_0c1782e8(param_2[7] + (int)puStack_15c,iVar10,iVar21,param_2[0x12],
                              *(undefined1 *)((int)param_2 + 0x5b));
        iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - iVar10) / 2;
      }
      iStack_174 = (int)puStack_15c;
      iStack_164 = (int)puStack_15c;
      puStack_15c = puVar19;
      uStack_14c = iVar3;
    } while (iVar3 <= *(int *)(*(int *)(param_1 + 8) + 0xc));
  }
  else {
    cVar6 = '\0';
    uStack_186 = 0;
    uStack_194 = 0;
    iVar3 = extraout_r1;
    do {
      if ((uStack_13c == 0) || (*(char *)(param_2[7] + iStack_174) == '\0')) break;
      uVar12 = iVar13 + iVar2;
      uVar16 = iStack_168 - iStack_164;
      uStack_134 = 0;
      iVar2 = FUN_0c17a2c4(uVar16 + 1,iVar3);
      if ((char)param_2[0x17] < '\0') {
        FUN_0c17a1e8(iVar2,param_2[7] + iStack_164,uVar16);
      }
      else {
        FUN_0c1744a4(param_2[7] + iStack_174,iVar2,uVar16,uStack_135,0,0);
      }
      iVar10 = iVar7 + iStack_150;
      if (uStack_134 < uStack_13c) {
        iStack_144 = 0;
        uVar20 = uVar12;
        do {
          pcVar1 = pcRam2cd86ae4;
          if (uVar16 <= uStack_134) break;
          if (uStack_14c == 0xffff) {
            puStack_15c = (uint *)0x0;
          }
          else if ((char)param_2[0x17] < '\0') {
            puStack_15c = (uint *)(*pcRam2cd86ae4)(param_2[7],iStack_174);
          }
          else {
            iVar3 = (*pcRam2cd86ae4)(param_2[7],iStack_164);
            uVar4 = (*pcVar1)(iVar2,uStack_134);
            iVar5 = FUN_0c17497c(iVar2,0,uVar16,uStack_135,uVar4,0);
            puStack_15c = (uint *)(iVar5 + iVar3);
          }
          FUN_0c1787f8(iVar2,&uStack_130,&uStack_12c,&uStack_134);
          if ((int)((uint)*(byte *)((int)param_2 + 0x5b) << 0x1c) < 0) {
            if (uStack_130 == 0x23) {
              if (iStack_144 != 0) {
                if (iStack_144 == 1) {
                  iStack_144 = 0;
                }
                else if (iStack_144 == 2) {
                  iStack_144 = 0;
                  goto LAB_0c148234;
                }
                goto LAB_0c147ef6;
              }
              uStack_194 = uStack_134;
              iStack_144 = 1;
            }
            else {
              if (iStack_144 != 1) goto LAB_0c147ef6;
              if (uStack_130 == 0x20) {
                if (uStack_134 - uStack_194 == 7) {
                  FUN_0c17a1e8(&uStack_e0,iVar2 + uStack_194,6);
                  uVar17 = uStack_e0 & 0xff;
                  uVar14 = uVar17 - 0x30 & 0xff;
                  if (uVar14 < 10) {
                    cVar6 = (char)(uVar14 << 4);
                  }
                  else {
                    if (0x60 < uVar17) {
                      uVar17 = uVar17 - 0x20 & 0xff;
                    }
                    if (uVar17 - 0x41 < 6) {
                      uVar14 = uVar17 - 0x37 & 0xff;
                    }
                    else {
                      uVar14 = 0;
                    }
                    cVar6 = (char)uVar14;
                    if (uVar17 - 0x41 < 6) {
                      cVar6 = (char)(uVar14 << 4);
                    }
                  }
                  uVar14 = uStack_e0 >> 8 & 0xff;
                  if ((uVar14 - 0x30 & 0xff) < 10) {
                    cVar6 = cVar6 + (char)(uVar14 - 0x30);
                  }
                  else {
                    if (0x60 < uVar14) {
                      uVar14 = uVar14 - 0x20 & 0xff;
                    }
                    if (uVar14 - 0x41 < 6) {
                      cVar6 = cVar6 + (char)uVar14 + -0x37;
                    }
                  }
                  uVar17 = uStack_e0 >> 0x10 & 0xff;
                  uVar14 = uVar17 - 0x30 & 0xff;
                  if (uVar14 < 10) {
                    uVar14 = uVar14 << 4;
                  }
                  else {
                    if (0x60 < uVar17) {
                      uVar17 = uVar17 - 0x20 & 0xff;
                    }
                    if (uVar17 - 0x41 < 6) {
                      uVar14 = (uVar17 - 0x37 & 0xff) << 4;
                    }
                    else {
                      uVar14 = 0;
                    }
                  }
                  uVar17 = uStack_e0 >> 0x18;
                  uVar11 = uVar17 - 0x30 & 0xff;
                  if (uVar11 < 10) {
                    uVar14 = uVar14 + uVar11;
                  }
                  else {
                    if (0x60 < uVar17) {
                      uVar17 = uVar17 - 0x20 & 0xff;
                    }
                    if (uVar17 - 0x41 < 6) {
                      uVar14 = uVar14 + (uVar17 - 0x37 & 0xff);
                    }
                  }
                  uVar11 = uStack_dc & 0xff;
                  uVar17 = uVar11 - 0x30 & 0xff;
                  if (uVar17 < 10) {
                    uVar8 = (ushort)(uVar17 << 4);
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
                  uVar17 = uStack_dc >> 8 & 0xff;
                  uVar11 = uVar17 - 0x30 & 0xff;
                  if (uVar11 < 10) {
                    uVar8 = uVar8 + (short)uVar11;
                  }
                  else {
                    if (0x60 < uVar17) {
                      uVar17 = uVar17 - 0x20 & 0xff;
                    }
                    if (uVar17 - 0x41 < 6) {
                      uVar8 = uVar8 + ((short)uVar17 - 0x37U & 0xff);
                    }
                  }
                  uStack_186 = uVar8 & 0xff | (ushort)((uVar14 & 0xff) << 8);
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
LAB_0c147ef6:
            FUN_0c166aa8(iVar21,&uStack_f8,uStack_130,uStack_12c);
            if ((((uStack_130 < 0x20) || (uStack_130 == 0x61c)) ||
                ((uStack_130 - 0x115f < 2 ||
                 (((((uStack_130 == 0x2003 || (uStack_130 - 0x180b < 4)) ||
                    (uStack_130 - 0x200b < 5)) ||
                   ((uStack_130 - 0x2028 < 8 || (uStack_130 - 0x205f < 0x11)))) ||
                  (uStack_130 == 0xfeff)))))) || (uStack_130 == 0xf8ff)) {
              uVar17 = 0;
              uVar14 = uVar20;
            }
            else {
              uVar17 = (uint)uStack_f4;
              uVar14 = uVar20 + uVar17;
            }
            iStack_118 = uVar20 - param_2[0x12] / 2;
            uVar14 = uVar14 - 1;
            iStack_110 = uVar14 + (param_2[0x12] + 1) / 2;
            iStack_10c = iVar10 + -1;
            iStack_114 = iStack_150;
            if (uVar16 <= uStack_134) {
              uVar11 = (uint)*(byte *)(param_2 + 0x17);
              if ((int)(uVar11 << 0x1f) < 0) {
                uStack_dc = ((*(int *)(iVar21 + 0xc) + iStack_150) - *(int *)(iVar21 + 0x10)) -
                            (int)*(char *)(iVar21 + 0x15);
                uStack_d4 = (uStack_dc + iVar15) - 1;
                uStack_7f = (undefined2)param_2[0xe];
                uStack_7d = *(undefined1 *)((int)param_2 + 0x3a);
                uStack_e0 = uVar12;
                uStack_d8 = uVar14;
                (*(code *)0x1c04206d)(param_1,0,aiStack_a0,&uStack_e0);
                uVar11 = (uint)*(byte *)(param_2 + 0x17);
              }
              if ((int)(uVar11 << 0x1e) < 0) {
                uStack_dc = ((*(int *)(iVar21 + 0xc) - *(int *)(iVar21 + 0x10)) * 2) / 3 +
                            iStack_150 + (int)*(char *)(iVar21 + 0x16) / 2;
                uStack_d4 = (uStack_dc + iVar15) - 1;
                uStack_7f = (undefined2)param_2[0xe];
                uStack_7d = *(undefined1 *)((int)param_2 + 0x3a);
                uStack_e0 = uVar12;
                uStack_d8 = uVar14;
                (*(code *)0x1c04206d)(param_1,0,aiStack_a0,&uStack_e0);
              }
            }
            if (((uStack_14c == 0xffff) || (puStack_15c < uStack_180)) ||
               (uStack_14c <= puStack_15c)) {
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
              (*(code *)0x1c04206d)(param_1,0,aiStack_a0,&iStack_118);
            }
            uVar14 = uStack_130;
            if (((((0x1f < uStack_130) && (uStack_130 != 0x61c)) && (1 < uStack_130 - 0x115f)) &&
                (((uStack_130 != 0x2003 && (3 < uStack_130 - 0x180b)) &&
                 ((4 < uStack_130 - 0x200b &&
                  ((7 < uStack_130 - 0x2028 && (0x10 < uStack_130 - 0x205f)))))))) &&
               ((uStack_130 != 0xfeff && (uStack_130 != 0xf8ff)))) {
              if (puStack_b8 == (uint *)0x0) {
                puStack_b8 = &uStack_e0;
                iVar3 = FUN_0c166aa8(iVar21);
                if (iVar3 == 0) {
                  FUN_0c175ce8(2,0x2cbdae78,0x25d,0x2cd81404,0x2cbdaec4,uVar14);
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
              puStack_15c = &uStack_e0;
              uVar14 = uStack_d8 & 0xffff;
              if ((uVar14 != 0) && (uStack_dc >> 0x10 != 0)) {
                if (uStack_d4._2_1_ == '\t') {
                  iVar3 = (int)(*(int *)(iVar21 + 0xc) - uVar14) / 2;
                }
                else {
                  iVar3 = (*(int *)(iVar21 + 0xc) - *(int *)(iVar21 + 0x10)) - uVar14;
                }
                iStack_108 = (int)uStack_d8._2_2_ + uVar20;
                iStack_100 = (uStack_dc >> 0x10) + iStack_108 + -1;
                iStack_104 = (iVar3 + iStack_150) - (int)(short)uStack_d4;
                iStack_fc = uVar14 + iStack_104 + -1;
                FUN_0c172df8(&iStack_108,-iStack_ac,-iStack_a8);
                iVar3 = FUN_0c173240(&iStack_108,*(undefined4 *)(param_1 + 8),0);
                if (((iVar3 == 0) || (piStack_bc == (int *)0x0)) ||
                   (iVar3 = FUN_0c173240(piStack_bc,*(undefined4 *)(param_1 + 8),0), iVar3 == 0)) {
                  uVar14 = uStack_e0;
                  if (uStack_e0 != 0) {
                    iVar3 = 0;
                    if ((uStack_d4 >> 0x10 & 0xff) - 1 < 8) {
                      iVar3 = FUN_0c146ab0(iStack_a4,0,uStack_dc._2_2_,uStack_d8 & 0xffff,0);
                      if (iVar3 == 0) {
                        if (iStack_a4 != 0) {
                          FUN_0c146b58(iStack_a4,0);
                        }
                        uVar14 = uStack_d8 & 0xffff;
                        if ((uStack_dc >> 0x10) * uVar14 < 0x40) {
                          uVar14 = uVar14 << 1;
                        }
                        iVar3 = FUN_0c1468f8(0x201013f4,uStack_dc >> 0x10,uVar14,0xe,0);
                        *(undefined2 *)(iVar3 + 6) = (undefined2)uStack_d8;
                        iStack_a4 = iVar3;
                      }
                    }
                    uStack_c8 = FUN_0c166a74(puStack_b8,iVar3);
                    uVar14 = uStack_c8;
                    if (uStack_c8 != 0) {
                      uVar14 = uStack_d4 >> 0x10 & 0xff;
                    }
                  }
                  uStack_c4 = (undefined1)uVar14;
                  piStack_c0 = &iStack_108;
                  (*(code *)0x1c04206d)(param_1,&uStack_c8,0);
                  FUN_0c166a84(puStack_b8);
                }
              }
              if (puStack_b8 == puStack_15c) {
                puStack_b8 = (uint *)0x0;
              }
            }
            if (uVar17 != 0) {
              uVar20 = uVar20 + uVar17 + param_2[0x12];
            }
          }
LAB_0c148234:
        } while (uStack_134 < uStack_13c);
      }
      FUN_0c17a334(iVar2);
      uStack_13c = (iStack_164 + uStack_13c) - iStack_168;
      if (uStack_13c == 0) {
        iVar2 = *param_3;
        iVar5 = 0;
        iVar3 = 0;
        iVar18 = iStack_168;
        if (cStack_136 == '\x02') goto LAB_0c14841c;
LAB_0c148268:
        if (cStack_136 == '\x03') {
          uVar22 = FUN_0c1782e8(param_2[7] + iStack_168,iVar3,iVar21,param_2[0x12],
                                *(undefined1 *)((int)param_2 + 0x5b));
          iVar3 = (int)((ulonglong)uVar22 >> 0x20);
          iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - (int)uVar22);
        }
      }
      else {
        iVar5 = FUN_0c177e50(param_2[7] + iStack_168,uStack_13c,iVar21,param_2[0x12],iStack_17c,0,
                             *(undefined1 *)((int)param_2 + 0x5b));
        iVar18 = iStack_168 + iVar5;
        iVar2 = *param_3;
        iVar3 = iVar5;
        if (cStack_136 != '\x02') goto LAB_0c148268;
LAB_0c14841c:
        uVar22 = FUN_0c1782e8(param_2[7] + iStack_168,iVar5,iVar21,param_2[0x12],
                              *(undefined1 *)((int)param_2 + 0x5b));
        iVar3 = (int)((ulonglong)uVar22 >> 0x20);
        iVar2 = iVar2 + (((param_3[2] - *param_3) + 1) - (int)uVar22) / 2;
      }
      iStack_174 = iStack_168;
      iStack_168 = iVar18;
      iStack_164 = iStack_174;
      iStack_150 = iVar10;
    } while (iVar10 <= *(int *)(*(int *)(param_1 + 8) + 0xc));
  }
  if (iStack_a4 == 0) {
    return;
  }
  FUN_0c146b58();
  return;
}


