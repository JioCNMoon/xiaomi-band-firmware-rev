// FUN_0c61362c @ 0xc61362c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float FUN_0c61362c(float param_1,undefined4 *param_2,uint param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  code *pcVar13;
  int iVar14;
  float *pfVar15;
  float fVar16;
  uint uVar17;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  float extraout_s0_31;
  float extraout_s0_32;
  float extraout_s0_33;
  float fVar18;
  float fVar19;
  float fVar20;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar21;
  float *pfStack00000004;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  uint in_stack_000000cc;
  uint in_stack_000000d0;
  uint in_stack_000000d4;
  int in_stack_000000e4;
  float in_stack_000000e8;
  float in_stack_000000ec;
  float in_stack_000000f0;
  byte in_stack_000000fc;
  float in_stack_00000100;
  float in_stack_00000108;
  char in_stack_00000110;
  undefined4 uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  iVar12 = param_2[4];
  if (((param_2[3] == 0) && (iVar14 = *(int *)(param_3 + 0x4c), iVar14 != param_4)) && (iVar14 != 0)
     ) {
    if (*(char *)(iVar14 + 4) == '\x04') {
      uVar17 = (uint)*(byte *)(iVar14 + 7);
    }
    else {
      uVar17 = *(uint *)(iVar14 + 0xc);
    }
    uVar8 = uVar17 + 1;
    if (uVar8 >> 7 == 0) {
      iVar3 = 4;
      uVar6 = 1;
    }
    else {
      uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar8 >> 7),(undefined3)uStack_30));
      if (uVar8 >> 0xe == 0) {
        iVar3 = 3;
        uVar6 = 2;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar8 >> 0xe),(undefined2)uStack_30))
                    & 0xff7fffff);
        if (uVar8 >> 0x15 == 0) {
          iVar3 = 2;
          uVar6 = 3;
        }
        else {
          uStack_30._0_4_ =
               (float)(CONCAT22(uStack_30._2_2_,
                                CONCAT11((char)(uVar8 >> 0x15),(undefined1)uStack_30)) & 0xffff7fff)
          ;
          if (uVar8 >> 0x1c == 0) {
            iVar3 = 1;
            uVar6 = 4;
          }
          else {
            iVar3 = 0;
            uVar6 = 5;
            uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar8 >> 0x1c));
          }
        }
      }
    }
    uStack_30._4_1_ = (byte)uVar8 & 0x7f | 0x80;
    if (iVar12 == 0) {
      iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar3,uVar6,param_2[2]);
      param_2[4] = iVar12;
      param_1 = extraout_s0;
      if ((iVar12 == 0) && (uVar17 != 0)) {
        iVar12 = (*(code *)param_2[1])(*param_2,iVar14 + 0x10,uVar17,param_2[2]);
        param_2[4] = iVar12;
        param_1 = extraout_s0_00;
      }
    }
  }
  else {
    uStack_30._4_1_ = 0x80;
    if (iVar12 == 0) {
      iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + 4,1,param_2[2]);
      param_2[4] = iVar12;
      param_1 = extraout_s0_10;
    }
  }
  uVar17 = *(uint *)(param_3 + 0x28);
  if (uVar17 >> 7 == 0) {
    iVar14 = 4;
    uVar6 = 1;
  }
  else {
    uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar17 >> 7),(undefined3)uStack_30));
    if (uVar17 >> 0xe == 0) {
      iVar14 = 3;
      uVar6 = 2;
    }
    else {
      uStack_30._0_4_ =
           (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar17 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff);
      if (uVar17 >> 0x15 == 0) {
        iVar14 = 2;
        uVar6 = 3;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar17 >> 0x15),(undefined1)uStack_30)
                             ) & 0xffff7fff);
        if (uVar17 >> 0x1c == 0) {
          iVar14 = 1;
          uVar6 = 4;
        }
        else {
          iVar14 = 0;
          uVar6 = 5;
          uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar17 >> 0x1c));
        }
      }
    }
  }
  uStack_30._4_1_ = (byte)uVar17 & 0x7f | 0x80;
  if (iVar12 == 0) {
    iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,uVar6,param_2[2]);
    param_2[4] = iVar12;
    param_1 = extraout_s0_01;
  }
  uVar17 = *(uint *)(param_3 + 0x2c);
  if (uVar17 >> 7 == 0) {
    iVar14 = 4;
    uVar6 = 1;
  }
  else {
    uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar17 >> 7),(undefined3)uStack_30));
    if (uVar17 >> 0xe == 0) {
      iVar14 = 3;
      uVar6 = 2;
    }
    else {
      uStack_30._0_4_ =
           (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar17 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff);
      if (uVar17 >> 0x15 == 0) {
        iVar14 = 2;
        uVar6 = 3;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar17 >> 0x15),(undefined1)uStack_30)
                             ) & 0xffff7fff);
        if (uVar17 >> 0x1c == 0) {
          iVar14 = 1;
          uVar6 = 4;
        }
        else {
          iVar14 = 0;
          uVar6 = 5;
          uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar17 >> 0x1c));
        }
      }
    }
  }
  uStack_30._4_1_ = (byte)uVar17 & 0x7f | 0x80;
  if (iVar12 == 0) {
    iVar12 = (*(code *)param_2[1])(*param_2,iVar14 + (int)&uStack_30,uVar6,param_2[2]);
    param_2[4] = iVar12;
    uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_3 + 6));
    param_1 = extraout_s0_02;
    if (iVar12 == 0) {
      iVar12 = (*(code *)param_2[1])(*param_2,&uStack_30,1,param_2[2]);
      param_2[4] = iVar12;
      uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_3 + 7));
      param_1 = extraout_s0_03;
      if (iVar12 == 0) {
        iVar12 = (*(code *)param_2[1])(*param_2,&uStack_30,1,param_2[2]);
        param_2[4] = iVar12;
        uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_3 + 8));
        param_1 = extraout_s0_04;
        if (iVar12 == 0) {
          iVar12 = (*(code *)param_2[1])(*param_2,&uStack_30,1,param_2[2]);
          param_2[4] = iVar12;
          param_1 = extraout_s0_05;
        }
      }
    }
  }
  uVar17 = *(uint *)(param_3 + 0x14);
  if (uVar17 >> 7 == 0) {
    iVar14 = 4;
    uVar6 = 1;
  }
  else {
    uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar17 >> 7),(undefined3)uStack_30));
    if (uVar17 >> 0xe == 0) {
      iVar14 = 3;
      uVar6 = 2;
    }
    else {
      uStack_30._0_4_ =
           (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar17 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff);
      if (uVar17 >> 0x15 == 0) {
        iVar14 = 2;
        uVar6 = 3;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar17 >> 0x15),(undefined1)uStack_30)
                             ) & 0xffff7fff);
        if (uVar17 >> 0x1c == 0) {
          iVar14 = 1;
          uVar6 = 4;
        }
        else {
          iVar14 = 0;
          uVar6 = 5;
          uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar17 >> 0x1c));
        }
      }
    }
  }
  uStack_30._4_1_ = (byte)uVar17 & 0x7f | 0x80;
  if (iVar12 == 0) {
    iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,uVar6,param_2[2]);
    param_2[4] = iVar12;
    param_1 = extraout_s0_06;
    if ((iVar12 == 0) && (iVar14 = *(int *)(param_3 + 0x14) << 2, iVar14 != 0)) {
      iVar12 = (*(code *)param_2[1])(*param_2,*(undefined4 *)(param_3 + 0x34),iVar14,param_2[2]);
      param_2[4] = iVar12;
      param_1 = extraout_s0_07;
    }
  }
  uStack_38 = *(uint *)(param_3 + 0x10);
  if (uStack_38 >> 7 == 0) {
    iVar14 = 4;
    fVar7 = 1.4013e-45;
  }
  else {
    uStack_30._0_4_ = ABS((float)CONCAT13((char)(uStack_38 >> 7),(undefined3)uStack_30));
    if (uStack_38 >> 0xe == 0) {
      iVar14 = 3;
      fVar7 = 2.8026e-45;
    }
    else {
      uStack_30._0_4_ =
           (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uStack_38 >> 0xe),(undefined2)uStack_30)
                           ) & 0xff7fffff);
      if (uStack_38 >> 0x15 == 0) {
        iVar14 = 2;
        fVar7 = 4.2039e-45;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT22(uStack_30._2_2_,
                              CONCAT11((char)(uStack_38 >> 0x15),(undefined1)uStack_30)) &
                    0xffff7fff);
        if (uStack_38 >> 0x1c == 0) {
          iVar14 = 1;
          fVar7 = 5.60519e-45;
        }
        else {
          uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uStack_38 >> 0x1c));
          iVar14 = 0;
          fVar7 = 7.00649e-45;
        }
      }
    }
  }
  uStack_30._4_4_ = (float)(CONCAT31(uStack_30._5_3_,(char)uStack_38) & 0xffffff7f | 0x80);
  if (iVar12 == 0) {
    iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,fVar7,param_2[2]);
    param_2[4] = iVar12;
    param_1 = extraout_s0_08;
  }
  if (0 < (int)uStack_38) {
    uVar17 = 0;
    do {
      iVar14 = *(int *)(param_3 + 0x30);
      pfVar15 = (float *)(iVar14 + uVar17 * 0x10);
      uVar8 = *(byte *)(pfVar15 + 2) & 0x3f;
      uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(char)uVar8);
      uVar21 = CONCAT44(uStack_30._4_4_,(float)uStack_30);
      if (iVar12 != 0) {
        switch(uVar8 - 3) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
                    /* WARNING: Read-only address (ram,0x0c613f68) is written */
          _UNK_0c613f68 = fVar7;
          return param_1;
        case 1:
        case 0x11:
          goto FUN_0c6d3fa4;
        default:
          goto LAB_0c613914;
        }
      }
      fVar7 = 1.4013e-45;
      iVar12 = (*(code *)param_2[1])(*param_2,&uStack_30,1,param_2[2]);
      param_2[4] = iVar12;
      param_1 = extraout_s0_09;
      switch(uVar8) {
      case 3:
        uStack_30._0_4_ = *pfVar15;
        uStack_30._4_4_ = pfVar15[1];
        fVar7 = (float)uStack_30;
        if (iVar12 == 0) {
code_r0x0c613906:
          fVar7 = 1.12104e-44;
          iVar12 = (*(code *)param_2[1])(*param_2,&uStack_30,8,param_2[2]);
          param_2[4] = iVar12;
          param_1 = extraout_s0_11;
          break;
        }
        goto joined_r0x0c613f14;
      case 4:
      case 0x14:
        iVar14 = *(int *)(iVar14 + uVar17 * 0x10);
        if (iVar14 == 0) {
          uStack_30._4_4_ = (float)CONCAT31(uStack_30._5_3_,0x80);
          if (iVar12 == 0) {
            fVar7 = 1.4013e-45;
            iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + 4,1,param_2[2]);
            param_2[4] = iVar12;
            param_1 = extraout_s0_30;
            goto joined_r0x0c613f14;
          }
        }
        else {
          if (*(char *)(iVar14 + 4) == '\x04') {
            fVar16 = (float)(uint)*(byte *)(iVar14 + 7);
          }
          else {
            fVar16 = *(float *)(iVar14 + 0xc);
          }
          uVar8 = (int)fVar16 + 1;
          if (uVar8 >> 7 == 0) {
            iVar3 = 4;
            fVar7 = 1.4013e-45;
          }
          else {
            uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar8 >> 7),(undefined3)uStack_30));
            if (uVar8 >> 0xe == 0) {
              iVar3 = 3;
              fVar7 = 2.8026e-45;
            }
            else {
              uStack_30._0_4_ =
                   (float)(CONCAT13(uStack_30._3_1_,
                                    CONCAT12((char)(uVar8 >> 0xe),(undefined2)uStack_30)) &
                          0xff7fffff);
              if (uVar8 >> 0x15 == 0) {
                iVar3 = 2;
                fVar7 = 4.2039e-45;
              }
              else {
                uStack_30._0_4_ =
                     (float)(CONCAT22(uStack_30._2_2_,
                                      CONCAT11((char)(uVar8 >> 0x15),(undefined1)uStack_30)) &
                            0xffff7fff);
                if (uVar8 >> 0x1c == 0) {
                  iVar3 = 1;
                  fVar7 = 5.60519e-45;
                }
                else {
                  iVar3 = 0;
                  fVar7 = 7.00649e-45;
                  uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar8 >> 0x1c));
                }
              }
            }
          }
          uStack_30._4_4_ = (float)(CONCAT31(uStack_30._5_3_,(char)uVar8) & 0xffffff7f | 0x80);
          if (iVar12 == 0) {
            iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar3,fVar7,param_2[2]);
            param_2[4] = iVar12;
            param_1 = extraout_s0_28;
            if ((iVar12 == 0) && (fVar16 != 0.0)) {
              iVar12 = (*(code *)param_2[1])(*param_2,iVar14 + 0x10,fVar16,param_2[2]);
              param_2[4] = iVar12;
              fVar7 = fVar16;
              param_1 = extraout_s0_29;
              goto joined_r0x0c613f14;
            }
          }
        }
        break;
      case 0x13:
        fVar7 = *pfVar15;
        uStack_30._4_4_ = pfVar15[1];
        uStack_30._0_4_ = fVar7;
        if (iVar12 == 0) goto code_r0x0c613906;
      }
