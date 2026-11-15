// mtd_partition @ 0xc41f04c  (thumb)

void mtd_partition(float param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  undefined4 param_6,uint param_7,uint param_8)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  bool bVar27;
  undefined4 in_fpscr;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined8 uVar46;
  float extraout_s13;
  float extraout_s15;
  float extraout_s15_00;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  byte in_stack_00000064;
  undefined4 in_stack_00000068;
  int *in_stack_0000006c;
  undefined4 in_stack_00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  float fStack_1b0;
  uint uStack_19c;
  int *piStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  uint uStack_184;
  uint uStack_174;
  uint uStack_170;
  byte bStack_16a;
  byte bStack_169;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  uint uStack_15c;
  int *piStack_158;
  undefined8 uStack_14c;
  float fStack_144;
  float fStack_140;
  uint uStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined8 uStack_120;
  float fStack_118;
  float fStack_114;
  uint uStack_110;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float fStack_d0;
  
  uStack_170 = (uint)in_stack_00000064;
  if ((((byte)((uint)in_fpscr >> 0x1c) & 1) != 0) && (param_7 != 0)) {
    func_0x0c3f4040(param_5,0x2c76aa03);
  }
  if ((NAN(param_2)) && (param_8 != 0)) {
    func_0x0c3f4040(param_5,0x2c76aa53);
  }
  if (uStack_170 == 0) {
    in_stack_0000006c[1] = in_stack_0000006c[1] + 1;
  }
  else {
    *in_stack_0000006c = *in_stack_0000006c + 1;
  }
  iVar3 = func_0x0c3efe22(param_5,param_6);
  *(byte *)(param_5 + 0x120) = *(byte *)(param_5 + 0x120) & 0xfc | (byte)iVar3 & 3;
  if (iVar3 == 2) {
    uVar18 = 3;
LAB_0c41f28c:
    iVar21 = 2;
    iVar19 = 0;
  }
  else {
    uVar18 = 2;
    if (iVar3 != 1) goto LAB_0c41f28c;
    iVar21 = 0;
    iVar19 = 2;
  }
  fVar28 = (float)func_0x0c3ef5dc(param_5,uVar18);
  iVar21 = param_5 + iVar21 * 4;
  *(float *)(iVar21 + 0xf0) = fVar28;
  fVar29 = (float)func_0x0c3ef638(param_5,uVar18);
  iVar19 = param_5 + iVar19 * 4;
  *(float *)(iVar19 + 0xf0) = fVar29;
  fVar30 = (float)func_0x0c3ef5dc(param_5,0);
  *(float *)(param_5 + 0xf4) = fVar30;
  fVar31 = (float)func_0x0c3ef638(param_5,0);
  *(float *)(param_5 + 0xfc) = fVar31;
  fVar30 = fVar30 + fVar31;
  uVar32 = func_0x0c3ef910(param_5,uVar18);
  *(undefined4 *)(iVar21 + 0x100) = uVar32;
  uVar32 = func_0x0c3ef964(param_5,uVar18);
  *(undefined4 *)(iVar19 + 0x100) = uVar32;
  uVar32 = func_0x0c3ef910(param_5,0);
  *(undefined4 *)(param_5 + 0x104) = uVar32;
  uVar32 = func_0x0c3ef964(param_5,0);
  *(undefined4 *)(param_5 + 0x10c) = uVar32;
  uVar32 = func_0x0c3ef9b8(param_5,uVar18);
  *(undefined4 *)(iVar21 + 0x110) = uVar32;
  uVar32 = func_0x0c3efa0c(param_5,uVar18);
  *(undefined4 *)(iVar19 + 0x110) = uVar32;
  uVar32 = func_0x0c3ef9b8(param_5,0);
  *(undefined4 *)(param_5 + 0x114) = uVar32;
  fVar31 = (float)func_0x0c3efa0c(param_5,0);
  fVar28 = fVar28 + fVar29;
  *(float *)(param_5 + 0x11c) = fVar31;
  if (*(int *)(param_5 + 8) != 0) {
    if (param_7 == 0) {
      param_1 = NAN;
    }
    else {
      param_1 = param_1 - fVar28;
    }
    if (param_8 == 0) {
      fVar29 = NAN;
    }
    else {
      fVar29 = param_2 - fVar30;
    }
    fVar51 = *(float *)(param_5 + 0x110) + *(float *)(param_5 + 0x118) + *(float *)(param_5 + 0x100)
             + *(float *)(param_5 + 0x108);
    fVar30 = fVar31 + *(float *)(param_5 + 0x114) + *(float *)(param_5 + 0x104) +
             *(float *)(param_5 + 0x10c);
    fVar28 = param_1;
    if (!NAN(param_1)) {
      fVar28 = (float)func_0x0c3ef258(0,param_1 - fVar51);
    }
    fVar31 = fVar29;
    if (!NAN(fVar29)) {
      fVar31 = (float)func_0x0c3ef258(0,fVar29 - fVar30);
    }
    if ((param_7 == 1) && (param_8 == 1)) {
      uVar32 = func_0x0c3f028c(param_1,param_5,2);
      *(undefined4 *)(param_5 + 0x1d8) = uVar32;
    }
    else {
      if ((int)((uint)*(byte *)(param_5 + 4) << 0x1b) < 0) {
        uVar46 = (**(code **)(param_5 + 8))(fVar28,param_5,param_7,param_8,0);
        uStack_14c = CONCAT44(uStack_14c._4_4_,(float)uStack_14c);
        uStack_120 = uVar46;
      }
      else {
        uVar46 = (**(code **)(param_5 + 8))(fVar28,fVar31,param_5,param_7,param_8);
        uStack_14c = uVar46;
      }
      if ((param_7 & 0xfd) == 0) {
        param_1 = fVar51 + (float)uVar46;
      }
      in_stack_0000006c[5] = in_stack_0000006c[5] + 1;
      in_stack_0000006c[in_stack_00000078 + 6] = in_stack_0000006c[in_stack_00000078 + 6] + 1;
      uVar32 = func_0x0c3f028c(param_1,param_5,2);
      *(undefined4 *)(param_5 + 0x1d8) = uVar32;
      if ((param_8 & 0xfd) == 0) {
        fVar29 = fVar30 + (float)((ulonglong)uVar46 >> 0x20);
      }
    }
    goto LAB_0c41f25c;
  }
  piVar20 = *(int **)(param_5 + 0x1fc);
  piVar22 = *(int **)(param_5 + 0x200);
  uVar14 = (int)piVar22 - (int)piVar20 >> 2;
  if (uVar14 == 0) {
    bVar27 = (param_7 & 0xfd) == 0;
    fVar29 = extraout_s15;
    if (bVar27) {
      fVar29 = *(float *)(param_5 + 0x118);
    }
    if (bVar27) {
      fVar31 = *(float *)(param_5 + 0x110) + fVar29;
    }
    if (bVar27) {
      fVar31 = fVar31 + *(float *)(param_5 + 0x100);
    }
    if (bVar27) {
      param_1 = fVar31 + *(float *)(param_5 + 0x108);
    }
    else {
      param_1 = param_1 - fVar28;
    }
    fVar29 = (float)func_0x0c3f028c(param_1,param_5,2);
    bVar27 = (param_8 & 0xfd) == 0;
    *(float *)(param_5 + 0x1d8) = fVar29;
    fVar28 = extraout_s15_00;
    if (bVar27) {
      fVar28 = *(float *)(param_5 + 0x11c);
    }
    if (bVar27) {
      fVar29 = *(float *)(param_5 + 0x114) + fVar28;
    }
    if (bVar27) {
      fVar29 = fVar29 + *(float *)(param_5 + 0x104);
    }
    if (bVar27) {
      fVar29 = fVar29 + *(float *)(param_5 + 0x10c);
    }
    else {
      fVar29 = param_2 - fVar30;
      uStack_14c = CONCAT44(uStack_14c._4_4_,(float)uStack_14c);
      uStack_120 = CONCAT44(uStack_120._4_4_,(float)uStack_120);
    }
    goto LAB_0c41f25c;
  }
  if (uStack_170 == 0) {
    fVar31 = param_1 - fVar28;
    fVar29 = param_2 - fVar30;
    if ((NAN(fVar31)) || (param_7 != 2)) {
      if ((NAN(fVar29)) || (param_8 != 2)) {
        if ((param_7 == 1) && (param_8 == 1)) {
          fVar31 = (float)((uint)!NAN(fVar31) * (int)fVar31);
          goto LAB_0c41f59a;
        }
      }
      else {
LAB_0c41f57e:
        if (fVar29 <= 0.0) {
          if (NAN(fVar31)) goto LAB_0c41f568;
          if (param_7 == 2) goto LAB_0c41f55e;
LAB_0c41f59a:
          uVar32 = func_0x0c3f028c(fVar31,param_5,2);
          *(undefined4 *)(param_5 + 0x1d8) = uVar32;
          if ((NAN(fVar29)) ||
             ((uStack_14c = CONCAT44(uStack_14c._4_4_,(float)uStack_14c),
              uStack_120 = CONCAT44(uStack_120._4_4_,(float)uStack_120), param_8 == 2 &&
              (uStack_14c = CONCAT44(uStack_14c._4_4_,(float)uStack_14c),
              uStack_120 = CONCAT44(uStack_120._4_4_,(float)uStack_120),
              (int)((uint)(fVar29 < 0.0) << 0x1f) < 0)))) {
            fVar29 = 0.0;
            uStack_14c = CONCAT44(uStack_14c._4_4_,(float)uStack_14c);
            uStack_120 = CONCAT44(uStack_120._4_4_,(float)uStack_120);
          }
LAB_0c41f25c:
          uVar32 = func_0x0c3f028c(fVar29,param_5,0);
          *(undefined4 *)(param_5 + 0x1dc) = uVar32;
          return;
        }
      }
    }
    else {
      if (fVar31 <= 0.0) {
LAB_0c41f55e:
        if ((int)((uint)(fVar31 < 0.0) << 0x1f) < 0) {
LAB_0c41f568:
          fVar31 = 0.0;
        }
        goto LAB_0c41f59a;
      }
      if ((!NAN(fVar29)) && (param_8 == 2)) goto LAB_0c41f57e;
    }
  }
  iVar19 = 0;
  for (; piVar22 != piVar20; piVar20 = piVar20 + 1) {
    if (*(int *)(*piVar20 + 0x1f8) != param_5) {
      iVar21 = func_0x0c3f3f92(*(undefined4 *)(param_5 + 0x208),*piVar20,param_5,iVar19,0);
      *piVar20 = iVar21;
      *(int *)(iVar21 + 0x1f8) = param_5;
    }
    iVar19 = iVar19 + 1;
  }
  *(byte *)(param_5 + 0x120) = *(byte *)(param_5 + 0x120) & 0xef;
  fVar29 = (float)(param_5 + 0x18);
  uStack_120._4_4_ = 2.8026e-45;
  uStack_120._0_4_ = fVar29;
  uVar32 = func_0x0c3efdc0(&uStack_120);
  uVar4 = func_0x0c3ef240(uVar32,iVar3);
  uVar15 = uVar4 - 2 & 0xff;
  if (1 < uVar4) {
    uVar18 = 0;
  }
  uStack_120._4_4_ = 2.52234e-44;
  uVar5 = func_0x0c3efdc0(&uStack_120);
  uVar32 = param_3;
  uStack_190 = param_4;
  if (1 < uVar15) {
    uVar32 = param_4;
    uStack_190 = param_3;
  }
  fVar33 = (float)func_0x0c3f00dc(param_5,uVar4);
  fVar31 = (float)func_0x0c3efa60(param_5,uVar18);
  fVar34 = (float)func_0x0c3efa88(param_5,uVar18);
  fVar34 = fVar31 + fVar34;
  fVar51 = fVar33;
  fStack_1b0 = fVar34;
  uStack_184 = param_7;
  uStack_174 = param_8;
  if (uVar15 < 2) {
    fVar51 = fVar34;
    fStack_1b0 = fVar33;
    uStack_184 = param_8;
    uStack_174 = param_7;
  }
  fVar35 = (float)func_0x0c3f0390(param_1 - fVar28,fStack_1b0,param_5,0);
  fVar36 = (float)func_0x0c3f0390(param_2 - fVar30,fVar51,param_4,param_5,1);
  piVar20 = *(int **)(param_5 + 0x200);
  fVar49 = fVar36;
  fVar50 = fVar35;
  if (1 < uVar15) {
    fVar49 = fVar35;
    fVar50 = fVar36;
  }
  if (uStack_174 == 1) {
    uStack_18c = 0;
    piVar22 = *(int **)(param_5 + 0x1fc);
    do {
      do {
        if (piVar20 == piVar22) goto LAB_0c41f63e;
        piVar25 = piVar22 + 1;
        iVar21 = *piVar22;
        iVar19 = func_0x0c3efdd6(iVar21);
        piVar22 = piVar25;
      } while (iVar19 == 0);
      if (uStack_18c != 0) break;
      uVar37 = func_0x0c3ef888(iVar21);
      iVar19 = func_0x0c3ef2ac(uVar37,0);
      if (iVar19 != 0) break;
      uVar37 = func_0x0c3ef8c4(iVar21);
      iVar19 = func_0x0c3ef2ac(uVar37,0);
      uStack_18c = iVar21;
    } while (iVar19 == 0);
  }
  uStack_18c = 0;
