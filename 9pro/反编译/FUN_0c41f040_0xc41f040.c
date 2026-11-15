//  @ 0xc41f040  (thumb)

void FUN_0c41f040(float param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,uint param_7,uint param_8,byte param_9,undefined4 param_10,
                 int *param_11,undefined4 param_12,int param_13,int param_14)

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
  float fStack_214;
  uint uStack_200;
  int *piStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  uint uStack_1e8;
  uint uStack_1d8;
  uint uStack_1d4;
  byte bStack_1ce;
  byte bStack_1cd;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  uint uStack_1c0;
  int *piStack_1bc;
  undefined8 uStack_1b0;
  float fStack_1a8;
  float fStack_1a4;
  uint uStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  int *piStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  undefined8 uStack_184;
  float fStack_17c;
  float fStack_178;
  uint uStack_174;
  int *piStack_170;
  int *piStack_16c;
  int *piStack_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float fStack_134;
  
  uStack_1d4 = (uint)param_9;
  if ((NAN(param_1)) && (param_7 != 0)) {
    func_0x0c3f4040(param_5,0x2c76aa03);
  }
  if ((NAN(param_2)) && (param_8 != 0)) {
    func_0x0c3f4040(param_5,0x2c76aa53);
  }
  if (uStack_1d4 == 0) {
    param_11[1] = param_11[1] + 1;
  }
  else {
    *param_11 = *param_11 + 1;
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
        uStack_1b0 = CONCAT44(uStack_1b0._4_4_,(float)uStack_1b0);
        uStack_184 = uVar46;
      }
      else {
        uVar46 = (**(code **)(param_5 + 8))(fVar28,fVar31,param_5,param_7,param_8);
        uStack_1b0 = uVar46;
      }
      if ((param_7 & 0xfd) == 0) {
        param_1 = fVar51 + (float)uVar46;
      }
      param_11[5] = param_11[5] + 1;
      param_11[param_14 + 6] = param_11[param_14 + 6] + 1;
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
      uStack_1b0 = CONCAT44(uStack_1b0._4_4_,(float)uStack_1b0);
      uStack_184 = CONCAT44(uStack_184._4_4_,(float)uStack_184);
    }
    goto LAB_0c41f25c;
  }
  if (uStack_1d4 == 0) {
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
             ((uStack_1b0 = CONCAT44(uStack_1b0._4_4_,(float)uStack_1b0),
              uStack_184 = CONCAT44(uStack_184._4_4_,(float)uStack_184), param_8 == 2 &&
              (uStack_1b0 = CONCAT44(uStack_1b0._4_4_,(float)uStack_1b0),
              uStack_184 = CONCAT44(uStack_184._4_4_,(float)uStack_184),
              (int)((uint)(fVar29 < 0.0) << 0x1f) < 0)))) {
            fVar29 = 0.0;
            uStack_1b0 = CONCAT44(uStack_1b0._4_4_,(float)uStack_1b0);
            uStack_184 = CONCAT44(uStack_184._4_4_,(float)uStack_184);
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
  uStack_184._4_4_ = 2.8026e-45;
  uStack_184._0_4_ = fVar29;
  uVar32 = func_0x0c3efdc0(&uStack_184);
  uVar4 = func_0x0c3ef240(uVar32,iVar3);
  uVar15 = uVar4 - 2 & 0xff;
  if (1 < uVar4) {
    uVar18 = 0;
  }
  uStack_184._4_4_ = 2.52234e-44;
  uVar5 = func_0x0c3efdc0(&uStack_184);
  uVar32 = param_3;
  uStack_1f4 = param_4;
  if (1 < uVar15) {
    uVar32 = param_4;
    uStack_1f4 = param_3;
  }
  fVar33 = (float)func_0x0c3f00dc(param_5,uVar4);
  fVar31 = (float)func_0x0c3efa60(param_5,uVar18);
  fVar34 = (float)func_0x0c3efa88(param_5,uVar18);
  fVar34 = fVar31 + fVar34;
  fVar51 = fVar33;
  fStack_214 = fVar34;
  uStack_1e8 = param_7;
  uStack_1d8 = param_8;
  if (uVar15 < 2) {
    fVar51 = fVar34;
    fStack_214 = fVar33;
    uStack_1e8 = param_8;
    uStack_1d8 = param_7;
  }
  fVar35 = (float)func_0x0c3f0390(param_1 - fVar28,fStack_214,param_5,0);
  fVar36 = (float)func_0x0c3f0390(param_2 - fVar30,fVar51,param_4,param_5,1);
  piVar20 = *(int **)(param_5 + 0x200);
  fVar49 = fVar36;
  fVar50 = fVar35;
  if (1 < uVar15) {
    fVar49 = fVar35;
    fVar50 = fVar36;
  }
  if (uStack_1d8 == 1) {
    uStack_1f0 = 0;
    piVar22 = *(int **)(param_5 + 0x1fc);
    do {
      do {
        if (piVar20 == piVar22) goto LAB_0c41f63e;
        piVar25 = piVar22 + 1;
        iVar21 = *piVar22;
        iVar19 = func_0x0c3efdd6(iVar21);
        piVar22 = piVar25;
      } while (iVar19 == 0);
      if (uStack_1f0 != 0) break;
      uVar37 = func_0x0c3ef888(iVar21);
      iVar19 = func_0x0c3ef2ac(uVar37,0);
      if (iVar19 != 0) break;
      uVar37 = func_0x0c3ef8c4(iVar21);
      iVar19 = func_0x0c3ef2ac(uVar37,0);
      uStack_1f0 = iVar21;
    } while (iVar19 == 0);
  }
  uStack_1f0 = 0;
LAB_0c41f63e:
  fVar54 = 0.0;
  piVar20 = *(int **)(param_5 + 0x200);
  piStack_1fc = *(int **)(param_5 + 0x1fc);
  while (piVar20 != piStack_1fc) {
    piVar22 = piStack_1fc + 1;
    iVar19 = *piStack_1fc;
    func_0x0c3ef75c(iVar19);
    piStack_1fc = piVar22;
    if (*(int *)(iVar19 + 0x18) << 9 < 0) {
      func_0x0c3f3fbe(iVar19,0);
      *(byte *)(iVar19 + 4) = *(byte *)(iVar19 + 4) | 1;
      func_0x0c3ef6c4(iVar19,0);
    }
    else {
      if (uStack_1d4 != 0) {
        uVar37 = func_0x0c3efe22(iVar19,iVar3);
        func_0x0c3efe50(fVar50,fVar49,fVar35,iVar19,uVar37);
      }
      uStack_184._4_4_ = 2.24208e-44;
      uStack_184._0_4_ = (float)(iVar19 + 0x18);
      iVar21 = func_0x0c3efdc0(&uStack_184);
      if (iVar21 != 2) {
        if (iVar19 == uStack_1f0) {
          *(int *)(iVar19 + 0x124) = param_13;
          *(undefined4 *)(iVar19 + 0x128) = 0;
        }
        else {
          uStack_184._4_4_ = 2.8026e-45;
          uStack_184._0_4_ = fVar29;
          uVar37 = func_0x0c3efdc0(&uStack_184);
          iVar21 = func_0x0c3ef240(uVar37,iVar3);
          uStack_1b0._0_4_ = *(float *)(iVar19 + 0x28);
          uVar11 = iVar21 - 2U & 0xff;
          fVar43 = fVar36;
          if (uVar11 < 2) {
            fVar43 = fVar35;
          }
          func_0x0c3ef3a0(&uStack_184,&uStack_1b0);
          uVar26 = (uint)uStack_184._4_4_ & 0xff;
          if ((uVar26 == 3) || (fVar53 = (float)uStack_184, uVar26 == 0)) {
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
            bStack_1cd = 0;
            fStack_1cc = (float)((uint)fStack_1cc & 0xffffff00);
            fStack_1c8 = NAN;
            fStack_1c4 = NAN;
            fVar43 = (float)func_0x0c3ef694(fVar35,iVar19,2);
            fVar53 = (float)func_0x0c3ef694(fVar35,iVar19,0);
            if (iVar7 != 0) {
              fStack_1c8 = (float)func_0x0c4686d4(*(undefined4 *)(iVar19 + 0x20c),fVar35,
                                                  *(undefined1 *)(iVar19 + 0x210));
              fStack_1c8 = fStack_1c8 + fVar43;
              bStack_1cd = 1;
            }
            if (iVar9 != 0) {
              fStack_1c4 = (float)func_0x0c4686d4(*(undefined4 *)(iVar19 + 0x214),fVar36,
                                                  *(undefined1 *)(iVar19 + 0x218));
              fStack_1c4 = fStack_1c4 + fVar53;
              fStack_1cc = (float)CONCAT31(fStack_1cc._1_3_,1);
            }
            if (uVar11 < 2) {
LAB_0c41fbb8:
              uStack_184._4_4_ = 2.8026e-44;
              uStack_184._0_4_ = fVar29;
              iVar8 = func_0x0c3efdc0(&uStack_184);
              if (iVar8 != 2) goto LAB_0c41fdae;
            }
            else {
              uStack_1b0._4_4_ = 2.8026e-44;
              uStack_1b0._0_4_ = fVar29;
              iVar8 = func_0x0c3efdc0(&uStack_1b0);
              if (iVar8 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
              if ((NAN(fStack_1c8)) && (!NAN(fVar35))) {
                bStack_1cd = 2;
                fStack_1c8 = fVar35;
              }
            }
            if (uVar11 < 2) {
              uStack_1b0._4_4_ = 2.8026e-44;
              uStack_1b0._0_4_ = fVar29;
              iVar8 = func_0x0c3efdc0(&uStack_1b0);
              if (iVar8 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
              if ((NAN(fStack_1c4)) && (!NAN(fVar36))) {
                fStack_1cc = (float)CONCAT31(fStack_1cc._1_3_,2);
                fStack_1c4 = fVar36;
              }
            }
            else {
LAB_0c41fbda:
              uStack_184._4_4_ = 2.8026e-44;
              uStack_184._0_4_ = fVar29;
              iVar8 = func_0x0c3efdc0(&uStack_184);
              if (iVar8 != 2) goto LAB_0c41fdfa;
            }
            fVar45 = *(float *)(iVar19 + 0xd4);
            if (!NAN(fVar45)) {
              if (uVar11 < 2) {
                if (fStack_1cc._0_1_ == 1) {
                  fStack_1c8 = fVar43 + fVar45 * (fStack_1c4 - fVar53);
                  bStack_1cd = fStack_1cc._0_1_;
                }
              }
              else if (bStack_1cd == 1) {
                fStack_1c4 = (fStack_1c8 - fVar43) / fVar45 + fVar53;
                fStack_1cc = (float)CONCAT31(fStack_1cc._1_3_,1);
              }
            }
            iVar8 = func_0x0c3f010c(param_5,iVar19);
            if (iVar8 == 4) {
              iVar8 = bStack_1cd - 1;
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
                fStack_1c4 = (fVar35 - fVar43) / fVar45;
              }
              bStack_1cd = 1;
              fStack_1c8 = fVar35;
              if (!NAN(fVar45)) {
                fStack_1cc = (float)CONCAT31(fStack_1cc._1_3_,1);
              }
            }
            iVar7 = func_0x0c3f010c(param_5,iVar19);
            if (iVar7 == 4) {
              iVar7 = ((uint)fStack_1cc & 0xff) - 1;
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
                fStack_1c8 = (fVar36 - fVar53) * fVar45;
              }
              fStack_1cc = (float)CONCAT31(fStack_1cc._1_3_,1);
              fStack_1c4 = fVar36;
              if (!NAN(fVar45)) {
                bStack_1cd = 1;
              }
            }
            func_0x0c3f030c(fVar35,fVar35,iVar19,2,&bStack_1cd,&fStack_1c8);
            func_0x0c3f030c(fVar36,fVar35,iVar19,0,&fStack_1cc,&fStack_1c4);
            func_0x0c42124c(fStack_1c8,fStack_1c4,fVar35,fVar36,iVar19,iVar3,bStack_1cd,
                            (uint)fStack_1cc & 0xff,0,5,param_10,param_11,param_12,param_13);
            uVar6 = *(undefined4 *)(iVar19 + (uint)*(byte *)(iVar21 + 0x2c75d752) * 4 + 0x1d8);
            uVar37 = func_0x0c3f00dc(fVar35,iVar19,iVar21);
            uVar37 = func_0x0c3ef258(uVar6,uVar37);
LAB_0c41fa8c:
            *(undefined4 *)(iVar19 + 0x128) = uVar37;
          }
          else if ((NAN(*(float *)(iVar19 + 0x128))) ||
                  ((*(char *)(*(int *)(iVar19 + 0x208) + 0x14) != '\0' &&
                   (param_13 != *(int *)(iVar19 + 0x124))))) {
            uVar37 = func_0x0c3f00dc(fVar35,iVar19,iVar21);
LAB_0c41fa88:
            uVar37 = func_0x0c3ef360(fVar53,uVar37);
            goto LAB_0c41fa8c;
          }
          *(int *)(iVar19 + 0x124) = param_13;
        }
        fVar43 = (float)func_0x0c3ef694(fVar35,iVar19,uVar4);
        fVar54 = fVar54 + fVar43 + *(float *)(iVar19 + 0x128);
      }
    }
  }
  if (uStack_1d8 == 0) {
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
    if (uStack_1d8 == 2) {
      uStack_1d8 = 1;
      bVar27 = true;
    }
  }
  fVar53 = 0.0;
  fVar45 = 0.0;
  piStack_19c = (int *)0x0;
  piStack_198 = (int *)0x0;
  piStack_194 = (int *)0x0;
  uStack_200 = 0;
  uStack_1f0 = 0;
  fVar54 = fVar53;
  fVar43 = fVar53;
  uVar11 = uStack_200;
  do {
    uStack_200 = uVar11;
    func_0x0c4349c0(&uStack_184,0,0x2c);
    func_0x0c3fa820(&piStack_170,*(int *)(param_5 + 0x200) - *(int *)(param_5 + 0x1fc) >> 2);
    uStack_1c0 = 2;
    fStack_1c4 = fVar29;
    uVar37 = func_0x0c3efdc0(&fStack_1c4);
    uVar6 = func_0x0c3efe22(param_5,param_6);
    uVar37 = func_0x0c3ef240(uVar37,uVar6);
    uStack_1c0 = 0x12;
    iVar19 = func_0x0c3efdc0(&fStack_1c4);
    fVar52 = 0.0;
    for (uVar26 = uStack_1f0;
        uVar26 < (uint)(*(int *)(param_5 + 0x200) - *(int *)(param_5 + 0x1fc) >> 2);
        uVar26 = uVar26 + 1) {
      iVar21 = func_0x0c3f4060(param_5,uVar26);
      piVar20 = piStack_16c;
      if (-1 < *(int *)(iVar21 + 0x18) << 9) {
        uStack_1c0 = 0x10;
        fStack_1c4 = (float)(iVar21 + 0x18);
        iVar7 = func_0x0c3efdc0(&fStack_1c4);
        piVar20 = piStack_16c;
        if (iVar7 != 2) {
          *(uint *)(iVar21 + 500) = uStack_200;
          fVar38 = (float)func_0x0c3ef694(fVar35,iVar21,uVar37);
          fVar39 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar21 + 0x128),uVar32,iVar21,uVar37);
          fVar47 = fVar39 + fVar52 + fVar38;
          if (((fVar47 != fVar50 && fVar47 < fVar50 == (NAN(fVar47) || NAN(fVar50))) &&
              (iVar19 != 0)) && ((float)uStack_184 != 0.0)) break;
          uStack_184._4_4_ = uStack_184._4_4_ + fVar38 + fVar39;
          uStack_184._0_4_ = (float)((int)(float)uStack_184 + 1);
          fVar52 = fVar52 + fVar38 + fVar39;
          iVar7 = func_0x0c3efdd6(iVar21);
          if (iVar7 != 0) {
            fVar38 = (float)func_0x0c3ef888(iVar21);
            fStack_17c = fStack_17c + fVar38;
            fVar38 = (float)func_0x0c3ef8c4(iVar21);
            fStack_178 = fStack_178 + -fVar38 * *(float *)(iVar21 + 0x128);
          }
          if (piStack_16c == piStack_168) {
            uVar10 = (int)piStack_16c - (int)piStack_170;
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
            func_0x0c187df8(&fStack_1c4,uVar10);
            if (piStack_1bc != (int *)0x0) {
              *piStack_1bc = iVar21;
            }
            piStack_1bc = piStack_1bc + 1;
            func_0x0c187582(&piStack_170,&fStack_1c4);
            func_0x0c468688(&fStack_1c4);
            piVar20 = piStack_16c;
          }
          else {
            piVar20 = piStack_16c + 1;
            if (piStack_16c != (int *)0x0) {
              *piStack_16c = iVar21;
            }
          }
        }
      }
      piStack_16c = piVar20;
    }
    fVar38 = uStack_184._4_4_;
    fVar52 = (float)uStack_184;
    if ((fStack_17c != 0.0 && fStack_17c < 0.0 == NAN(fStack_17c)) &&
       ((int)((uint)(fStack_17c < 1.0) << 0x1f) < 0)) {
      fStack_17c = 1.0;
    }
    fVar39 = fStack_17c;
    if ((fStack_178 != 0.0 && fStack_178 < 0.0 == NAN(fStack_178)) &&
       ((int)((uint)(fStack_178 < 1.0) << 0x1f) < 0)) {
      fStack_178 = 1.0;
    }
    uStack_1b0._0_4_ = (float)uStack_184;
    uStack_1b0._4_4_ = uStack_184._4_4_;
    fStack_1a8 = fStack_17c;
    fStack_1a4 = fStack_178;
    uStack_1a0 = uVar26;
    uStack_174 = uVar26;
    if (piStack_19c != (int *)0x0) {
      func_0x0c4908d0();
    }
    piVar22 = piStack_16c;
    piVar20 = piStack_170;
    piStack_194 = piStack_168;
    piStack_170 = (int *)0x0;
    piStack_16c = (int *)0x0;
    piStack_168 = (int *)0x0;
    fStack_190 = fStack_164;
    piStack_19c = piVar20;
    fStack_18c = (float)uStack_160;
    piStack_198 = piVar22;
    fStack_188 = (float)uStack_15c;
    func_0x0c4686a4(&piStack_170);
    if (uStack_1d8 == 1) {
LAB_0c41f91c:
      fVar40 = fVar50;
      if (!NAN(fVar50)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
        fStack_190 = -fVar38;
      }
    }
    else {
      fVar40 = (float)func_0x0c3ef46c(param_3,*(undefined4 *)(param_5 + 0xc4));
      fVar41 = (float)func_0x0c3ef46c(param_3,*(undefined4 *)(param_5 + 0xcc));
      fVar42 = (float)func_0x0c3ef46c(param_4,*(undefined4 *)(param_5 + 200));
      fVar47 = (float)func_0x0c3ef46c(param_4,*(undefined4 *)(param_5 + 0xd0));
      if (uVar15 < 2) {
        fVar40 = fVar40 - fStack_214;
        fVar42 = extraout_s13;
        fVar47 = fStack_214;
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
      fStack_190 = fVar40 - fVar38;
      fVar50 = fVar40;
    }
    fVar38 = fStack_190;
    if (uStack_1d4 != 0 || uStack_1e8 != 1) {
      fVar39 = 0.0;
      piVar25 = piVar20;
      while (piVar22 != piVar25) {
        piVar24 = piVar25 + 1;
        iVar19 = *piVar25;
        fVar47 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar19 + 0x128),uVar32,iVar19,uVar4);
        piVar25 = piVar24;
        if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
          fVar42 = (float)func_0x0c3ef8c4();
          fVar40 = fStack_1a4;
          if ((-(fVar42 * fVar47) != 0.0) &&
             (fVar41 = fVar47 + -(fVar42 * fVar47) * (fVar38 / fStack_1a4),
             fVar42 = (float)func_0x0c3f028c(fVar41,fVar50,fVar35,iVar19,uVar4), fVar41 != fVar42))
          {
            fVar39 = fVar39 + (fVar42 - fVar47);
            fVar47 = (float)func_0x0c3ef8c4(iVar19);
            fStack_1a4 = fVar40 + fVar47 * *(float *)(iVar19 + 0x128);
          }
        }
        else if (((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) &&
                 (fVar42 = (float)func_0x0c3ef888(), fVar40 = fStack_1a8, fVar42 != 0.0)) &&
                (fVar44 = fVar47 + fVar42 * (fVar38 / fStack_1a8),
                fVar41 = (float)func_0x0c3f028c(fVar44,fVar50,fVar35,iVar19,uVar4), fVar44 != fVar41
                )) {
          fStack_1a8 = fVar40 - fVar42;
          fVar39 = fVar39 + (fVar41 - fVar47);
        }
      }
      fVar39 = fVar38 - fVar39;
      uStack_184._4_4_ = 2.52234e-44;
      fStack_190 = fVar39;
      uStack_184._0_4_ = fVar29;
      iVar19 = func_0x0c3efdc0(&uStack_184);
      fVar47 = 0.0;
      while (piVar25 != piVar20) {
        iVar21 = *piVar20;
        fVar42 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar21 + 0x128),uVar32,iVar21,uVar4);
        fVar40 = fVar42;
        if (!NAN(fVar39)) {
          if (0.0 <= fVar39) {
            if ((fVar39 != 0.0) && (fVar41 = (float)func_0x0c3ef888(iVar21), fVar41 != 0.0)) {
              fVar41 = fVar41 * (fVar39 / fStack_1a8);
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar41 = (float)func_0x0c3ef8c4(iVar21);
            fVar41 = -(fVar41 * fVar42);
            if (fVar41 != 0.0) {
              if (fStack_1a4 != 0.0) {
                fVar41 = fVar41 * (fVar39 / fStack_1a4);
              }
LAB_0c4200f0:
              fVar40 = (float)func_0x0c3f028c(fVar42 + fVar41,fVar50,fVar35,iVar21,uVar4);
            }
          }
        }
        fVar41 = (float)func_0x0c3ef694(fVar35,iVar21,uVar4);
        fVar44 = (float)func_0x0c3ef694(fVar35,iVar21,uVar18);
        fVar48 = *(float *)(iVar21 + 0xd4);
        fStack_1c8 = fVar40 + fVar41;
        fVar47 = fVar47 + (fVar40 - fVar42);
        bStack_1cd = 1;
        if (NAN(fVar48)) {
          fVar40 = fVar49;
          if ((((((!NAN(fVar49)) && (iVar7 = func_0x0c3f017c(fVar49,iVar21,uVar18), iVar7 == 0)) &&
                (uStack_1e8 == 1)) && ((iVar19 == 0 || (!bVar27)))) &&
              (iVar7 = func_0x0c3f010c(param_5,iVar21), iVar7 == 4)) &&
             (func_0x0c3ef6ec(&fStack_1c4,iVar21,uVar18), (uStack_1c0 & 0xff) != 3)) {
            func_0x0c3ef724(&uStack_184,iVar21,uVar18);
            if (uStack_184._4_1_ != '\x03') {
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
            if ((cVar1 == '\x02') && (uStack_1e8 != 1)) {
              bVar13 = 0;
            }
            else {
              bVar13 = !NAN(fVar40);
            }
          }
        }
        else {
          if (uVar15 < 2) {
            fVar48 = (fStack_1c8 - fVar41) / fVar48;
          }
          else {
            fVar48 = fVar48 * (fStack_1c8 - fVar41);
          }
          bStack_1ce = 1;
          bVar13 = bStack_1ce;
          fVar40 = fVar44 + fVar48;
        }
LAB_0c42016e:
        fStack_1cc = fVar40;
        bStack_1ce = bVar13;
        func_0x0c3f030c(fVar50,fVar35,iVar21,uVar4,&bStack_1cd,&fStack_1c8);
        func_0x0c3f030c(fVar49,fVar35,iVar21,uVar18,&bStack_1ce,&fStack_1cc);
        iVar7 = func_0x0c3f017c(fVar49,iVar21,uVar18);
        if (((iVar7 == 0) && (iVar7 = func_0x0c3f010c(param_5,iVar21), iVar7 == 4)) &&
           (func_0x0c3ef6ec(&fStack_1c4,iVar21,uVar18), (uStack_1c0 & 0xff) != 3)) {
          func_0x0c3ef724(&uStack_184,iVar21,uVar18);
          uVar11 = ((uint)uStack_184._4_4_ & 0xff) - 3;
          if (uVar11 != 0) {
            uVar11 = 1;
          }
        }
        else {
          uVar11 = 0;
        }
        fVar40 = fStack_1cc;
        fVar42 = fStack_1c8;
        bVar13 = bStack_1ce;
        bVar12 = bStack_1cd;
        if (uVar15 < 2) {
          fVar40 = fStack_1c8;
          fVar42 = fStack_1cc;
          bVar13 = bStack_1cd;
          bVar12 = bStack_1ce;
        }
        if (uStack_1d4 == 0) {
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
                        bVar12,uVar11,uVar37,param_10,param_11,param_12,param_13);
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
      fStack_190 = fVar38 - fVar47;
    }
    fVar38 = fStack_190;
    bVar13 = *(byte *)(param_5 + 0x120);
    uVar11 = ((uint)bVar13 << 0x1b) >> 0x1f;
    if ((int)((uint)(fStack_190 < 0.0) << 0x1f) < 0) {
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
    if ((uStack_1d8 == 2) && (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) {
      iVar21 = param_5 + 0xc4;
      uVar11 = (uint)*(byte *)(uVar4 + 0x2c75d752);
      iVar19 = func_0x0c468830(*(undefined4 *)(iVar21 + uVar11 * 4));
      if ((iVar19 != 0) ||
         (fVar40 = (float)func_0x0c3ef46c(uVar32,*(undefined4 *)(iVar21 + uVar11 * 4)), NAN(fVar40))
         ) {
        fStack_190 = 0.0;
      }
      else {
        fVar40 = (float)func_0x0c3ef46c(uVar32,*(undefined4 *)(iVar21 + uVar11 * 4));
        fStack_190 = (float)func_0x0c3ef258(0,((fVar40 - fVar39) - fVar47) - (fVar50 - fVar38));
      }
    }
    iVar19 = 0;
    for (uVar11 = uStack_1f0; uVar11 < uVar26; uVar11 = uVar11 + 1) {
      iVar21 = func_0x0c3f4060(param_5,uVar11);
      uStack_184._0_4_ = (float)(iVar21 + 0x18);
      uStack_184._4_4_ = 2.24208e-44;
      iVar7 = func_0x0c3efdc0(&uStack_184);
      if (iVar7 != 2) {
        func_0x0c3ef6ec(&uStack_184,iVar21,uVar4);
        if (((uint)uStack_184._4_4_ & 0xff) == 3) {
          iVar19 = iVar19 + 1;
        }
        func_0x0c3ef724(&uStack_184,iVar21,uVar4);
        if (uStack_184._4_1_ == '\x03') {
          iVar19 = iVar19 + 1;
        }
      }
    }
    fVar38 = fVar45;
    fVar40 = fVar53;
    if (iVar19 == 0) {
      switch((uint)(*(int *)(param_5 + 0x18) << 0x19) >> 0x1d) {
      case 1:
        fVar38 = fStack_190 * 0.5;
        break;
      case 2:
        fVar38 = fStack_190;
        break;
      case 3:
        if (1 < (uint)fVar52) {
          fVar40 = (float)func_0x0c3ef258(fStack_190,0);
          fVar38 = fVar53;
          fVar40 = fVar40 / (float)((int)fVar52 - 1);
        }
        break;
      case 4:
        fVar38 = (fStack_190 / (float)(uint)fVar52) * 0.5;
        fVar40 = fStack_190 / (float)(uint)fVar52;
        break;
      case 5:
        fVar38 = fStack_190 / (float)((int)fVar52 + 1);
        fVar40 = fVar38;
      }
    }
    fStack_18c = fVar39 + fVar38;
    fStack_188 = 0.0;
    iVar21 = func_0x0c3f4094(param_5);
    fVar39 = 0.0;
    fVar52 = fVar45;
    for (uVar11 = uStack_1f0; uVar11 < uVar26; uVar11 = uVar11 + 1) {
      iVar7 = func_0x0c3f4060(param_5,uVar11);
      func_0x0c4349f0(&uStack_184,iVar7 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar7 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar7 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar9 = func_0x0c3ef528(iVar7,uVar4);
          if (iVar9 == 0) {
            if ((*(ushort *)(iVar7 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (uStack_1d4 != 0) {
              uVar10 = (uint)*(byte *)(uVar4 + 0x2c75d756);
              fVar41 = *(float *)((int)&uStack_184 + uVar10 * 4);
              fVar42 = (float)func_0x0c3ef910(param_5,uVar4);
              fVar44 = fVar41 + fVar42 + fVar38;
              goto LAB_0c420748;
            }
          }
          else if (uStack_1d4 != 0) {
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
          func_0x0c3ef6ec(&fStack_1c4,iVar7,uVar4);
          if ((char)uStack_1c0 == '\x03') {
            fStack_18c = fStack_190 / (float)(longlong)iVar19 + fStack_18c;
          }
          fVar42 = fStack_18c;
          if (uStack_1d4 != 0) {
            *(float *)(iVar7 + (uint)*(byte *)(uVar4 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)((int)&uStack_184 + (uint)*(byte *)(uVar4 + 0x2c75d756) * 4) + fStack_18c
            ;
          }
          func_0x0c3ef724(&fStack_1c4,iVar7,uVar4);
          if ((uStack_1c0 & 0xff) == 3) {
            fStack_18c = fStack_190 / (float)(longlong)iVar19 + fVar42;
          }
          fVar42 = fStack_18c;
          if ((uStack_1d4 == 0) && (uStack_1e8 == 1)) {
            fVar41 = (float)func_0x0c3ef694(fVar35,iVar7,uVar4);
            fStack_18c = fVar41 + fVar40 + fStack_134 + fVar42;
            fStack_188 = fVar49;
          }
          else {
            fVar44 = (float)func_0x0c3f0138();
            fVar41 = fStack_188;
            fStack_18c = fVar44 + fVar40 + fVar42;
            if (iVar21 == 0) {
              uVar37 = func_0x0c3f0138(fVar35,iVar7,uVar18);
              fStack_188 = (float)func_0x0c3ef258(fVar41,uVar37);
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
    fVar47 = fVar47 + fStack_18c;
    if (iVar21 != 0) {
      fStack_188 = fVar39 + fVar52;
    }
    fVar52 = fVar49;
    fStack_18c = fVar47;
    if ((uStack_1e8 & 0xfd) == 0) {
      fVar52 = (float)func_0x0c3f028c(fVar34 + fStack_188,uStack_1f4,param_3,param_5,uVar18);
      fVar52 = fVar52 - fVar34;
    }
    if ((uVar5 == 0) && (uStack_1e8 == 1)) {
      fStack_188 = fVar49;
    }
    fVar38 = (float)func_0x0c3f028c(fVar34 + fStack_188,uStack_1f4,param_3,param_5,uVar18);
    fVar38 = fVar38 - fVar34;
    fStack_188 = fVar38;
    if (uStack_1d4 != 0) {
      for (; uStack_1f0 < uVar26; uStack_1f0 = uStack_1f0 + 1) {
        iVar19 = func_0x0c3f4060(param_5,uStack_1f0);
        if (-1 < *(int *)(iVar19 + 0x18) << 9) {
          uStack_184._4_4_ = 2.24208e-44;
          uStack_184._0_4_ = (float)(iVar19 + 0x18);
          iVar21 = func_0x0c3efdc0(&uStack_184);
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
                (func_0x0c3ef6ec(&uStack_184,iVar19,uVar18), ((uint)uStack_184._4_4_ & 0xff) != 3))
               && (func_0x0c3ef724(&fStack_1c4,iVar19,uVar18), (uStack_1c0 & 0xff) != 3)) {
              iVar21 = func_0x0c3f017c(fVar49,iVar19,uVar18);
              if (iVar21 == 0) {
                fVar42 = *(float *)(iVar19 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8);
                fVar40 = fVar38;
                fStack_1c4 = fVar42;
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
                uStack_184._0_4_ = fVar40;
                fStack_1c4 = (float)func_0x0c3ef694(fVar35,iVar19,uVar4);
                fStack_1c4 = fStack_1c4 + fVar42;
                fStack_1cc = (float)CONCAT31(fStack_1cc._1_3_,1);
                fStack_1c8 = (float)CONCAT31(fStack_1c8._1_3_,1);
                func_0x0c3f030c(fVar50,fVar35,iVar19,uVar4,&fStack_1cc,&fStack_1c4);
                fVar40 = (float)func_0x0c3f030c(fVar49,fVar35,iVar19,uVar18,&fStack_1c8,&uStack_184)
                ;
                if (uVar15 < 2) {
                  fVar40 = fStack_1c4;
                }
                fVar42 = (float)uStack_184;
                if (1 < uVar15) {
                  fVar40 = (float)uStack_184;
                  fVar42 = fStack_1c4;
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
                  uVar10 = uStack_1d4;
                  if (1 < uVar15) {
                    uVar10 = uVar11 ^ 1;
                  }
                }
                uVar23 = 0;
                if ((!NAN(fVar42)) && (uVar23 = uStack_1d4, uVar15 < 2)) {
                  uVar23 = uVar11 ^ 1;
                }
                func_0x0c42124c(fVar40,fVar42,fVar35,fVar36,iVar19,iVar3,uVar10,uVar23,1,2,param_10,
                                param_11,param_12,param_13);
              }
            }
            else {
              fVar40 = (float)func_0x0c3f0138(fVar35,iVar19,uVar18);
              fVar40 = fVar52 - fVar40;
              func_0x0c3ef6ec(&uStack_184,iVar19,uVar18);
              if ((((uint)uStack_184._4_4_ & 0xff) == 3) &&
                 (func_0x0c3ef724(&fStack_1c4,iVar19,uVar18), (uStack_1c0 & 0xff) == 3)) {
                fVar40 = fVar40 * 0.5;
LAB_0c42091a:
                fVar39 = (float)func_0x0c3ef258(0,fVar40);
                fVar39 = fVar31 + fVar39;
              }
              else {
                func_0x0c3ef724(&uStack_184,iVar19,uVar18);
                if (((uint)uStack_184._4_4_ & 0xff) != 3) {
                  func_0x0c3ef6ec(&uStack_184,iVar19,uVar18);
                  if (((uint)uStack_184._4_4_ & 0xff) == 3) goto LAB_0c42091a;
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
    uVar11 = uStack_200 + 1;
    uStack_1f0 = uVar26;
  } while (uVar26 < uVar14);
  if ((uStack_1d4 != 0) &&
     (((uVar5 != 0 && (1 < uVar11)) || (iVar19 = func_0x0c3f4094(param_5), iVar19 != 0)))) {
    if (NAN(fVar49)) goto LAB_0c420b42;
    fVar51 = fVar49 - fVar54;
    switch((uint)(*(int *)(param_5 + 0x18) << 0x16) >> 0x1d) {
    case 3:
      fVar31 = fVar31 + fVar51;
      break;
    case 4:
      uStack_200 = uVar11;
      if (fVar49 == fVar54 || fVar49 < fVar54 != (NAN(fVar49) || NAN(fVar54))) break;
code_r0x0c420b56:
      fVar51 = fVar51 / (float)uStack_200;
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
        uStack_200 = uVar11;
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
    for (uStack_1f8 = 0; uVar26 = uVar5, fVar45 = fVar53, fVar52 = fVar53, fVar38 = fVar53,
        uVar11 != uStack_1f8; uStack_1f8 = uStack_1f8 + 1) {
      for (; uVar26 < uVar14; uVar26 = uVar26 + 1) {
        iVar19 = func_0x0c3f4060(param_5,uVar26);
        if (-1 < *(int *)(iVar19 + 0x18) << 9) {
          uStack_184._4_4_ = 2.24208e-44;
          uStack_184._0_4_ = (float)(iVar19 + 0x18);
          iVar21 = func_0x0c3efdc0(&uStack_184);
          if (iVar21 != 2) {
            if (*(uint *)(iVar19 + 500) != uStack_1f8) break;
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
          uStack_184._4_4_ = 2.24208e-44;
          uStack_184._0_4_ = (float)(iVar19 + 0x18);
          iVar21 = func_0x0c3efdc0(&uStack_184);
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
                  func_0x0c42124c(fVar39,fVar52,fVar35,fVar36,iVar19,iVar3,1,1,1,3,param_10,param_11
                                  ,param_12,param_13);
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
  if (uStack_1d8 == 0) {
LAB_0c42053c:
    uVar32 = func_0x0c3f028c(fVar43,uVar32,param_3,param_5,uVar4);
LAB_0c420550:
    *(undefined4 *)(param_5 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8) = uVar32;
  }
  else {
    uStack_184._4_4_ = 2.8026e-44;
    uStack_184._0_4_ = fVar29;
    iVar19 = func_0x0c3efdc0(&uStack_184);
    if (iVar19 == 2) {
      if ((uStack_1d8 == 2) && (iVar19 = func_0x0c3efdc0(&uStack_184), iVar19 == 2)) {
        uVar32 = func_0x0c3f01e8(fVar43,uVar32,param_5,uVar4);
        uVar32 = func_0x0c3ef282(fVar33 + fVar50,uVar32);
        uVar32 = func_0x0c3ef258(uVar32,fVar33);
        goto LAB_0c420550;
      }
    }
    else if (uStack_1d8 == 2) goto LAB_0c42053c;
  }
  if (uStack_1e8 == 0) {
LAB_0c421004:
    uVar32 = func_0x0c3f028c(fVar34 + fVar54,uStack_1f4,param_3,param_5,uVar18);
LAB_0c42101c:
    *(undefined4 *)(param_5 + (uint)*(byte *)(uVar18 + 0x2c75d752) * 4 + 0x1d8) = uVar32;
  }
  else {
    uStack_184._4_4_ = 2.8026e-44;
    uStack_184._0_4_ = fVar29;
    iVar19 = func_0x0c3efdc0(&uStack_184);
    if (iVar19 == 2) {
      if ((uStack_1e8 == 2) && (iVar19 = func_0x0c3efdc0(&uStack_184), iVar19 == 2)) {
        uVar32 = func_0x0c3f01e8(fVar34 + fVar54,uStack_1f4,param_5,uVar18);
        uVar32 = func_0x0c3ef282(fVar34 + fVar49,uVar32);
        uVar32 = func_0x0c3ef258(uVar32,fVar34);
        goto LAB_0c42101c;
      }
    }
    else if (uStack_1e8 == 2) goto LAB_0c421004;
  }
  if (uStack_1d4 != 0) {
    uStack_184._4_4_ = 2.52234e-44;
    uStack_184._0_4_ = fVar29;
    iVar19 = func_0x0c3efdc0(&uStack_184);
    if (iVar19 == 2) {
      uVar5 = 0;
      do {
        iVar19 = func_0x0c3f407a(param_5,uVar5);
        uStack_184._0_4_ = (float)(iVar19 + 0x18);
        uStack_184._4_4_ = 2.24208e-44;
        iVar21 = func_0x0c3efdc0(&uStack_184);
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
      uStack_1d8 = uStack_1e8;
    }
    piVar22 = *(int **)(param_5 + 0x200);
    piVar20 = *(int **)(param_5 + 0x1fc);
    while (piVar22 != piVar20) {
      piVar25 = piVar20 + 1;
      iVar19 = *piVar20;
      piVar20 = piVar25;
      if (-1 < *(int *)(iVar19 + 0x18) << 9) {
        uStack_184._4_4_ = 2.24208e-44;
        uStack_184._0_4_ = (float)(iVar19 + 0x18);
        iVar21 = func_0x0c3efdc0(&uStack_184);
        if (iVar21 == 2) {
          func_0x0c42183c(fVar35,fVar36,param_5,iVar19,uStack_1d8,iVar3,param_10,param_11,param_12,
                          param_13);
        }
      }
    }
    if ((uVar18 & 0xfd) != 1) {
      if ((uVar4 & 0xfd) != 1) goto LAB_0c420faa;
      uStack_1d4 = 0;
    }
    uVar15 = 0;
    do {
      iVar3 = func_0x0c3f4060(param_5,uVar15);
      if (-1 < *(int *)(iVar3 + 0x18) << 9) {
        if ((uVar4 & 0xfd) == 1) {
          func_0x0c3f02c4(param_5,iVar3,uVar4);
        }
        if (uStack_1d4 != 0) {
          func_0x0c3f02c4(param_5,iVar3,uVar18);
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar14 != uVar15);
  }
LAB_0c420faa:
  func_0x0c4686a4(&piStack_19c);
  return;
}