LAB_0c613914:
joined_r0x0c613f14:
      uVar17 = uVar17 + 1;
    } while (uStack_38 != uVar17);
  }
  uVar17 = *(uint *)(param_3 + 0xc);
  if (uVar17 >> 7 == 0) {
    iVar14 = 4;
    uVar6 = 1;
  }
  else {
    uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar17 >> 7),(undefined3)uStack_30));
    if (uVar17 >> 0xe == 0) {
      iVar14 = 3;
      uVar6 = 2;
    }
    else {
      uStack_30._0_4_ =
           (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar17 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff);
      if (uVar17 >> 0x15 == 0) {
        iVar14 = 2;
        uVar6 = 3;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar17 >> 0x15),(undefined1)uStack_30)
                             ) & 0xffff7fff);
        if (uVar17 >> 0x1c == 0) {
          iVar14 = 1;
          uVar6 = 4;
        }
        else {
          uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar17 >> 0x1c));
          iVar14 = 0;
          uVar6 = 5;
        }
      }
    }
  }
  uStack_30._4_4_ = (float)(CONCAT31(uStack_30._5_3_,(char)uVar17) & 0xffffff7f | 0x80);
  if (iVar12 == 0) {
    iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,uVar6,param_2[2]);
    param_2[4] = iVar12;
    param_1 = extraout_s0_12;
  }
  if (0 < (int)uVar17) {
    uVar8 = 0;
    do {
      uStack_30._0_4_ =
           (float)CONCAT31(uStack_30._1_3_,*(undefined1 *)(*(int *)(param_3 + 0x3c) + uVar8 * 8 + 4)
                          );
      if (iVar12 != 0) goto LAB_0c6139ee;
      iVar12 = (*(code *)param_2[1])(*param_2,&uStack_30,1,param_2[2]);
      param_2[4] = iVar12;
      uStack_30._0_4_ =
           (float)CONCAT31(uStack_30._1_3_,*(undefined1 *)(*(int *)(param_3 + 0x3c) + uVar8 * 8 + 5)
                          );
      param_1 = extraout_s0_13;
      if (iVar12 != 0) goto LAB_0c6139ee;
      iVar12 = (*(code *)param_2[1])(*param_2,&uStack_30,1,param_2[2]);
      param_2[4] = iVar12;
      uStack_30._0_4_ =
           (float)CONCAT31(uStack_30._1_3_,*(undefined1 *)(*(int *)(param_3 + 0x3c) + uVar8 * 8 + 6)
                          );
      param_1 = extraout_s0_14;
      if (iVar12 != 0) goto LAB_0c6139ee;
      iVar12 = (*(code *)param_2[1])(*param_2,&uStack_30,1,param_2[2]);
      uVar8 = uVar8 + 1;
      param_2[4] = iVar12;
      param_1 = extraout_s0_15;
    } while (uVar8 != uVar17);
  }