LAB_0c41f63e:
  fVar54 = 0.0;
  piVar20 = *(int **)(param_5 + 0x200);
  piStack_198 = *(int **)(param_5 + 0x1fc);
  while (piVar20 != piStack_198) {
    piVar22 = piStack_198 + 1;
    iVar19 = *piStack_198;
    func_0x0c3ef75c(iVar19);
    piStack_198 = piVar22;
    if (*(int *)(iVar19 + 0x18) << 9 < 0) {
      func_0x0c3f3fbe(iVar19,0);
      *(byte *)(iVar19 + 4) = *(byte *)(iVar19 + 4) | 1;
      func_0x0c3ef6c4(iVar19,0);
    }
    else {
      if (uStack_170 != 0) {
        uVar37 = func_0x0c3efe22(iVar19,iVar3);
        func_0x0c3efe50(fVar50,fVar49,fVar35,iVar19,uVar37);
      }
      uStack_120._4_4_ = 2.24208e-44;
      uStack_120._0_4_ = (float)(iVar19 + 0x18);
      iVar21 = func_0x0c3efdc0(&uStack_120);
      if (iVar21 != 2) {
        if (iVar19 == uStack_18c) {
          *(int *)(iVar19 + 0x124) = in_stack_00000074;
          *(undefined4 *)(iVar19 + 0x128) = 0;
        }
        else {
          uStack_120._4_4_ = 2.8026e-45;
          uStack_120._0_4_ = fVar29;
          uVar37 = func_0x0c3efdc0(&uStack_120);
          iVar21 = func_0x0c3ef240(uVar37,iVar3);
          uStack_14c._0_4_ = *(float *)(iVar19 + 0x28);
          uVar11 = iVar21 - 2U & 0xff;
          fVar43 = fVar36;
          if (uVar11 < 2) {
            fVar43 = fVar35;
          }
          func_0x0c3ef3a0(&uStack_120,&uStack_14c);
          uVar26 = (uint)uStack_120._4_4_ & 0xff;
          if ((uVar26 == 3) || (fVar53 = (float)uStack_120, uVar26 == 0)) {
            fVar53 = *(float *)(iVar19 + 0x1c);
            if (fVar53 == 0.0 || fVar53 < 0.0 != NAN(fVar53)) {
              uVar26 = 3;
              fVar53 = NAN;
            }
            else {
              pfVar16 = (float *)0x2c76b1e4;
              if (*(char *)(iVar19 + 4) < '\0') {
                pfVar16 = (float *)0x2c744024;
              }
              uVar26 = (uint)*(byte *)(pfVar16 + 1);
              fVar53 = *pfVar16;
            }
          }
          fVar53 = (float)func_0x0c4686d4(fVar53,fVar43,uVar26);
          iVar7 = func_0x0c3f017c(fVar35,iVar19,2);
          iVar9 = func_0x0c3f017c(fVar36,iVar19,0);
          if (NAN(fVar53) || NAN(fVar43)) {
            if (uVar11 < 2) {
              if (iVar7 != 0) {
                uVar37 = func_0x0c3f00dc(fVar35,iVar19,2);
                uVar6 = *(undefined4 *)(iVar19 + 0x20c);
                uVar2 = *(undefined1 *)(iVar19 + 0x210);
                fVar43 = fVar35;
LAB_0c41faee:
                fVar53 = (float)func_0x0c4686d4(uVar6,fVar43,uVar2);
                goto LAB_0c41fa88;
              }
            }
            else if (iVar9 != 0) {
              uVar37 = func_0x0c3f00dc(fVar35,iVar19,0);
              uVar2 = *(undefined1 *)(iVar19 + 0x218);
              uVar6 = *(undefined4 *)(iVar19 + 0x214);
              fVar43 = fVar36;
              goto LAB_0c41faee;
            }
            bStack_169 = 0;
            fStack_168 = (float)((uint)fStack_168 & 0xffffff00);
            fStack_164 = NAN;
            fStack_160 = NAN;
            fVar43 = (float)func_0x0c3ef694(fVar35,iVar19,2);
            fVar53 = (float)func_0x0c3ef694(fVar35,iVar19,0);
            if (iVar7 != 0) {
              fStack_164 = (float)func_0x0c4686d4(*(undefined4 *)(iVar19 + 0x20c),fVar35,
                                                  *(undefined1 *)(iVar19 + 0x210));
              fStack_164 = fStack_164 + fVar43;
              bStack_169 = 1;
            }
            if (iVar9 != 0) {
              fStack_160 = (float)func_0x0c4686d4(*(undefined4 *)(iVar19 + 0x214),fVar36,
                                                  *(undefined1 *)(iVar19 + 0x218));
              fStack_160 = fStack_160 + fVar53;
              fStack_168 = (float)CONCAT31(fStack_168._1_3_,1);
            }
            if (uVar11 < 2) {
LAB_0c41fbb8:
              uStack_120._4_4_ = 2.8026e-44;
              uStack_120._0_4_ = fVar29;
              iVar8 = func_0x0c3efdc0(&uStack_120);
              if (iVar8 != 2) goto LAB_0c41fdae;
            }
            else {
              uStack_14c._4_4_ = 2.8026e-44;
              uStack_14c._0_4_ = fVar29;
              iVar8 = func_0x0c3efdc0(&uStack_14c);
              if (iVar8 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
              if ((NAN(fStack_164)) && (!NAN(fVar35))) {
                bStack_169 = 2;
                fStack_164 = fVar35;
              }
            }
            if (uVar11 < 2) {
              uStack_14c._4_4_ = 2.8026e-44;
              uStack_14c._0_4_ = fVar29;
              iVar8 = func_0x0c3efdc0(&uStack_14c);
              if (iVar8 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
              if ((NAN(fStack_160)) && (!NAN(fVar36))) {
                fStack_168 = (float)CONCAT31(fStack_168._1_3_,2);
                fStack_160 = fVar36;
              }
            }
            else {
LAB_0c41fbda:
              uStack_120._4_4_ = 2.8026e-44;
              uStack_120._0_4_ = fVar29;
              iVar8 = func_0x0c3efdc0(&uStack_120);
              if (iVar8 != 2) goto LAB_0c41fdfa;
            }
            fVar45 = *(float *)(iVar19 + 0xd4);
            if (!NAN(fVar45)) {
              if (uVar11 < 2) {
                if (fStack_168._0_1_ == 1) {
                  fStack_164 = fVar43 + fVar45 * (fStack_160 - fVar53);
                  bStack_169 = fStack_168._0_1_;
                }
              }
              else if (bStack_169 == 1) {
                fStack_160 = (fStack_164 - fVar43) / fVar45 + fVar53;
                fStack_168 = (float)CONCAT31(fStack_168._1_3_,1);
              }
            }
            iVar8 = func_0x0c3f010c(param_5,iVar19);
            if (iVar8 == 4) {
              iVar8 = bStack_169 - 1;
              if (iVar8 != 0) {
                iVar8 = 1;
              }
            }
            else {
              iVar8 = 0;
            }
            if ((((1 < uVar11) && (iVar7 == 0)) && (!NAN(fVar35) && param_7 == 1)) && (iVar8 != 0))
            {
              if (!NAN(fVar45)) {
                fStack_160 = (fVar35 - fVar43) / fVar45;
              }
              bStack_169 = 1;
              fStack_164 = fVar35;
              if (!NAN(fVar45)) {
                fStack_168 = (float)CONCAT31(fStack_168._1_3_,1);
              }
            }
            iVar7 = func_0x0c3f010c(param_5,iVar19);
            if (iVar7 == 4) {
              iVar7 = ((uint)fStack_168 & 0xff) - 1;
              if (iVar7 != 0) {
                iVar7 = 1;
              }
            }
            else {
              iVar7 = 0;
            }
            if (((uVar11 < 2) && (iVar9 == 0)) && ((!NAN(fVar36) && param_8 == 1 && (iVar7 != 0))))
            {
              if (!NAN(fVar45)) {
                fStack_164 = (fVar36 - fVar53) * fVar45;
              }
              fStack_168 = (float)CONCAT31(fStack_168._1_3_,1);
              fStack_160 = fVar36;
              if (!NAN(fVar45)) {
                bStack_169 = 1;
              }
            }
            func_0x0c3f030c(fVar35,fVar35,iVar19,2,&bStack_169,&fStack_164);
            func_0x0c3f030c(fVar36,fVar35,iVar19,0,&fStack_168,&fStack_160);
            func_0x0c42124c(fStack_164,fStack_160,fVar35,fVar36,iVar19,iVar3,bStack_169,
                            (uint)fStack_168 & 0xff,0,5,in_stack_00000068,in_stack_0000006c,
                            in_stack_00000070,in_stack_00000074);
            uVar6 = *(undefined4 *)(iVar19 + (uint)*(byte *)(iVar21 + 0x2c75d752) * 4 + 0x1d8);
            uVar37 = func_0x0c3f00dc(fVar35,iVar19,iVar21);
            uVar37 = func_0x0c3ef258(uVar6,uVar37);
LAB_0c41fa8c:
            *(undefined4 *)(iVar19 + 0x128) = uVar37;
          }
          else if ((NAN(*(float *)(iVar19 + 0x128))) ||
                  ((*(char *)(*(int *)(iVar19 + 0x208) + 0x14) != '\0' &&
                   (in_stack_00000074 != *(int *)(iVar19 + 0x124))))) {
            uVar37 = func_0x0c3f00dc(fVar35,iVar19,iVar21);
LAB_0c41fa88:
            uVar37 = func_0x0c3ef360(fVar53,uVar37);
            goto LAB_0c41fa8c;
          }
          *(int *)(iVar19 + 0x124) = in_stack_00000074;
        }
        fVar43 = (float)func_0x0c3ef694(fVar35,iVar19,uVar4);
        fVar54 = fVar54 + fVar43 + *(float *)(iVar19 + 0x128);
      }
    }
  }
  if (uStack_174 == 0) {
    bVar27 = false;
  }
  else if (fVar54 == fVar50 || fVar54 < fVar50 != (NAN(fVar54) || NAN(fVar50))) {
    bVar27 = false;
  }
  else if (uVar5 == 0) {
    bVar27 = true;
  }
  else {
    bVar27 = true;
    if (uStack_174 == 2) {
      uStack_174 = 1;
      bVar27 = true;
    }
  }
  fVar53 = 0.0;
  fVar45 = 0.0;
  piStack_138 = (int *)0x0;
  piStack_134 = (int *)0x0;
  piStack_130 = (int *)0x0;
  uStack_19c = 0;
  uStack_18c = 0;
  fVar54 = fVar53;
  fVar43 = fVar53;
  uVar11 = uStack_19c;
  do {
    uStack_19c = uVar11;
    func_0x0c4349c0(&uStack_120,0,0x2c);
    func_0x0c3fa820(&piStack_10c,*(int *)(param_5 + 0x200) - *(int *)(param_5 + 0x1fc) >> 2);
    uStack_15c = 2;
    fStack_160 = fVar29;
    uVar37 = func_0x0c3efdc0(&fStack_160);
    uVar6 = func_0x0c3efe22(param_5,param_6);
    uVar37 = func_0x0c3ef240(uVar37,uVar6);
    uStack_15c = 0x12;
    iVar19 = func_0x0c3efdc0(&fStack_160);
    fVar52 = 0.0;
    for (uVar26 = uStack_18c;
        uVar26 < (uint)(*(int *)(param_5 + 0x200) - *(int *)(param_5 + 0x1fc) >> 2);
        uVar26 = uVar26 + 1) {
      iVar21 = func_0x0c3f4060(param_5,uVar26);
      piVar20 = piStack_108;
      if (-1 < *(int *)(iVar21 + 0x18) << 9) {
        uStack_15c = 0x10;
        fStack_160 = (float)(iVar21 + 0x18);
        iVar7 = func_0x0c3efdc0(&fStack_160);
        piVar20 = piStack_108;
        if (iVar7 != 2) {
          *(uint *)(iVar21 + 500) = uStack_19c;
          fVar38 = (float)func_0x0c3ef694(fVar35,iVar21,uVar37);
          fVar39 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar21 + 0x128),uVar32,iVar21,uVar37);
          fVar47 = fVar39 + fVar52 + fVar38;
          if (((fVar47 != fVar50 && fVar47 < fVar50 == (NAN(fVar47) || NAN(fVar50))) &&
              (iVar19 != 0)) && ((float)uStack_120 != 0.0)) break;
          uStack_120._4_4_ = uStack_120._4_4_ + fVar38 + fVar39;
          uStack_120._0_4_ = (float)((int)(float)uStack_120 + 1);
          fVar52 = fVar52 + fVar38 + fVar39;
          iVar7 = func_0x0c3efdd6(iVar21);
          if (iVar7 != 0) {
            fVar38 = (float)func_0x0c3ef888(iVar21);
            fStack_118 = fStack_118 + fVar38;
            fVar38 = (float)func_0x0c3ef8c4(iVar21);
            fStack_114 = fStack_114 + -fVar38 * *(float *)(iVar21 + 0x128);
          }
          if (piStack_108 == piStack_104) {
            uVar10 = (int)piStack_108 - (int)piStack_10c;
            iVar7 = (int)uVar10 >> 2;
            uVar11 = iVar7 + 1;
            if (0x3fffffff < uVar11) {
              uVar11 = func_0x0c064b80();
            }
            if (uVar10 < 0x7ffffff9) {
              uVar10 = iVar7 << 1;
              if ((uint)(iVar7 << 1) < uVar11) {
                uVar10 = uVar11;
              }
            }
            else {
              uVar10 = 0x3fffffff;
            }
            func_0x0c187df8(&fStack_160,uVar10);
            if (piStack_158 != (int *)0x0) {
              *piStack_158 = iVar21;
            }
            piStack_158 = piStack_158 + 1;
            func_0x0c187582(&piStack_10c,&fStack_160);
            func_0x0c468688(&fStack_160);
            piVar20 = piStack_108;
          }
          else {
            piVar20 = piStack_108 + 1;
            if (piStack_108 != (int *)0x0) {
              *piStack_108 = iVar21;
            }
          }
        }
      }
      piStack_108 = piVar20;
    }
    fVar38 = uStack_120._4_4_;
    fVar52 = (float)uStack_120;
    if ((fStack_118 != 0.0 && fStack_118 < 0.0 == NAN(fStack_118)) &&
       ((int)((uint)(fStack_118 < 1.0) << 0x1f) < 0)) {
      fStack_118 = 1.0;
    }
    fVar39 = fStack_118;
    if ((fStack_114 != 0.0 && fStack_114 < 0.0 == NAN(fStack_114)) &&
       ((int)((uint)(fStack_114 < 1.0) << 0x1f) < 0)) {
      fStack_114 = 1.0;
    }
    uStack_14c._0_4_ = (float)uStack_120;
    uStack_14c._4_4_ = uStack_120._4_4_;
    fStack_144 = fStack_118;
    fStack_140 = fStack_114;
    uStack_13c = uVar26;
    uStack_110 = uVar26;
    if (piStack_138 != (int *)0x0) {
      func_0x0c4908d0();
    }
    piVar22 = piStack_108;
    piVar20 = piStack_10c;
    piStack_130 = piStack_104;
    piStack_10c = (int *)0x0;
    piStack_108 = (int *)0x0;
    piStack_104 = (int *)0x0;
    fStack_12c = fStack_100;
    piStack_138 = piVar20;
    fStack_128 = (float)uStack_fc;
    piStack_134 = piVar22;
    fStack_124 = (float)uStack_f8;
    func_0x0c4686a4(&piStack_10c);
    if (uStack_174 == 1) {
LAB_0c41f91c:
      fVar40 = fVar50;
      if (!NAN(fVar50)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
        fStack_12c = -fVar38;
      }
    }
    else {
      fVar40 = (float)func_0x0c3ef46c(param_3,*(undefined4 *)(param_5 + 0xc4));
      fVar41 = (float)func_0x0c3ef46c(param_3,*(undefined4 *)(param_5 + 0xcc));
      fVar42 = (float)func_0x0c3ef46c(param_4,*(undefined4 *)(param_5 + 200));
      fVar47 = (float)func_0x0c3ef46c(param_4,*(undefined4 *)(param_5 + 0xd0));
      if (uVar15 < 2) {
        fVar40 = fVar40 - fStack_1b0;
        fVar42 = extraout_s13;
        fVar47 = fStack_1b0;
      }
      else {
        fVar40 = fVar42 - fVar51;
        fVar42 = fVar51;
      }
      if (uVar15 < 2) {
        fVar41 = fVar41 - fVar47;
      }
      else {
        fVar41 = fVar47 - fVar42;
      }
      if (((NAN(fVar40)) || (-1 < (int)((uint)(fVar38 < fVar40) << 0x1f))) &&
         ((NAN(fVar41) || (fVar40 = fVar41, -1 < (int)((uint)(fVar41 < fVar38) << 0x1f))))) {
        iVar19 = *(int *)(param_5 + 0x208);
        if (*(char *)(iVar19 + 0xb) == '\0') {
          if (((!NAN(fVar39)) || (fVar47 = fVar38, fVar39 != 0.0)) &&
             (fVar39 = (float)func_0x0c3ef888(param_5), fVar47 = fVar50, NAN(fVar39))) {
            fVar47 = (float)((uint)(fVar39 == 0.0) * (int)fVar38 +
                            (uint)(fVar39 != 0.0) * (int)fVar50);
          }
        }
        else {
          *(byte *)(param_5 + 0x120) = *(byte *)(param_5 + 0x120) | 4;
          fVar47 = fVar50;
        }
        fVar50 = fVar47;
        if (*(char *)(iVar19 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
LAB_0c421118:
      fStack_12c = fVar40 - fVar38;
      fVar50 = fVar40;
    }
    fVar38 = fStack_12c;
    if (uStack_170 != 0 || uStack_184 != 1) {
      fVar39 = 0.0;
      piVar25 = piVar20;
      while (piVar22 != piVar25) {
        piVar24 = piVar25 + 1;
        iVar19 = *piVar25;
        fVar47 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar19 + 0x128),uVar32,iVar19,uVar4);
        piVar25 = piVar24;
        if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
          fVar42 = (float)func_0x0c3ef8c4();
          fVar40 = fStack_140;
          if ((-(fVar42 * fVar47) != 0.0) &&
             (fVar41 = fVar47 + -(fVar42 * fVar47) * (fVar38 / fStack_140),
             fVar42 = (float)func_0x0c3f028c(fVar41,fVar50,fVar35,iVar19,uVar4), fVar41 != fVar42))
          {
            fVar39 = fVar39 + (fVar42 - fVar47);
            fVar47 = (float)func_0x0c3ef8c4(iVar19);
            fStack_140 = fVar40 + fVar47 * *(float *)(iVar19 + 0x128);
          }
        }
        else if (((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) &&
                 (fVar42 = (float)func_0x0c3ef888(), fVar40 = fStack_144, fVar42 != 0.0)) &&
                (fVar44 = fVar47 + fVar42 * (fVar38 / fStack_144),
                fVar41 = (float)func_0x0c3f028c(fVar44,fVar50,fVar35,iVar19,uVar4), fVar44 != fVar41
                )) {
          fStack_144 = fVar40 - fVar42;
          fVar39 = fVar39 + (fVar41 - fVar47);
        }
      }
      fVar39 = fVar38 - fVar39;
      uStack_120._4_4_ = 2.52234e-44;
      fStack_12c = fVar39;
      uStack_120._0_4_ = fVar29;
      iVar19 = func_0x0c3efdc0(&uStack_120);
      fVar47 = 0.0;
      while (piVar25 != piVar20) {
        iVar21 = *piVar20;
        fVar42 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar21 + 0x128),uVar32,iVar21,uVar4);
        fVar40 = fVar42;
        if (!NAN(fVar39)) {
          if (0.0 <= fVar39) {
            if ((fVar39 != 0.0) && (fVar41 = (float)func_0x0c3ef888(iVar21), fVar41 != 0.0)) {
              fVar41 = fVar41 * (fVar39 / fStack_144);
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar41 = (float)func_0x0c3ef8c4(iVar21);
            fVar41 = -(fVar41 * fVar42);
            if (fVar41 != 0.0) {
              if (fStack_140 != 0.0) {
                fVar41 = fVar41 * (fVar39 / fStack_140);
              }
LAB_0c4200f0:
              fVar40 = (float)func_0x0c3f028c(fVar42 + fVar41,fVar50,fVar35,iVar21,uVar4);
            }
          }
        }
        fVar41 = (float)func_0x0c3ef694(fVar35,iVar21,uVar4);
        fVar44 = (float)func_0x0c3ef694(fVar35,iVar21,uVar18);
        fVar48 = *(float *)(iVar21 + 0xd4);
        fStack_164 = fVar40 + fVar41;
        fVar47 = fVar47 + (fVar40 - fVar42);
        bStack_169 = 1;
        if (NAN(fVar48)) {
          fVar40 = fVar49;
          if ((((((!NAN(fVar49)) && (iVar7 = func_0x0c3f017c(fVar49,iVar21,uVar18), iVar7 == 0)) &&
                (uStack_184 == 1)) && ((iVar19 == 0 || (!bVar27)))) &&
              (iVar7 = func_0x0c3f010c(param_5,iVar21), iVar7 == 4)) &&
             (func_0x0c3ef6ec(&fStack_160,iVar21,uVar18), (uStack_15c & 0xff) != 3)) {
            func_0x0c3ef724(&uStack_120,iVar21,uVar18);
            if (uStack_120._4_1_ != '\x03') {
              bVar13 = 1;
              goto LAB_0c42016e;
            }
          }
          iVar7 = func_0x0c3f017c(fVar49,iVar21,uVar18);
          bVar13 = !NAN(fVar49) << 1;
          if (iVar7 != 0) {
            puVar17 = (undefined4 *)(iVar21 + 0x20c + (uint)*(byte *)(uVar18 + 0x2c75d752) * 8);
            cVar1 = *(char *)(puVar17 + 1);
            fVar40 = (float)func_0x0c4686d4(*puVar17,fVar49);
            fVar40 = fVar40 + fVar44;
            if ((cVar1 == '\x02') && (uStack_184 != 1)) {
              bVar13 = 0;
            }
            else {
              bVar13 = !NAN(fVar40);
            }
          }
        }
        else {
          if (uVar15 < 2) {
            fVar48 = (fStack_164 - fVar41) / fVar48;
          }
          else {
            fVar48 = fVar48 * (fStack_164 - fVar41);
          }
          bStack_16a = 1;
          bVar13 = bStack_16a;
          fVar40 = fVar44 + fVar48;
        }
LAB_0c42016e:
        fStack_168 = fVar40;
        bStack_16a = bVar13;
        func_0x0c3f030c(fVar50,fVar35,iVar21,uVar4,&bStack_169,&fStack_164);
        func_0x0c3f030c(fVar49,fVar35,iVar21,uVar18,&bStack_16a,&fStack_168);
        iVar7 = func_0x0c3f017c(fVar49,iVar21,uVar18);
        if (((iVar7 == 0) && (iVar7 = func_0x0c3f010c(param_5,iVar21), iVar7 == 4)) &&
           (func_0x0c3ef6ec(&fStack_160,iVar21,uVar18), (uStack_15c & 0xff) != 3)) {
          func_0x0c3ef724(&uStack_120,iVar21,uVar18);
          uVar11 = ((uint)uStack_120._4_4_ & 0xff) - 3;
          if (uVar11 != 0) {
            uVar11 = 1;
          }
        }
        else {
          uVar11 = 0;
        }
        fVar40 = fStack_168;
        fVar42 = fStack_164;
        bVar13 = bStack_16a;
        bVar12 = bStack_169;
        if (uVar15 < 2) {
          fVar40 = fStack_164;
          fVar42 = fStack_168;
          bVar13 = bStack_169;
          bVar12 = bStack_16a;
        }
        if (uStack_170 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar11 ^ 1;
        }
        if (uVar11 == 0) {
          uVar37 = 7;
        }
        else {
          uVar37 = 4;
        }
        func_0x0c42124c(fVar40,fVar42,fVar35,fVar36,iVar21,*(byte *)(param_5 + 0x120) & 3,bVar13,
                        bVar12,uVar11,uVar37,in_stack_00000068,in_stack_0000006c,in_stack_00000070,
                        in_stack_00000074);
        bVar13 = *(byte *)(param_5 + 0x120);
        if (((int)((uint)bVar13 << 0x1b) < 0) ||
           ((int)((uint)*(byte *)(iVar21 + 0x120) << 0x1b) < 0)) {
          bVar13 = bVar13 | 0x10;
        }
        else {
          bVar13 = bVar13 & 0xef;
        }
        *(byte *)(param_5 + 0x120) = bVar13;
        piVar20 = piVar20 + 1;
      }
      fStack_12c = fVar38 - fVar47;
    }
    fVar38 = fStack_12c;
    bVar13 = *(byte *)(param_5 + 0x120);
    uVar11 = ((uint)bVar13 << 0x1b) >> 0x1f;
    if ((int)((uint)(fStack_12c < 0.0) << 0x1f) < 0) {
      uVar11 = 1;
    }
    if (uVar11 == 0) {
      bVar13 = bVar13 & 0xef;
    }
    else {
      bVar13 = bVar13 | 0x10;
    }
    *(byte *)(param_5 + 0x120) = bVar13;
    fVar39 = (float)func_0x0c3efa60(param_3,param_5,uVar4);
    fVar47 = (float)func_0x0c3efa88(param_3,param_5,uVar4);
    if ((uStack_174 == 2) && (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) {
      iVar21 = param_5 + 0xc4;
      uVar11 = (uint)*(byte *)(uVar4 + 0x2c75d752);
      iVar19 = func_0x0c468830(*(undefined4 *)(iVar21 + uVar11 * 4));
      if ((iVar19 != 0) ||
         (fVar40 = (float)func_0x0c3ef46c(uVar32,*(undefined4 *)(iVar21 + uVar11 * 4)), NAN(fVar40))
         ) {
        fStack_12c = 0.0;
      }
      else {
        fVar40 = (float)func_0x0c3ef46c(uVar32,*(undefined4 *)(iVar21 + uVar11 * 4));
        fStack_12c = (float)func_0x0c3ef258(0,((fVar40 - fVar39) - fVar47) - (fVar50 - fVar38));
      }
    }
    iVar19 = 0;
    for (uVar11 = uStack_18c; uVar11 < uVar26; uVar11 = uVar11 + 1) {
      iVar21 = func_0x0c3f4060(param_5,uVar11);
      uStack_120._0_4_ = (float)(iVar21 + 0x18);
      uStack_120._4_4_ = 2.24208e-44;
      iVar7 = func_0x0c3efdc0(&uStack_120);
      if (iVar7 != 2) {
        func_0x0c3ef6ec(&uStack_120,iVar21,uVar4);
        if (((uint)uStack_120._4_4_ & 0xff) == 3) {
          iVar19 = iVar19 + 1;
        }
        func_0x0c3ef724(&uStack_120,iVar21,uVar4);
        if (uStack_120._4_1_ == '\x03') {
          iVar19 = iVar19 + 1;
        }
      }
    }
    fVar38 = fVar45;
    fVar40 = fVar53;
    if (iVar19 == 0) {
      switch((uint)(*(int *)(param_5 + 0x18) << 0x19) >> 0x1d) {
      case 1:
        fVar38 = fStack_12c * 0.5;
        break;
      case 2:
        fVar38 = fStack_12c;
        break;
      case 3:
        if (1 < (uint)fVar52) {
          fVar40 = (float)func_0x0c3ef258(fStack_12c,0);
          fVar38 = fVar53;
          fVar40 = fVar40 / (float)((int)fVar52 - 1);
        }
        break;
      case 4:
        fVar38 = (fStack_12c / (float)(uint)fVar52) * 0.5;
        fVar40 = fStack_12c / (float)(uint)fVar52;
        break;
      case 5:
        fVar38 = fStack_12c / (float)((int)fVar52 + 1);
        fVar40 = fVar38;
      }
    }
    fStack_128 = fVar39 + fVar38;
    fStack_124 = 0.0;
    iVar21 = func_0x0c3f4094(param_5);
    fVar39 = 0.0;
    fVar52 = fVar45;
    for (uVar11 = uStack_18c; uVar11 < uVar26; uVar11 = uVar11 + 1) {
      iVar7 = func_0x0c3f4060(param_5,uVar11);
      func_0x0c4349f0(&uStack_120,iVar7 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar7 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar7 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar9 = func_0x0c3ef528(iVar7,uVar4);
          if (iVar9 == 0) {
            if ((*(ushort *)(iVar7 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (uStack_170 != 0) {
              uVar10 = (uint)*(byte *)(uVar4 + 0x2c75d756);
              fVar41 = *(float *)((int)&uStack_120 + uVar10 * 4);
              fVar42 = (float)func_0x0c3ef910(param_5,uVar4);
              fVar44 = fVar41 + fVar42 + fVar38;
              goto LAB_0c420748;
            }
          }
          else if (uStack_170 != 0) {
            fVar42 = (float)func_0x0c3ef498(fVar50,iVar7,uVar4);
            fVar41 = (float)func_0x0c3ef910(param_5,uVar4);
            fVar44 = (float)func_0x0c3ef5dc(fVar35,iVar7,uVar4);
            fVar44 = fVar44 + fVar42 + fVar41;
            uVar10 = (uint)*(byte *)(uVar4 + 0x2c75d756);
LAB_0c420748:
            *(float *)(iVar7 + uVar10 * 4 + 0xd8) = fVar44;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(&fStack_160,iVar7,uVar4);
          if ((char)uStack_15c == '\x03') {
            fStack_128 = fStack_12c / (float)(longlong)iVar19 + fStack_128;
          }
          fVar42 = fStack_128;
          if (uStack_170 != 0) {
            *(float *)(iVar7 + (uint)*(byte *)(uVar4 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)((int)&uStack_120 + (uint)*(byte *)(uVar4 + 0x2c75d756) * 4) + fStack_128
            ;
          }
          func_0x0c3ef724(&fStack_160,iVar7,uVar4);
          if ((uStack_15c & 0xff) == 3) {
            fStack_128 = fStack_12c / (float)(longlong)iVar19 + fVar42;
          }
          fVar42 = fStack_128;
          if ((uStack_170 == 0) && (uStack_184 == 1)) {
            fVar41 = (float)func_0x0c3ef694(fVar35,iVar7,uVar4);
            fStack_128 = fVar41 + fVar40 + fStack_d0 + fVar42;
            fStack_124 = fVar49;
          }
          else {
            fVar44 = (float)func_0x0c3f0138();
            fVar41 = fStack_124;
            fStack_128 = fVar44 + fVar40 + fVar42;
            if (iVar21 == 0) {
              uVar37 = func_0x0c3f0138(fVar35,iVar7,uVar18);
              fStack_124 = (float)func_0x0c3ef258(fVar41,uVar37);
            }
            else {
              fVar42 = (float)FUN_0c41e5cc(iVar7);
              fVar41 = (float)func_0x0c3ef5dc(fVar35,iVar7,0);
              fVar48 = *(float *)(iVar7 + 0x1dc);
              fVar44 = (float)func_0x0c3ef694(fVar35,iVar7,0);
              fVar39 = (float)func_0x0c3ef258(fVar39);
              fVar52 = (float)func_0x0c3ef258(fVar52,(fVar44 + fVar48) - (fVar41 + fVar42));
            }
          }
        }
      }
    }
    fVar47 = fVar47 + fStack_128;
    if (iVar21 != 0) {
      fStack_124 = fVar39 + fVar52;
    }
    fVar52 = fVar49;
    fStack_128 = fVar47;
    if ((uStack_184 & 0xfd) == 0) {
      fVar52 = (float)func_0x0c3f028c(fVar34 + fStack_124,uStack_190,param_3,param_5,uVar18);
      fVar52 = fVar52 - fVar34;
    }
    if ((uVar5 == 0) && (uStack_184 == 1)) {
      fStack_124 = fVar49;
    }
    fVar38 = (float)func_0x0c3f028c(fVar34 + fStack_124,uStack_190,param_3,param_5,uVar18);
    fVar38 = fVar38 - fVar34;
    fStack_124 = fVar38;
    if (uStack_170 != 0) {
      for (; uStack_18c < uVar26; uStack_18c = uStack_18c + 1) {
        iVar19 = func_0x0c3f4060(param_5,uStack_18c);
        if (-1 < *(int *)(iVar19 + 0x18) << 9) {
          uStack_120._4_4_ = 2.24208e-44;
          uStack_120._0_4_ = (float)(iVar19 + 0x18);
          iVar21 = func_0x0c3efdc0(&uStack_120);
          if (iVar21 == 2) {
            iVar21 = func_0x0c3ef528(iVar19,uVar18);
            if (iVar21 != 0) {
              fVar39 = (float)func_0x0c3ef498(fVar49,iVar19,uVar18);
              fVar40 = (float)func_0x0c3ef910(param_5,uVar18);
              fVar42 = (float)func_0x0c3ef5dc(fVar35,iVar19,uVar18);
              fVar42 = fVar42 + fVar39 + fVar40;
              *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d756) * 4 + 0xd8) = fVar42;
              if (!NAN(fVar42)) goto LAB_0c42087c;
            }
            fVar39 = (float)func_0x0c3ef910(param_5,uVar18);
            fVar40 = (float)func_0x0c3ef5dc(fVar35,iVar19,uVar18);
            *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d756) * 4 + 0xd8) = fVar40 + fVar39;
          }
          else {
            iVar21 = func_0x0c3f010c(param_5,iVar19);
            fVar39 = fVar31;
            if (((iVar21 == 4) &&
                (func_0x0c3ef6ec(&uStack_120,iVar19,uVar18), ((uint)uStack_120._4_4_ & 0xff) != 3))
               && (func_0x0c3ef724(&fStack_160,iVar19,uVar18), (uStack_15c & 0xff) != 3)) {
              iVar21 = func_0x0c3f017c(fVar49,iVar19,uVar18);
              if (iVar21 == 0) {
                fVar42 = *(float *)(iVar19 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8);
                fVar40 = fVar38;
                fStack_160 = fVar42;
                if (!NAN(*(float *)(iVar19 + 0xd4))) {
                  fVar40 = (float)func_0x0c3ef694(fVar35,iVar19,uVar18);
                  if (uVar15 < 2) {
                    fVar41 = fVar42 / *(float *)(iVar19 + 0xd4);
                  }
                  else {
                    fVar41 = fVar42 * *(float *)(iVar19 + 0xd4);
                  }
                  fVar40 = fVar40 + fVar41;
                }
                uStack_120._0_4_ = fVar40;
                fStack_160 = (float)func_0x0c3ef694(fVar35,iVar19,uVar4);
                fStack_160 = fStack_160 + fVar42;
                fStack_168 = (float)CONCAT31(fStack_168._1_3_,1);
                fStack_164 = (float)CONCAT31(fStack_164._1_3_,1);
                func_0x0c3f030c(fVar50,fVar35,iVar19,uVar4,&fStack_168,&fStack_160);
                fVar40 = (float)func_0x0c3f030c(fVar49,fVar35,iVar19,uVar18,&fStack_164,&uStack_120)
                ;
                if (uVar15 < 2) {
                  fVar40 = fStack_160;
                }
                fVar42 = (float)uStack_120;
                if (1 < uVar15) {
                  fVar40 = (float)uStack_120;
                  fVar42 = fStack_160;
                }
                if ((uint)(*(int *)(param_5 + 0x18) << 0x16) >> 0x1d == 4) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = uVar5;
                  if (uVar5 != 0) {
                    uVar11 = 1;
                  }
                }
                if (NAN(fVar40)) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = uStack_170;
                  if (1 < uVar15) {
                    uVar10 = uVar11 ^ 1;
                  }
                }
                uVar23 = 0;
                if ((!NAN(fVar42)) && (uVar23 = uStack_170, uVar15 < 2)) {
                  uVar23 = uVar11 ^ 1;
                }
                func_0x0c42124c(fVar40,fVar42,fVar35,fVar36,iVar19,iVar3,uVar10,uVar23,1,2,
                                in_stack_00000068,in_stack_0000006c,in_stack_00000070,
                                in_stack_00000074);
              }
            }
            else {
              fVar40 = (float)func_0x0c3f0138(fVar35,iVar19,uVar18);
              fVar40 = fVar52 - fVar40;
              func_0x0c3ef6ec(&uStack_120,iVar19,uVar18);
              if ((((uint)uStack_120._4_4_ & 0xff) == 3) &&
                 (func_0x0c3ef724(&fStack_160,iVar19,uVar18), (uStack_15c & 0xff) == 3)) {
                fVar40 = fVar40 * 0.5;
LAB_0c42091a:
                fVar39 = (float)func_0x0c3ef258(0,fVar40);
                fVar39 = fVar31 + fVar39;
              }
              else {
                func_0x0c3ef724(&uStack_120,iVar19,uVar18);
                if (((uint)uStack_120._4_4_ & 0xff) != 3) {
                  func_0x0c3ef6ec(&uStack_120,iVar19,uVar18);
                  if (((uint)uStack_120._4_4_ & 0xff) == 3) goto LAB_0c42091a;
                  if (iVar21 != 1) {
                    if (iVar21 == 2) {
                      fVar40 = fVar40 * 0.5;
                    }
                    fVar39 = fVar31 + fVar40;
                  }
                }
              }
            }
            iVar19 = iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d756) * 4;
            *(float *)(iVar19 + 0xd8) = fVar54 + *(float *)(iVar19 + 0xd8) + fVar39;
          }
        }
