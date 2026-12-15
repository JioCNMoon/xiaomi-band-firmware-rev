// FUN_0c4d25ec @ 0xc4d25ec  (thumb)

undefined8 FUN_0c4d25ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 uVar8;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  undefined4 uVar9;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  undefined4 extraout_r1_35;
  undefined4 extraout_r1_36;
  undefined4 extraout_r1_37;
  undefined4 extraout_r1_38;
  uint uVar10;
  undefined4 extraout_r1_39;
  undefined4 extraout_r1_40;
  undefined4 extraout_r1_41;
  undefined4 extraout_r1_42;
  undefined4 extraout_r1_43;
  undefined4 extraout_r1_44;
  undefined4 extraout_r1_45;
  undefined4 extraout_r1_46;
  undefined4 extraout_r1_47;
  undefined4 extraout_r1_48;
  undefined4 extraout_r1_49;
  undefined4 extraout_r1_50;
  undefined4 extraout_r1_51;
  undefined4 extraout_r1_52;
  undefined4 extraout_r1_53;
  undefined4 extraout_r1_54;
  undefined4 extraout_r1_55;
  undefined4 extraout_r1_56;
  undefined4 extraout_r1_57;
  undefined4 extraout_r1_58;
  undefined4 extraout_r1_59;
  undefined4 extraout_r1_60;
  undefined4 extraout_r1_61;
  undefined4 extraout_r1_62;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc20cbc,0x2cc20ca8,param_2);
  piVar1 = (int *)FUN_0c4c1a10(param_1,extraout_r1,param_3,param_4,uRam20103f00);
  if ((*piVar1 == 0) || (iVar11 = *(int *)(*piVar1 + 4), iVar11 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
    return 0x100000000;
  }
  piVar1 = *(int **)(iVar11 + 0x30);
  if (piVar1 == (int *)0x0) {
    uVar12 = FUN_0c23c92c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                          *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc));
    return uVar12;
  }
  uStack_40 = 0;
  uStack_3c = 0;
  iStack_38 = 0;
  iVar11 = (**(code **)(*piVar1 + 0x8c))(piVar1,0xc1,&uStack_40);
  if (iVar11 == 0) {
    iVar11 = iStack_38;
    uVar4 = uStack_3c;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      iVar11 = (int)&uStack_40 + 1;
      uVar4 = uStack_40 >> 1 & 0x7f;
    }
    uVar12 = FUN_0c4c1b7c(param_1,iVar11,uVar4,0x2cbe4764);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar9 = (undefined4)uVar12;
    uVar13 = FUN_0c4c0edc();
    if ((int)uVar13 == 0) {
      piVar1 = (int *)FUN_0c4c1a10(param_1,(int)((ulonglong)uVar13 >> 0x20),param_3,param_4,
                                   uRam20103f00);
      if ((*piVar1 == 0) || (iVar11 = *(int *)(*piVar1 + 4), iVar11 == 0)) {
        FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
        uVar8 = extraout_r1_30;
      }
      else {
        if ((int)((uint)*(byte *)(iVar11 + 0x54) << 0x1f) < 0) {
          iVar11 = *(int *)(iVar11 + 0x5c);
        }
        else {
          iVar11 = iVar11 + 0x55;
        }
        FUN_0c4c1778(param_1,iVar11);
        FUN_0c4c1b5c(param_1,extraout_r1_00,uVar9,uVar7,0x2cc3c42c);
        uVar8 = extraout_r1_01;
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cbf13c0);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cbf13c0);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20b24,0x2cc20b0c,0x7e,0x2cbf13c0);
          uVar8 = extraout_r1_42;
        }
        else {
          uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          uVar3 = func_0x0c5975d8();
          FUN_0c4c1b7c(param_1,uVar2,uVar3,0x2cbe4764);
          uVar14 = FUN_0c4c0edc();
          if ((int)uVar14 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cbf13c0);
            FUN_0c4c19e0(param_1,uVar2);
            FUN_0c4c1044(param_1,extraout_r1_02,(int)uVar13,uVar8);
            uVar8 = extraout_r1_03;
          }
          else {
            FUN_0c4c1d40(param_1);
            FUN_0ca4ef40(3,0,0x2cc20b54,0x2cc20b0c,0x86);
            uVar8 = extraout_r1_51;
          }
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cc20d1c);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cc20d1c);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20b24,0x2cc20b0c,0x7e,0x2cc20d1c);
          uVar8 = extraout_r1_46;
        }
        else {
          uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          uVar3 = func_0x0c5975d8();
          FUN_0c4c1b7c(param_1,uVar2,uVar3,0x2cbe4764);
          uVar14 = FUN_0c4c0edc();
          if ((int)uVar14 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cc20d1c);
            FUN_0c4c19e0(param_1,uVar2);
            FUN_0c4c1044(param_1,extraout_r1_04,(int)uVar13,uVar8);
            uVar8 = extraout_r1_05;
          }
          else {
            FUN_0c4c1d40(param_1);
            FUN_0ca4ef40(3,0,0x2cc20b54,0x2cc20b0c,0x86);
            uVar8 = extraout_r1_53;
          }
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cbf41a0);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cbf41a0);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20b24,0x2cc20b0c,0x7e,0x2cbf41a0);
          uVar8 = extraout_r1_48;
        }
        else {
          uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          uVar3 = func_0x0c5975d8();
          FUN_0c4c1b7c(param_1,uVar2,uVar3,0x2cbe4764);
          uVar14 = FUN_0c4c0edc();
          if ((int)uVar14 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cbf41a0);
            FUN_0c4c19e0(param_1,uVar2);
            FUN_0c4c1044(param_1,extraout_r1_06,(int)uVar13,uVar8);
            uVar8 = extraout_r1_07;
          }
          else {
            FUN_0c4c1d40(param_1);
            FUN_0ca4ef40(3,0,0x2cc20b54,0x2cc20b0c,0x86);
            uVar8 = extraout_r1_52;
          }
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cbc35a4);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar9,uVar7,0x2cbc35a4);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20d44,0x2cc20d28,0x48,0x2cbc35a4);
        }
        else {
          uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          uVar4 = func_0x0c5975d8();
          if (uVar4 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
            iVar11 = (int)&uStack_34 + 1;
            if (uVar4 != 0) goto LAB_0c4d2ef0;
          }
          else {
            uVar10 = uVar4 + 0x10 & 0xfffffff0;
            iVar11 = FUN_0c9c1e5c(uVar10);
            uStack_34 = uVar10 | 1;
            uStack_30 = uVar4;
            iStack_2c = iVar11;
LAB_0c4d2ef0:
            iVar11 = func_0x0c595c58(iVar11,uVar2);
          }
          *(undefined1 *)(iVar11 + uVar4) = 0;
          uVar3 = FUN_0c9c33b0(&uStack_34,0,10);
          if ((int)(uStack_34 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
          }
          FUN_0c4c17a8(param_1,uVar3);
          FUN_0c4c1b5c(param_1,extraout_r1_08,uVar9,uVar7,0x2cbc35a4);
          FUN_0c4c19e0(param_1,uVar2);
          FUN_0c4c1044(param_1,extraout_r1_09,(int)uVar13,uVar8);
        }
      }
      uVar13 = FUN_0c4c21f4(param_1,0x2cbd5034,param_3,param_4,0x2cbd5034);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      iVar11 = (int)uVar13;
      if (iVar11 != 0) {
        uVar13 = func_0x0c597140(iVar11,0x2cc12864);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 == 0) {
          uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2ccd89a4);
          uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) {
            uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2ccd89a4);
            uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
            uVar14 = FUN_0c4c0f24();
            if ((int)uVar14 == 0) {
              FUN_0ca4ef40(4,0,0x2cc20d44,0x2cc20d28,0x48,0x2ccd89a4);
              uVar8 = extraout_r1_55;
            }
            else {
              uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
              uVar4 = func_0x0c5975d8();
              if (uVar4 < 0xb) {
                uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
                iVar6 = (int)&uStack_34 + 1;
                if (uVar4 != 0) goto LAB_0c4d3258;
              }
              else {
                uVar10 = uVar4 + 0x10 & 0xfffffff0;
                iVar6 = FUN_0c9c1e5c(uVar10);
                uStack_34 = uVar10 | 1;
                uStack_30 = uVar4;
                iStack_2c = iVar6;
LAB_0c4d3258:
                iVar6 = func_0x0c595c58(iVar6,uVar2);
              }
              *(undefined1 *)(iVar6 + uVar4) = 0;
              uVar3 = FUN_0c9c33b0(&uStack_34,0,10);
              if ((int)(uStack_34 << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
              }
              FUN_0c4c17a8(param_1,uVar3);
              FUN_0c4c1b5c(param_1,extraout_r1_39,uVar9,uVar7,0x2ccd89a4);
              FUN_0c4c19e0(param_1,uVar2);
              FUN_0c4c1044(param_1,extraout_r1_40,(int)uVar13,uVar8);
              uVar8 = extraout_r1_41;
            }
          }
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cc0915c);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cc0915c);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20d8c,0x2cc20d70,0x61,0x2cc0915c);
          uVar8 = extraout_r1_44;
        }
        else {
          uVar14 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          iVar6 = (int)uVar14;
          if (iVar6 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cc0915c);
            uVar2 = extraout_r1_35;
          }
          else {
            iVar5 = func_0x0c597140(iVar6,0x2cbbcebc);
            if (iVar5 == 0) {
              FUN_0c4c1798(param_1,1);
              uVar2 = extraout_r1_10;
            }
            else {
              iVar5 = func_0x0c597140(iVar6,0x2cbbcec4);
              if (iVar5 == 0) {
                FUN_0c4c1798(param_1,0);
                uVar2 = extraout_r1_59;
              }
              else {
                uVar2 = 3;
              }
            }
            FUN_0c4c1b5c(param_1,uVar2,uVar9,uVar7,0x2cc0915c);
            FUN_0c4c19e0(param_1,iVar6);
            uVar2 = extraout_r1_11;
          }
          FUN_0c4c1044(param_1,uVar2,(int)uVar13,uVar8);
          uVar8 = extraout_r1_12;
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cc20dbc);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cc20dbc);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20d8c,0x2cc20d70,0x61,0x2cc20dbc);
          uVar8 = extraout_r1_49;
        }
        else {
          uVar14 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          iVar6 = (int)uVar14;
          if (iVar6 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cc20dbc);
            uVar2 = extraout_r1_36;
          }
          else {
            iVar5 = func_0x0c597140(iVar6,0x2cbbcebc);
            if (iVar5 == 0) {
              FUN_0c4c1798(param_1,1);
              uVar2 = extraout_r1_13;
            }
            else {
              iVar5 = func_0x0c597140(iVar6,0x2cbbcec4);
              if (iVar5 == 0) {
                FUN_0c4c1798(param_1,0);
                uVar2 = extraout_r1_58;
              }
              else {
                uVar2 = 3;
              }
            }
            FUN_0c4c1b5c(param_1,uVar2,uVar9,uVar7,0x2cc20dbc);
            FUN_0c4c19e0(param_1,iVar6);
            uVar2 = extraout_r1_14;
          }
          FUN_0c4c1044(param_1,uVar2,(int)uVar13,uVar8);
          uVar8 = extraout_r1_15;
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cc20dc4);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cc20dc4);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20d8c,0x2cc20d70,0x61,0x2cc20dc4);
          uVar8 = extraout_r1_50;
        }
        else {
          uVar14 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          iVar6 = (int)uVar14;
          if (iVar6 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cc20dc4);
            uVar2 = extraout_r1_37;
          }
          else {
            iVar5 = func_0x0c597140(iVar6,0x2cbbcebc);
            if (iVar5 == 0) {
              FUN_0c4c1798(param_1,1);
              uVar2 = extraout_r1_16;
            }
            else {
              iVar5 = func_0x0c597140(iVar6,0x2cbbcec4);
              if (iVar5 == 0) {
                FUN_0c4c1798(param_1,0);
                uVar2 = extraout_r1_57;
              }
              else {
                uVar2 = 3;
              }
            }
            FUN_0c4c1b5c(param_1,uVar2,uVar9,uVar7,0x2cc20dc4);
            FUN_0c4c19e0(param_1,iVar6);
            uVar2 = extraout_r1_17;
          }
          FUN_0c4c1044(param_1,uVar2,(int)uVar13,uVar8);
          uVar8 = extraout_r1_18;
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cc20dd0);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cc20dd0);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20d8c,0x2cc20d70,0x61,0x2cc20dd0);
          uVar8 = extraout_r1_43;
        }
        else {
          uVar14 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          iVar6 = (int)uVar14;
          if (iVar6 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cc20dd0);
            uVar2 = extraout_r1_38;
          }
          else {
            iVar5 = func_0x0c597140(iVar6,0x2cbbcebc);
            if (iVar5 == 0) {
              FUN_0c4c1798(param_1,1);
              uVar2 = extraout_r1_19;
            }
            else {
              iVar5 = func_0x0c597140(iVar6,0x2cbbcec4);
              if (iVar5 == 0) {
                FUN_0c4c1798(param_1,0);
                uVar2 = extraout_r1_60;
              }
              else {
                uVar2 = 3;
              }
            }
            FUN_0c4c1b5c(param_1,uVar2,uVar9,uVar7,0x2cc20dd0);
            FUN_0c4c19e0(param_1,iVar6);
            uVar2 = extraout_r1_20;
          }
          FUN_0c4c1044(param_1,uVar2,(int)uVar13,uVar8);
          uVar8 = extraout_r1_21;
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cbf9640);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cbf9640);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20d8c,0x2cc20d70,0x61,0x2cbf9640);
          uVar8 = extraout_r1_45;
        }
        else {
          uVar14 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          iVar6 = (int)uVar14;
          if (iVar6 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cbf9640);
            uVar2 = extraout_r1_33;
          }
          else {
            iVar5 = func_0x0c597140(iVar6,0x2cbbcebc);
            if (iVar5 == 0) {
              FUN_0c4c1798(param_1,1);
              uVar2 = extraout_r1_22;
            }
            else {
              iVar5 = func_0x0c597140(iVar6,0x2cbbcec4);
              if (iVar5 == 0) {
                FUN_0c4c1798(param_1,0);
                uVar2 = extraout_r1_61;
              }
              else {
                uVar2 = 3;
              }
            }
            FUN_0c4c1b5c(param_1,uVar2,uVar9,uVar7,0x2cbf9640);
            FUN_0c4c19e0(param_1,iVar6);
            uVar2 = extraout_r1_23;
          }
          FUN_0c4c1044(param_1,uVar2,(int)uVar13,uVar8);
          uVar8 = extraout_r1_24;
        }
      }
      uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cc20ddc);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar13 = FUN_0c4c16a4(param_1,uVar8,uVar9,uVar7,0x2cc20ddc);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c4c0f24();
        if ((int)uVar14 == 0) {
          FUN_0ca4ef40(4,0,0x2cc20d8c,0x2cc20d70,0x61,0x2cc20ddc);
          uVar8 = extraout_r1_47;
        }
        else {
          uVar14 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
          iVar6 = (int)uVar14;
          if (iVar6 == 0) {
            FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cc20ddc);
            uVar2 = extraout_r1_34;
          }
          else {
            iVar5 = func_0x0c597140(iVar6,0x2cbbcebc);
            if (iVar5 == 0) {
              FUN_0c4c1798(param_1,1);
              uVar2 = extraout_r1_25;
            }
            else {
              iVar5 = func_0x0c597140(iVar6,0x2cbbcec4);
              if (iVar5 == 0) {
                FUN_0c4c1798(param_1,0);
                uVar2 = extraout_r1_56;
              }
              else {
                uVar2 = 3;
              }
            }
            FUN_0c4c1b5c(param_1,uVar2,uVar9,uVar7,0x2cc20ddc);
            FUN_0c4c19e0(param_1,iVar6);
            uVar2 = extraout_r1_26;
          }
          FUN_0c4c1044(param_1,uVar2,(int)uVar13,uVar8);
          uVar8 = extraout_r1_27;
        }
      }
      if (iVar11 == 0) {
LAB_0c4d2c64:
        uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cbe381c);
        if ((int)uVar13 != 0) {
          uVar13 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar9,uVar7,0x2cbe381c);
          uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
          uVar14 = FUN_0c4c0f24();
          if ((int)uVar14 == 0) {
            FUN_0ca4ef40(4,0,0x2cc20d44,0x2cc20d28,0x48,0x2cbe381c);
          }
          else {
            uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
            uVar4 = func_0x0c5975d8();
            if (uVar4 < 0xb) {
              uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
              iVar6 = (int)&uStack_34 + 1;
              if (uVar4 != 0) goto LAB_0c4d2ebe;
            }
            else {
              uVar10 = uVar4 + 0x10 & 0xfffffff0;
              iVar6 = FUN_0c9c1e5c(uVar10);
              uStack_34 = uVar10 | 1;
              uStack_30 = uVar4;
              iStack_2c = iVar6;
LAB_0c4d2ebe:
              iVar6 = func_0x0c595c58(iVar6,uVar2);
            }
            *(undefined1 *)(iVar6 + uVar4) = 0;
            uVar3 = FUN_0c9c33b0(&uStack_34,0,10);
            if ((int)(uStack_34 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
            }
            FUN_0c4c17a8(param_1,uVar3);
            FUN_0c4c1b5c(param_1,extraout_r1_28,uVar9,uVar7,0x2cbe381c);
            FUN_0c4c19e0(param_1,uVar2);
            FUN_0c4c1044(param_1,extraout_r1_29,(int)uVar13,uVar8);
          }
        }
      }
      else {
        uVar13 = func_0x0c597140(iVar11,0x2cc1d634);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) goto LAB_0c4d2c64;
        uVar13 = FUN_0c4c1d88(param_1,uVar8,uVar9,uVar7,0x2cbe381c);
        if ((int)uVar13 != 0) {
          uVar13 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar9,uVar7,0x2cbe381c);
          uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
          uVar14 = FUN_0c4c0f24();
          if ((int)uVar14 == 0) {
            FUN_0ca4ef40(4,0,0x2cc20d8c,0x2cc20d70,0x61,0x2cbe381c);
          }
          else {
            uVar14 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar8);
            iVar6 = (int)uVar14;
            if (iVar6 == 0) {
              FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar9,uVar7,0x2cbe381c);
              uVar9 = extraout_r1_54;
            }
            else {
              iVar5 = func_0x0c597140(iVar6,0x2cbbcebc);
              if (iVar5 == 0) {
                FUN_0c4c1798(param_1,1);
                uVar2 = extraout_r1_31;
              }
              else {
                iVar5 = func_0x0c597140(iVar6,0x2cbbcec4);
                if (iVar5 == 0) {
                  FUN_0c4c1798(param_1,0);
                  uVar2 = extraout_r1_62;
                }
                else {
                  uVar2 = 3;
                }
              }
              FUN_0c4c1b5c(param_1,uVar2,uVar9,uVar7,0x2cbe381c);
              FUN_0c4c19e0(param_1,iVar6);
              uVar9 = extraout_r1_32;
            }
            FUN_0c4c1044(param_1,uVar9,(int)uVar13,uVar8);
          }
        }
      }
      FUN_0c4c19e0(param_1,iVar11);
      goto joined_r0x0c4d2d08;
    }
    FUN_0c4c1d40(param_1);
    FUN_0ca4ef40(3,0,0x2cc20ce4,0x2cc20ca8,0x1ec);
  }
  uVar12 = FUN_0c4c1718(param_1);
joined_r0x0c4d2d08:
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
    return uVar12;
  }
  return uVar12;
}