LAB_0c6139f8:
  uVar17 = *(uint *)(param_3 + 0x1c);
  if (uVar17 >> 7 == 0) {
    iVar14 = 4;
    uVar6 = 1;
  }
  else {
    uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar17 >> 7),(undefined3)uStack_30));
    if (uVar17 >> 0xe == 0) {
      iVar14 = 3;
      uVar6 = 2;
    }
    else {
      uStack_30._0_4_ =
           (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar17 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff);
      if (uVar17 >> 0x15 == 0) {
        iVar14 = 2;
        uVar6 = 3;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar17 >> 0x15),(undefined1)uStack_30)
                             ) & 0xffff7fff);
        if (uVar17 >> 0x1c == 0) {
          iVar14 = 1;
          uVar6 = 4;
        }
        else {
          uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar17 >> 0x1c));
          iVar14 = 0;
          uVar6 = 5;
        }
      }
    }
  }
  uStack_30._4_4_ = (float)(CONCAT31(uStack_30._5_3_,(char)uVar17) & 0xffffff7f | 0x80);
  if (iVar12 == 0) {
    iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,uVar6,param_2[2]);
    param_2[4] = iVar12;
    param_1 = extraout_s0_16;
  }
  if (0 < (int)uVar17) {
    uVar8 = 0;
    do {
      iVar12 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      param_1 = (float)FUN_0c61362c(param_2,*(undefined4 *)(*(int *)(param_3 + 0x38) + iVar12),
                                    *(undefined4 *)(param_3 + 0x4c));
    } while (uVar17 != uVar8);
    iVar12 = param_2[4];
  }
  if (param_2[3] == 0) {
    uVar17 = *(uint *)(param_3 + 0x18);
    bVar2 = (byte)uVar17 & 0x7f;
    if (uVar17 >> 7 == 0) {
      iVar14 = 4;
      uVar6 = 1;
    }
    else {
      uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar17 >> 7),(undefined3)uStack_30));
      if (uVar17 >> 0xe == 0) {
        iVar14 = 3;
        uVar6 = 2;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar17 >> 0xe),(undefined2)uStack_30))
                    & 0xff7fffff);
        if (uVar17 >> 0x15 == 0) {
          iVar14 = 2;
          uVar6 = 3;
        }
        else {
          uStack_30._0_4_ =
               (float)(CONCAT22(uStack_30._2_2_,
                                CONCAT11((char)(uVar17 >> 0x15),(undefined1)uStack_30)) & 0xffff7fff
                      );
          if (uVar17 >> 0x1c == 0) {
            iVar14 = 1;
            uVar6 = 4;
          }
          else {
            uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar17 >> 0x1c));
            uVar6 = 5;
            iVar14 = 0;
          }
        }
      }
    }
  }
  else {
    uVar17 = 0;
    bVar2 = 0;
    iVar14 = 4;
    uVar6 = 1;
  }
  uStack_30._4_1_ = bVar2 | 0x80;
  if (iVar12 != 0) {
    if (param_2[3] != 0) {
      return param_1;
    }
    goto LAB_0c613ad2;
  }
  iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,uVar6,param_2[2]);
  param_2[4] = iVar12;
  param_1 = extraout_s0_31;
  if (iVar12 == 0) {
    if (uVar17 == 0) {
      iVar12 = param_2[3];
      if (iVar12 == 0) goto LAB_0c613ad2;
LAB_0c61418e:
      uStack_30._4_1_ = 0x80;
      uVar6 = 1;
      iVar14 = 4;
      uVar17 = 0;
LAB_0c614192:
      iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,uVar6,param_2[2]);
      param_2[4] = iVar12;
      param_1 = extraout_s0_33;
    }
    else {
      iVar12 = (*(code *)param_2[1])(*param_2,*(undefined4 *)(param_3 + 0x40),uVar17,param_2[2]);
      iVar14 = param_2[3];
      param_2[4] = iVar12;
      param_1 = extraout_s0_32;
      if (iVar14 != 0) {
        if (iVar12 != 0) goto LAB_0c61408c;
        goto LAB_0c61418e;
      }
LAB_0c613ad2:
      uVar17 = *(uint *)(param_3 + 0x24);
      if (uVar17 >> 7 == 0) {
        iVar14 = 4;
        uVar6 = 1;
      }
      else {
        uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar17 >> 7),(undefined3)uStack_30));
        if (uVar17 >> 0xe == 0) {
          iVar14 = 3;
          uVar6 = 2;
        }
        else {
          uStack_30._0_4_ =
               (float)(CONCAT13(uStack_30._3_1_,
                                CONCAT12((char)(uVar17 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff)
          ;
          if (uVar17 >> 0x15 == 0) {
            iVar14 = 2;
            uVar6 = 3;
          }
          else {
            uStack_30._0_4_ =
                 (float)(CONCAT22(uStack_30._2_2_,
                                  CONCAT11((char)(uVar17 >> 0x15),(undefined1)uStack_30)) &
                        0xffff7fff);
            if (uVar17 >> 0x1c == 0) {
              iVar14 = 1;
              uVar6 = 4;
            }
            else {
              iVar14 = 0;
              uVar6 = 5;
              uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar17 >> 0x1c));
            }
          }
        }
      }
      if (iVar12 == 0) {
        uStack_30._4_1_ = (byte)uVar17 & 0x7f | 0x80;
        goto LAB_0c614192;
      }
    }
    if (0 < (int)uVar17) {
      uVar8 = 0;
      do {
        iVar14 = *(int *)(param_3 + 0x44);
        while( true ) {
          uVar9 = *(uint *)(iVar14 + uVar8 * 8);
          iVar3 = iVar14 + uVar8 * 8;
          if (uVar9 >> 7 == 0) {
            iVar4 = 4;
            uVar6 = 1;
          }
          else {
            uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar9 >> 7),(undefined3)uStack_30));
            if (uVar9 >> 0xe == 0) {
              iVar4 = 3;
              uVar6 = 2;
            }
            else {
              uStack_30._0_4_ =
                   (float)(CONCAT13(uStack_30._3_1_,
                                    CONCAT12((char)(uVar9 >> 0xe),(undefined2)uStack_30)) &
                          0xff7fffff);
              if (uVar9 >> 0x15 == 0) {
                iVar4 = 2;
                uVar6 = 3;
              }
              else {
                uStack_30._0_4_ =
                     (float)(CONCAT22(uStack_30._2_2_,
                                      CONCAT11((char)(uVar9 >> 0x15),(undefined1)uStack_30)) &
                            0xffff7fff);
                if (uVar9 >> 0x1c == 0) {
                  iVar4 = 1;
                  uVar6 = 4;
                }
                else {
                  iVar4 = 0;
                  uVar6 = 5;
                  uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar9 >> 0x1c));
                }
              }
            }
          }
          uStack_30._4_1_ = (byte)uVar9 & 0x7f | 0x80;
          if (iVar12 == 0) {
            iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar4,uVar6,param_2[2]);
            param_2[4] = iVar12;
            iVar14 = *(int *)(param_3 + 0x44);
            iVar3 = iVar14 + uVar8 * 8;
            param_1 = extraout_s0_18;
          }
          uVar9 = *(uint *)(iVar3 + 4);
          if (uVar9 >> 7 == 0) {
            iVar3 = 4;
            uVar6 = 1;
          }
          else {
            uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar9 >> 7),(undefined3)uStack_30));
            if (uVar9 >> 0xe == 0) {
              iVar3 = 3;
              uVar6 = 2;
            }
            else {
              uStack_30._0_4_ =
                   (float)(CONCAT13(uStack_30._3_1_,
                                    CONCAT12((char)(uVar9 >> 0xe),(undefined2)uStack_30)) &
                          0xff7fffff);
              if (uVar9 >> 0x15 == 0) {
                iVar3 = 2;
                uVar6 = 3;
              }
              else {
                uStack_30._0_4_ =
                     (float)(CONCAT22(uStack_30._2_2_,
                                      CONCAT11((char)(uVar9 >> 0x15),(undefined1)uStack_30)) &
                            0xffff7fff);
                if (uVar9 >> 0x1c == 0) {
                  iVar3 = 1;
                  uVar6 = 4;
                }
                else {
                  iVar3 = 0;
                  uVar6 = 5;
                  uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar9 >> 0x1c));
                }
              }
            }
          }
          uStack_30._4_1_ = (byte)uVar9 & 0x7f | 0x80;
          if (iVar12 == 0) break;
          uVar8 = uVar8 + 1;
          if (uVar8 == uVar17) goto LAB_0c613bf6;
        }
        iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar3,uVar6,param_2[2]);
        uVar8 = uVar8 + 1;
        param_2[4] = iVar12;
        param_1 = extraout_s0_17;
      } while (uVar8 != uVar17);
    }