LAB_0c42087c:
      }
    }
    fVar43 = (float)func_0x0c3ef258(fVar43,fVar47);
    fVar54 = fVar54 + fVar38;
    uVar11 = uStack_19c + 1;
    uStack_18c = uVar26;
  } while (uVar26 < uVar14);
  if ((uStack_170 != 0) &&
     (((uVar5 != 0 && (1 < uVar11)) || (iVar19 = func_0x0c3f4094(param_5), iVar19 != 0)))) {
    if (NAN(fVar49)) goto LAB_0c420b42;
    fVar51 = fVar49 - fVar54;
    switch((uint)(*(int *)(param_5 + 0x18) << 0x16) >> 0x1d) {
    case 3:
      fVar31 = fVar31 + fVar51;
      break;
    case 4:
      uStack_19c = uVar11;
      if (fVar49 == fVar54 || fVar49 < fVar54 != (NAN(fVar49) || NAN(fVar54))) break;
code_r0x0c420b56:
      fVar51 = fVar51 / (float)uStack_19c;
      goto LAB_0c420b5e;
    case 6:
      if (fVar49 != fVar54 && fVar49 < fVar54 == (NAN(fVar49) || NAN(fVar54))) {
joined_r0x0c420ba8:
        if (1 < uVar11) goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar49 != fVar54 && fVar49 < fVar54 == (NAN(fVar49) || NAN(fVar54))) {
        fVar31 = fVar31 + fVar51 / (float)(uVar11 * 2);
        uStack_19c = uVar11;
        goto joined_r0x0c420ba8;
      }
    case 2:
      fVar31 = fVar31 + fVar51 * 0.5;
    }
LAB_0c420b42:
    fVar51 = 0.0;
LAB_0c420b5e:
    fVar53 = 0.0;
    uVar5 = 0;
    for (uStack_194 = 0; uVar26 = uVar5, fVar45 = fVar53, fVar52 = fVar53, fVar38 = fVar53,
        uVar11 != uStack_194; uStack_194 = uStack_194 + 1) {
      for (; uVar26 < uVar14; uVar26 = uVar26 + 1) {
        iVar19 = func_0x0c3f4060(param_5,uVar26);
        if (-1 < *(int *)(iVar19 + 0x18) << 9) {
          uStack_120._4_4_ = 2.24208e-44;
          uStack_120._0_4_ = (float)(iVar19 + 0x18);
          iVar21 = func_0x0c3efdc0(&uStack_120);
          if (iVar21 != 2) {
            if (*(uint *)(iVar19 + 500) != uStack_194) break;
            fVar39 = *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar39)) && (fVar39 < 0.0 == NAN(fVar39))) {
              fVar47 = (float)func_0x0c3ef694(fVar35,iVar19,uVar18);
              fVar38 = (float)func_0x0c3ef258(fVar38,fVar47 + fVar39);
            }
            iVar21 = func_0x0c3f010c(param_5,iVar19);
            if (iVar21 == 5) {
              fVar39 = (float)FUN_0c41e5cc(iVar19);
              fVar47 = (float)func_0x0c3ef5dc(fVar35,iVar19,0);
              fVar42 = *(float *)(iVar19 + 0x1dc);
              fVar40 = (float)func_0x0c3ef694(fVar35,iVar19,0);
              fVar45 = (float)func_0x0c3ef258(fVar45);
              fVar52 = (float)func_0x0c3ef258(fVar52,(fVar40 + fVar42) - (fVar47 + fVar39));
              fVar38 = (float)func_0x0c3ef258(fVar38,fVar45 + fVar52);
            }
          }
        }
      }
      fVar38 = fVar38 + fVar51;
      for (; uVar5 < uVar26; uVar5 = uVar5 + 1) {
        iVar19 = func_0x0c3f4060(param_5,uVar5);
        if (-1 < *(int *)(iVar19 + 0x18) << 9) {
          uStack_120._4_4_ = 2.24208e-44;
          uStack_120._0_4_ = (float)(iVar19 + 0x18);
          iVar21 = func_0x0c3efdc0(&uStack_120);
          if (iVar21 != 2) {
            uVar37 = func_0x0c3f010c(param_5,iVar19);
            switch(uVar37) {
            case 1:
              fVar52 = (float)func_0x0c3ef5dc(fVar35,iVar19,uVar18);
              *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d756) * 4 + 0xd8) = fVar52 + fVar31
              ;
              break;
            case 2:
              *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d756) * 4 + 0xd8) =
                   fVar31 + (fVar38 - *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d752) * 4 +
                                                0x1d8)) * 0.5;
              break;
            case 3:
              fVar52 = (float)func_0x0c3ef638(fVar35,iVar19,uVar18);
              *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d756) * 4 + 0xd8) =
                   ((fVar38 + fVar31) - fVar52) -
                   *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d752) * 4 + 0x1d8);
              break;
            case 4:
              fVar52 = (float)func_0x0c3ef5dc(fVar35,iVar19,uVar18);
              *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d756) * 4 + 0xd8) = fVar52 + fVar31
              ;
              iVar21 = func_0x0c3f017c(fVar49,iVar19,uVar18);
              if (iVar21 == 0) {
                if (uVar15 < 2) {
                  fVar39 = *(float *)(iVar19 + 0x1d8);
                  fVar52 = (float)func_0x0c3ef694(fVar35,iVar19,uVar4);
                  fVar39 = fVar52 + fVar39;
                  fVar52 = fVar38;
                }
                else {
                  fVar39 = *(float *)(iVar19 + 0x1dc);
                  fVar52 = (float)func_0x0c3ef694(fVar35,iVar19,uVar18);
                  fVar52 = fVar52 + fVar39;
                  fVar39 = fVar38;
                }
                iVar21 = func_0x0c3ef2ac(fVar39,*(undefined4 *)(iVar19 + 0x1d8));
                if ((iVar21 == 0) ||
                   (iVar21 = func_0x0c3ef2ac(fVar52,*(undefined4 *)(iVar19 + 0x1dc)), iVar21 == 0))
                {
                  func_0x0c42124c(fVar39,fVar52,fVar35,fVar36,iVar19,iVar3,1,1,1,3,in_stack_00000068
                                  ,in_stack_0000006c,in_stack_00000070,in_stack_00000074);
                }
              }
              break;
            case 5:
              fVar52 = (float)FUN_0c41e5cc(iVar19);
              fVar39 = (float)func_0x0c3ef498(fVar49,iVar19,0);
              *(float *)(iVar19 + 0xdc) = fVar39 + ((fVar45 + fVar31) - fVar52);
            }
          }
        }
      }
      fVar31 = fVar31 + fVar38;
      uVar5 = uVar26;
    }
  }
  uVar37 = func_0x0c3f028c(param_1 - fVar28,param_3,param_3,param_5,2);
  *(undefined4 *)(param_5 + 0x1d8) = uVar37;
  uVar37 = func_0x0c3f028c(param_2 - fVar30,param_4,param_3,param_5,0);
  *(undefined4 *)(param_5 + 0x1dc) = uVar37;
  if (uStack_174 == 0) {
LAB_0c42053c:
    uVar32 = func_0x0c3f028c(fVar43,uVar32,param_3,param_5,uVar4);
LAB_0c420550:
    *(undefined4 *)(param_5 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8) = uVar32;
  }
  else {
    uStack_120._4_4_ = 2.8026e-44;
    uStack_120._0_4_ = fVar29;
    iVar19 = func_0x0c3efdc0(&uStack_120);
    if (iVar19 == 2) {
      if ((uStack_174 == 2) && (iVar19 = func_0x0c3efdc0(&uStack_120), iVar19 == 2)) {
        uVar32 = func_0x0c3f01e8(fVar43,uVar32,param_5,uVar4);
        uVar32 = func_0x0c3ef282(fVar33 + fVar50,uVar32);
        uVar32 = func_0x0c3ef258(uVar32,fVar33);
        goto LAB_0c420550;
      }
    }
    else if (uStack_174 == 2) goto LAB_0c42053c;
  }
  if (uStack_184 == 0) {
LAB_0c421004:
    uVar32 = func_0x0c3f028c(fVar34 + fVar54,uStack_190,param_3,param_5,uVar18);
LAB_0c42101c:
    *(undefined4 *)(param_5 + (uint)*(byte *)(uVar18 + 0x2c75d752) * 4 + 0x1d8) = uVar32;
  }
  else {
    uStack_120._4_4_ = 2.8026e-44;
    uStack_120._0_4_ = fVar29;
    iVar19 = func_0x0c3efdc0(&uStack_120);
    if (iVar19 == 2) {
      if ((uStack_184 == 2) && (iVar19 = func_0x0c3efdc0(&uStack_120), iVar19 == 2)) {
        uVar32 = func_0x0c3f01e8(fVar34 + fVar54,uStack_190,param_5,uVar18);
        uVar32 = func_0x0c3ef282(fVar34 + fVar49,uVar32);
        uVar32 = func_0x0c3ef258(uVar32,fVar34);
        goto LAB_0c42101c;
      }
    }
    else if (uStack_184 == 2) goto LAB_0c421004;
  }
  if (uStack_170 != 0) {
    uStack_120._4_4_ = 2.52234e-44;
    uStack_120._0_4_ = fVar29;
    iVar19 = func_0x0c3efdc0(&uStack_120);
    if (iVar19 == 2) {
      uVar5 = 0;
      do {
        iVar19 = func_0x0c3f407a(param_5,uVar5);
        uStack_120._0_4_ = (float)(iVar19 + 0x18);
        uStack_120._4_4_ = 2.24208e-44;
        iVar21 = func_0x0c3efdc0(&uStack_120);
        if (iVar21 != 2) {
          iVar21 = iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d756) * 4;
          *(float *)(iVar21 + 0xd8) =
               (*(float *)(param_5 + (uint)*(byte *)(uVar18 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar21 + 0xd8)) -
               *(float *)(iVar19 + (uint)*(byte *)(uVar18 + 0x2c75d752) * 4 + 0x1d8);
        }
        uVar5 = uVar5 + 1;
      } while (uVar14 != uVar5);
    }
    if (1 < uVar15) {
      uStack_174 = uStack_184;
    }
    piVar22 = *(int **)(param_5 + 0x200);
    piVar20 = *(int **)(param_5 + 0x1fc);
    while (piVar22 != piVar20) {
      piVar25 = piVar20 + 1;
      iVar19 = *piVar20;
      piVar20 = piVar25;
      if (-1 < *(int *)(iVar19 + 0x18) << 9) {
        uStack_120._4_4_ = 2.24208e-44;
        uStack_120._0_4_ = (float)(iVar19 + 0x18);
        iVar21 = func_0x0c3efdc0(&uStack_120);
        if (iVar21 == 2) {
          func_0x0c42183c(fVar35,fVar36,param_5,iVar19,uStack_174,iVar3,in_stack_00000068,
                          in_stack_0000006c,in_stack_00000070,in_stack_00000074);
        }
      }
    }
    if ((uVar18 & 0xfd) != 1) {
      if ((uVar4 & 0xfd) != 1) goto LAB_0c420faa;
      uStack_170 = 0;
    }
    uVar15 = 0;
    do {
      iVar3 = func_0x0c3f4060(param_5,uVar15);
      if (-1 < *(int *)(iVar3 + 0x18) << 9) {
        if ((uVar4 & 0xfd) == 1) {
          func_0x0c3f02c4(param_5,iVar3,uVar4);
        }
        if (uStack_170 != 0) {
          func_0x0c3f02c4(param_5,iVar3,uVar18);
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar14 != uVar15);
  }
LAB_0c420faa:
  func_0x0c4686a4(&piStack_138);
  return;
}