LAB_0c613bf6:
    if (param_2[3] == 0) goto LAB_0c614092;
    uStack_30._4_1_ = 0x80;
    if (iVar12 == 0) {
      uVar6 = 1;
      iVar14 = 4;
      uStack_38 = 0;
      goto LAB_0c613c0c;
    }
    if (param_2[3] != 0) {
      return param_1;
    }
LAB_0c6140e2:
    uVar17 = *(uint *)(param_3 + 0xc);
    if (uVar17 >> 7 == 0) {
      iVar14 = 4;
      uVar6 = 1;
    }
    else {
      uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar17 >> 7),(undefined3)uStack_30));
      if (uVar17 >> 0xe == 0) {
        iVar14 = 3;
        uVar6 = 2;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar17 >> 0xe),(undefined2)uStack_30))
                    & 0xff7fffff);
        if (uVar17 >> 0x15 == 0) {
          iVar14 = 2;
          uVar6 = 3;
        }
        else {
          uStack_30._0_4_ =
               (float)(CONCAT22(uStack_30._2_2_,
                                CONCAT11((char)(uVar17 >> 0x15),(undefined1)uStack_30)) & 0xffff7fff
                      );
          if (uVar17 >> 0x1c == 0) {
            iVar14 = 1;
            uVar6 = 4;
          }
          else {
            iVar14 = 0;
            uVar6 = 5;
            uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar17 >> 0x1c));
          }
        }
      }
    }
    uStack_30._4_1_ = (byte)uVar17 & 0x7f | 0x80;
    if (iVar12 != 0) goto LAB_0c613dbe;
  }
  else {
    iVar14 = param_2[3];
    if (iVar14 == 0) goto LAB_0c613ad2;
LAB_0c61408c:
    if (iVar14 != 0) {
      return param_1;
    }
LAB_0c614092:
    uStack_38 = *(uint *)(param_3 + 0x20);
    if (uStack_38 >> 7 == 0) {
      iVar14 = 4;
      uVar6 = 1;
    }
    else {
      uStack_30._0_4_ = ABS((float)CONCAT13((char)(uStack_38 >> 7),(undefined3)uStack_30));
      if (uStack_38 >> 0xe == 0) {
        iVar14 = 3;
        uVar6 = 2;
      }
      else {
        uStack_30._0_4_ =
             (float)(CONCAT13(uStack_30._3_1_,
                              CONCAT12((char)(uStack_38 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff
                    );
        if (uStack_38 >> 0x15 == 0) {
          iVar14 = 2;
          uVar6 = 3;
        }
        else {
          uStack_30._0_4_ =
               (float)(CONCAT22(uStack_30._2_2_,
                                CONCAT11((char)(uStack_38 >> 0x15),(undefined1)uStack_30)) &
                      0xffff7fff);
          if (uStack_38 >> 0x1c == 0) {
            iVar14 = 1;
            uVar6 = 4;
          }
          else {
            iVar14 = 0;
            uVar6 = 5;
            uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uStack_38 >> 0x1c));
          }
        }
      }
    }
    uStack_30._4_1_ = (byte)uStack_38 & 0x7f | 0x80;
    if (iVar12 == 0) {
LAB_0c613c0c:
      iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,uVar6,param_2[2]);
      param_2[4] = iVar12;
      param_1 = extraout_s0_19;
    }
    if (0 < (int)uStack_38) {
      uVar17 = 0;
LAB_0c613c4e:
      iVar14 = *(int *)(param_3 + 0x48);
      do {
        iVar4 = *(int *)(iVar14 + uVar17 * 0xc);
        iVar3 = iVar14 + uVar17 * 0xc;
        if (iVar4 == 0) {
          uStack_30._4_1_ = 0x80;
          if (iVar12 == 0) {
            pcVar13 = (code *)param_2[1];
            uVar10 = param_2[2];
            uVar8 = 1;
            uVar6 = *param_2;
            iVar4 = (int)&uStack_30 + 4;
LAB_0c613ce0:
            iVar12 = (*pcVar13)(uVar6,iVar4,uVar8,uVar10);
            param_2[4] = iVar12;
            param_1 = extraout_s0_22;
            goto LAB_0c613ce6;
          }
        }
        else {
          if (*(char *)(iVar4 + 4) == '\x04') {
            uVar8 = (uint)*(byte *)(iVar4 + 7);
          }
          else {
            uVar8 = *(uint *)(iVar4 + 0xc);
          }
          uVar9 = uVar8 + 1;
          if (uVar9 >> 7 == 0) {
            iVar3 = 4;
            uVar6 = 1;
          }
          else {
            uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar9 >> 7),(undefined3)uStack_30));
            if (uVar9 >> 0xe == 0) {
              iVar3 = 3;
              uVar6 = 2;
            }
            else {
              uStack_30._0_4_ =
                   (float)(CONCAT13(uStack_30._3_1_,
                                    CONCAT12((char)(uVar9 >> 0xe),(undefined2)uStack_30)) &
                          0xff7fffff);
              if (uVar9 >> 0x15 == 0) {
                iVar3 = 2;
                uVar6 = 3;
              }
              else {
                uStack_30._0_4_ =
                     (float)(CONCAT22(uStack_30._2_2_,
                                      CONCAT11((char)(uVar9 >> 0x15),(undefined1)uStack_30)) &
                            0xffff7fff);
                if (uVar9 >> 0x1c == 0) {
                  iVar3 = 1;
                  uVar6 = 4;
                }
                else {
                  iVar3 = 0;
                  uVar6 = 5;
                  uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar9 >> 0x1c));
                }
              }
            }
          }
          uStack_30._4_1_ = (byte)uVar9 & 0x7f | 0x80;
          if (iVar12 == 0) {
            iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar3,uVar6,param_2[2]);
            param_2[4] = iVar12;
            param_1 = extraout_s0_21;
            if ((iVar12 == 0) && (uVar8 != 0)) {
              pcVar13 = (code *)param_2[1];
              uVar10 = param_2[2];
              uVar6 = *param_2;
              iVar4 = iVar4 + 0x10;
              goto LAB_0c613ce0;
            }
LAB_0c613ce6:
            iVar14 = *(int *)(param_3 + 0x48);
          }
          iVar3 = iVar14 + uVar17 * 0xc;
        }
        uVar8 = *(uint *)(iVar3 + 4);
        if (uVar8 >> 7 == 0) {
          iVar4 = 4;
          uVar6 = 1;
        }
        else {
          uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar8 >> 7),(undefined3)uStack_30));
          if (uVar8 >> 0xe == 0) {
            iVar4 = 3;
            uVar6 = 2;
          }
          else {
            uStack_30._0_4_ =
                 (float)(CONCAT13(uStack_30._3_1_,
                                  CONCAT12((char)(uVar8 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff
                        );
            if (uVar8 >> 0x15 == 0) {
              iVar4 = 2;
              uVar6 = 3;
            }
            else {
              uStack_30._0_4_ =
                   (float)(CONCAT22(uStack_30._2_2_,
                                    CONCAT11((char)(uVar8 >> 0x15),(undefined1)uStack_30)) &
                          0xffff7fff);
              if (uVar8 >> 0x1c == 0) {
                iVar4 = 1;
                uVar6 = 4;
              }
              else {
                iVar4 = 0;
                uVar6 = 5;
                uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar8 >> 0x1c));
              }
            }
          }
        }
        uStack_30._4_1_ = (byte)uVar8 & 0x7f | 0x80;
        if (iVar12 == 0) {
          iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar4,uVar6,param_2[2]);
          param_2[4] = iVar12;
          iVar14 = *(int *)(param_3 + 0x48);
          iVar3 = iVar14 + uVar17 * 0xc;
          param_1 = extraout_s0_23;
        }
        uVar8 = *(uint *)(iVar3 + 8);
        if (uVar8 >> 7 == 0) {
          iVar3 = 4;
          uVar6 = 1;
        }
        else {
          uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar8 >> 7),(undefined3)uStack_30));
          if (uVar8 >> 0xe == 0) {
            iVar3 = 3;
            uVar6 = 2;
          }
          else {
            uStack_30._0_4_ =
                 (float)(CONCAT13(uStack_30._3_1_,
                                  CONCAT12((char)(uVar8 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff
                        );
            if (uVar8 >> 0x15 == 0) {
              iVar3 = 2;
              uVar6 = 3;
            }
            else {
              uStack_30._0_4_ =
                   (float)(CONCAT22(uStack_30._2_2_,
                                    CONCAT11((char)(uVar8 >> 0x15),(undefined1)uStack_30)) &
                          0xffff7fff);
              if (uVar8 >> 0x1c == 0) {
                iVar3 = 1;
                uVar6 = 4;
              }
              else {
                iVar3 = 0;
                uVar6 = 5;
                uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar8 >> 0x1c));
              }
            }
          }
        }
        uStack_30._4_1_ = (byte)uVar8 & 0x7f | 0x80;
        if (iVar12 == 0) goto LAB_0c613c30;
        uVar17 = uVar17 + 1;
        if (uVar17 == uStack_38) break;
      } while( true );
    }
LAB_0c613d96:
    if (param_2[3] == 0) goto LAB_0c6140e2;
    uStack_30._4_1_ = 0x80;
    if (iVar12 != 0) {
      return param_1;
    }
    uVar6 = 1;
    iVar14 = 4;
    uVar17 = 0;
  }
  iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar14,uVar6,param_2[2]);
  param_2[4] = iVar12;
  param_1 = extraout_s0_24;
LAB_0c613dbe:
  if (0 < (int)uVar17) {
    iVar14 = 0;
    while( true ) {
      iVar3 = *(int *)(*(int *)(param_3 + 0x3c) + iVar14 * 8);
      if (iVar3 == 0) {
        uStack_30._4_1_ = 0x80;
        if (iVar12 == 0) {
          uVar6 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + 4,1,param_2[2]);
          param_2[4] = uVar6;
          param_1 = extraout_s0_27;
        }
      }
      else {
        if (*(char *)(iVar3 + 4) == '\x04') {
          uVar8 = (uint)*(byte *)(iVar3 + 7);
        }
        else {
          uVar8 = *(uint *)(iVar3 + 0xc);
        }
        uVar9 = uVar8 + 1;
        if (uVar9 >> 7 == 0) {
          iVar4 = 4;
          uVar6 = 1;
        }
        else {
          uStack_30._0_4_ = ABS((float)CONCAT13((char)(uVar9 >> 7),(undefined3)uStack_30));
          if (uVar9 >> 0xe == 0) {
            iVar4 = 3;
            uVar6 = 2;
          }
          else {
            uStack_30._0_4_ =
                 (float)(CONCAT13(uStack_30._3_1_,
                                  CONCAT12((char)(uVar9 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff
                        );
            if (uVar9 >> 0x15 == 0) {
              iVar4 = 2;
              uVar6 = 3;
            }
            else {
              uStack_30._0_4_ =
                   (float)(CONCAT22(uStack_30._2_2_,
                                    CONCAT11((char)(uVar9 >> 0x15),(undefined1)uStack_30)) &
                          0xffff7fff);
              if (uVar9 >> 0x1c == 0) {
                iVar4 = 1;
                uVar6 = 4;
              }
              else {
                iVar4 = 0;
                uVar6 = 5;
                uStack_30._0_4_ = (float)CONCAT31(uStack_30._1_3_,(byte)(uVar9 >> 0x1c));
              }
            }
          }
        }
        uStack_30._4_1_ = (byte)uVar9 & 0x7f | 0x80;
        if (iVar12 == 0) {
          iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar4,uVar6,param_2[2]);
          param_2[4] = iVar12;
          param_1 = extraout_s0_25;
          if ((iVar12 == 0) && (uVar8 != 0)) {
            uVar6 = (*(code *)param_2[1])(*param_2,iVar3 + 0x10,uVar8,param_2[2]);
            param_2[4] = uVar6;
            param_1 = extraout_s0_26;
          }
        }
      }
      if (iVar14 + 1U == uVar17) break;
      iVar14 = iVar14 + 1;
                    /* WARNING: Read-only address (ram,0x0c613f68) is written */
      iVar12 = param_2[4];
    }
  }
                    /* WARNING: Read-only address (ram,0x0c613f68) is written */
  return param_1;
LAB_0c6139ee:
  do {
    uVar8 = uVar8 + 1;
  } while (uVar17 != uVar8);
  goto LAB_0c6139f8;
LAB_0c613c30:
  iVar12 = (*(code *)param_2[1])(*param_2,(int)&uStack_30 + iVar3,uVar6,param_2[2]);
  uVar17 = uVar17 + 1;
  param_2[4] = iVar12;
  param_1 = extraout_s0_20;
  if (uVar17 == uStack_38) goto LAB_0c613d96;
  goto LAB_0c613c4e;
FUN_0c6d3fa4:
  uStack_34 = param_3;
  if (uVar8 - 3 == 0x11) {
    unaff_d8 = unaff_d8 & 0xffffffff00000000;
    pfVar11 = pfVar15;
    do {
      fVar7 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      fVar7 = (float)unaff_d8 + fVar7;
      unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar7);
    } while (pfVar11 != &stack0x000000c0);
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      pfVar11 = (float *)(uint)(fVar7 != -1e-05 && fVar7 < -1e-05 == NAN(fVar7));
    }
    else {
      iVar12 = (uint)(fVar7 < 1e-05) << 0x1f;
      if (iVar12 < 0) {
        pfVar11 = (float *)0x1;
      }
      if (-1 < iVar12) {
        pfVar11 = (float *)0x0;
      }
    }
    uStack_30 = uVar21;
    if (pfVar11 == (float *)0x0) {
      fVar16 = fVar7 - in_stack_000000c0;
      if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
        iVar12 = (uint)(fVar16 < -0.0001) << 0x1f;
        if (iVar12 < 0) {
          param_2 = (undefined4 *)0x1;
        }
        if (-1 < iVar12) {
          param_2 = (undefined4 *)0x0;
        }
      }
      else if (fVar16 == 0.0001 || fVar16 < 0.0001 != NAN(fVar16)) {
        param_2 = (undefined4 *)0x0;
      }
      else {
        param_2 = (undefined4 *)0x1;
      }
      iVar12 = (int)cRam2cd5489a;
      uVar21 = FUN_0c67ddfc();
      if (param_2 == (undefined4 *)0x0) {
        uStack_38 = 0;
        uStack_30 = uVar21;
        FUN_0c36f218(2,0x2cc20004,0x2cc20070,iVar12);
        if (in_stack_000000c4 == 0.0 || in_stack_000000c4 < 0.0 != NAN(in_stack_000000c4)) {
          if (in_stack_000000c8 == 0.0 || in_stack_000000c8 < 0.0 != NAN(in_stack_000000c8)) {
            param_2 = (undefined4 *)0x0;
            iVar14 = in_stack_000000e4;
            goto code_r0x0c6d47a2;
          }
          puVar5 = &stack0x00000080;
        }
        else {
          puVar5 = &stack0x00000040;
        }
        start_btmsg_client(iVar14 + 0x20,puVar5,0x40);
        fVar7 = *(float *)(iVar14 + 0x20);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
          uStack_34 = 0;
        }
        fVar7 = *(float *)(iVar14 + 0x24);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 1;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x28);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 2;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x2c);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 3;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x30);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 4;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x34);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 5;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x38);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 6;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x3c);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 7;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x40);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 8;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x44);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 9;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x48);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 10;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x4c);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 0xb;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x50);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 0xc;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x54);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 0xd;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x58);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 0xe;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        fVar7 = *(float *)(iVar14 + 0x5c);
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          uVar21 = FUN_0c67ddfc(fVar7);
          uStack_34 = 0xf;
          uStack_30 = uVar21;
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar12);
        }
        param_2 = (undefined4 *)0x1;
        uStack_38 = 0;
        iVar14 = in_stack_000000e4;
        uVar21 = uStack_30;
      }
      else {
        uStack_28 = (int)uVar21;
        uStack_30 = FUN_0c67ddfc(fVar7);
        param_2 = (undefined4 *)0x0;
        FUN_0c36f218(2,0x2cc20004,0x2cc2000c,iVar12);
        uStack_38 = 0;
        iVar14 = in_stack_000000e4;
        uVar21 = uStack_30;
      }
    }
    else {
code_r0x0c6d47a2:
      uStack_38 = uStack_38 & 0xffffff00;
      uVar21 = uStack_30;
    }
  }
  pfStack00000004 = &stack0x000000c0;
  uStack_30 = uVar21;
  fVar7 = (float)FUN_0c6d4cd0(&uStack_30,uVar17 * 0x10,iVar14,param_2);
  fVar16 = 0.0;
  pfVar11 = pfVar15;
  do {
    fVar18 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    fVar16 = fVar16 + fVar18;
  } while (pfVar11 != pfStack00000004);
  if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
    pfVar11 = (float *)(uint)(fVar16 != -1e-05 && fVar16 < -1e-05 == NAN(fVar16));
  }
  else {
    iVar12 = (uint)(fVar16 < 1e-05) << 0x1f;
    if (iVar12 < 0) {
      pfVar11 = (float *)0x1;
    }
    if (-1 < iVar12) {
      pfVar11 = (float *)0x0;
    }
  }
  fVar20 = (float)unaff_d9;
  fVar18 = fVar20;
  if (pfVar11 == (float *)0x0) {
    fVar19 = fVar16 - in_stack_000000c0;
    if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
      bVar1 = 0x7fffffff < (uint)(fVar19 < -0.0001) << 0x1f;
    }
    else if (fVar19 == 0.0001 || fVar19 < 0.0001 != NAN(fVar19)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uStack_28 = FUN_0c67ddfc(in_stack_000000c0);
      uVar21 = FUN_0c67ddfc(fVar16);
      uStack_38._1_1_ = '\0';
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc2000c);
      goto code_r0x0c6d414c;
    }
    if ((*(char *)(in_stack_000000e4 + 0x1e4) == '\0') || (uStack_38._1_1_ != '\0')) {
      if ((fVar7 != 60.0 && fVar7 < 60.0 == NAN(fVar7)) &&
         ((int)((uint)(fVar7 < 200.0) << 0x1f) < 0)) {
        if (in_stack_00000110 != '\0') {
          in_stack_000000e8 = fVar20;
          if ((uStack_34 < 3) &&
             (-1 < (int)((uint)((float)((ulonglong)unaff_d9 >> 0x20) < 1.5) << 0x1f))) {
            iVar12 = (uint)(fVar20 < fVar7) << 0x1f;
            in_stack_000000e8 = 1.5;
            if (-1 < iVar12) {
              in_stack_000000e8 = fVar7;
            }
            if (iVar12 < 0) {
              in_stack_000000e8 = fVar20;
            }
          }
          in_stack_00000110 = '\0';
        }
        fVar16 = in_stack_000000e8 - in_stack_00000100;
        uVar17 = (uint)in_stack_000000fc;
        if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
          fVar16 = -fVar16;
        }
        fVar18 = (float)(longlong)(int)uVar17;
        in_stack_000000ec = in_stack_000000ec + in_stack_000000f0;
        if (fVar18 != fVar16 && fVar18 < fVar16 == (NAN(fVar18) || NAN(fVar16))) {
          in_stack_000000e8 = in_stack_00000100;
        }
        FUN_0c6d3ca8(&stack0x000000e8);
        fVar16 = in_stack_000000e8 - in_stack_00000100;
        if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
          uVar17 = (uint)(fVar16 != -6.0 && fVar16 < -6.0 == NAN(fVar16));
        }
        else {
          iVar12 = (uint)(fVar16 < 6.0) << 0x1f;
          if (iVar12 < 0) {
            uVar17 = 1;
          }
          if (-1 < iVar12) {
            uVar17 = 0;
          }
        }
        fVar18 = in_stack_00000100;
        if (uVar17 == 0) {
          fVar18 = in_stack_000000e8 + in_stack_00000108;
        }
      }
      goto code_r0x0c6d4160;
    }
code_r0x0c6d4260:
    fVar7 = (float)(in_stack_000000cc + in_stack_000000d0 + in_stack_000000d4);
    fVar16 = (float)in_stack_000000cc / fVar7;
    iVar12 = in_stack_000000e4 + 0x20;
    if (fVar16 == 0.7 || fVar16 < 0.7 != NAN(fVar16)) {
      fVar16 = (float)in_stack_000000d0 / fVar7;
      if (fVar16 == 0.7 || fVar16 < 0.7 != NAN(fVar16)) {
        fVar7 = (float)in_stack_000000d4 / fVar7;
        if (fVar7 == 0.7 || fVar7 < 0.7 != NAN(fVar7)) {
          start_btmsg_client(&stack0x00000040,iVar12,0x40);
          in_stack_000000c4 = 1.0;
        }
        else {
          start_btmsg_client(&stack0x00000080,iVar12,0x40);
          in_stack_000000c8 = 1.0;
        }
      }
      else {
        start_btmsg_client(&stack0x00000040,iVar12,0x40);
        in_stack_000000c4 = 1.0;
      }
    }
    else {
      start_btmsg_client(pfVar15,iVar12,0x40);
    }
    in_stack_000000c0 = 0.0;
    pfVar11 = pfVar15;
    do {
      fVar7 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      in_stack_000000c0 = in_stack_000000c0 + fVar7;
    } while (pfVar11 != pfStack00000004);
    iVar12 = 0;
    do {
      fVar7 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
        uVar21 = FUN_0c67ddfc(fVar7);
        uStack_30 = uVar21;
        FUN_0c36f218(2,0x2cc20004,0x2cc20094,(int)cRam2cd5489a);
      }
      iVar14 = in_stack_000000e4;
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0x33);
    iVar12 = in_stack_000000e4 + 0x20;
    if (in_stack_000000c4 == 0.0 || in_stack_000000c4 < 0.0 != NAN(in_stack_000000c4)) {
      if (in_stack_000000c8 != 0.0 && in_stack_000000c8 < 0.0 == NAN(in_stack_000000c8)) {
        FUN_0c36f218(2,0x2cc20004,0x2cc200bc);
        start_btmsg_client(iVar12,&stack0x00000080,0x40);
      }
    }
    else {
      FUN_0c36f218(2,0x2cc20004,0x2cc200a8);
      start_btmsg_client(iVar12,&stack0x00000040,0x40);
    }
    fVar7 = *(float *)(iVar14 + 0x20);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x24);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x28);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x2c);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x30);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x34);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x38);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x3c);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x40);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x44);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x48);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x4c);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x50);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x54);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x58);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar7 = *(float *)(iVar14 + 0x5c);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      uVar21 = FUN_0c67ddfc(fVar7);
      uStack_30 = uVar21;
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
  }
  else {
code_r0x0c6d414c:
    if ((*(char *)(in_stack_000000e4 + 0x1e4) != '\0') && (uStack_38._1_1_ == '\0'))
    goto code_r0x0c6d4260;
  }
  fVar7 = 0.0;
code_r0x0c6d4160:
  fVar20 = fVar18 - fVar20;
  if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
    bVar1 = fVar20 <= -10.0;
  }
  else if (fVar20 < 10.0 == NAN(fVar20)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    return fVar18;
  }
  iVar12 = (int)cRam2cd5489a;
  FUN_0c67ddfc((int)(unaff_d8 >> 0x20));
  FUN_0c67ddfc();
  FUN_0c67ddfc(fVar18);
  uStack_28 = FUN_0c67ddfc();
  uVar21 = FUN_0c67ddfc(fVar7);
  uStack_30 = uVar21;
  FUN_0c36f218(2,0x2cc20004,0x2cc200e0,iVar12);
  return fVar18;
}


