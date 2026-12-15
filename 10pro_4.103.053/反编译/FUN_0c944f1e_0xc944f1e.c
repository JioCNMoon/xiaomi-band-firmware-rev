// FUN_0c944f1e @ 0xc944f1e  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c944f1e(int param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint *puVar7;
  int iVar8;
  int extraout_r1;
  undefined4 *extraout_r1_00;
  int extraout_r1_01;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  code *pcVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 unaff_r6;
  int *piVar18;
  undefined4 uVar19;
  uint unaff_r8;
  uint uVar20;
  undefined4 unaff_r9;
  int unaff_r11;
  int in_r12;
  undefined4 uVar21;
  bool bVar22;
  int iStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  int *piStack_5c;
  uint uStack_58;
  short sStack_1e;
  undefined4 auStack_1c [2];
  
  sStack_1e = param_4;
  iVar3 = FUN_0c944c4c();
  if (iVar3 == 0) {
    FUN_0ca4ef40(0x1104,0,0x2cce3b24,0x2ce0c540);
  }
  else {
    FUN_0ca4ef40(0x1104,0,0x2cce3b08,0x2ce0c540);
  }
  iVar3 = 10;
  do {
    iVar4 = FUN_0c944824(param_1,0);
    if (iVar4 == 0) break;
    FUN_0ca545cc(10000);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar5 = (undefined4 *)FUN_0c94493c(param_1,300,&sStack_1e);
  if ((int)puVar5 < 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce3b44,0x2ce0c540);
    return 0;
  }
  if (sStack_1e == 0x55aa) {
    *(undefined1 *)(param_1 + 0x1b) = 1;
    FUN_0c94493c(param_1,0x12,param_1 + 2);
    FUN_0c94493c(param_1,0x121,param_1 + 4);
    FUN_0c94493c(param_1,0x13,param_1 + 0xc);
    FUN_0c94493c(param_1,0x14,param_1 + 6);
    FUN_0c94493c(param_1,0x20,param_1 + 0xe);
    FUN_0c94493c(param_1,0x60,param_1 + 0x10);
    FUN_0c94493c(param_1,0x61,param_1 + 0x12);
    uVar13 = *(short *)(param_1 + 0x10) * *(short *)(param_1 + 0x12);
    *(ushort *)(param_1 + 0x16) = uVar13;
    if (99 < uVar13) {
      iVar9 = 0;
      FUN_0ca3dfe4(0x2cce3904,0x3f6);
      *puVar5 = unaff_r6;
      piVar18 = (int *)(iVar9 << 0xf);
      uVar16 = *(int *)(iVar9 << 0xe) * 0x10 - 0x3c;
      iVar4 = iVar9 * 0x40000;
      iVar3 = iVar9 * 0x40 + -4;
      uStack_58 = 0;
      uVar20 = unaff_r8;
      uStack_64 = uVar16;
      iStack_60 = iVar9;
      piStack_5c = piVar18;
      if (iVar4 == 0) {
        FUN_0ca3dfe4(0x2cce3904,0x911,0);
LAB_0c945aa0:
        FUN_0ca4ef40(0x1103,0,0x2cce4034,0x2ce0c60c);
        goto LAB_0c94548c;
      }
      iStack_98 = *(int *)(iVar4 + 0x54);
      if (iStack_98 == 0) {
        FUN_0ca3dfe4(0x2cce3904,0x913,0);
        goto LAB_0c945abc;
      }
      if (*(char *)(iVar4 + 0x85) != '\0') {
        *(undefined1 *)(iVar4 + 0x85) = 0;
        FUN_0ca6c3d8(1,iVar4 + 0x88);
        iVar3 = extraout_r1;
      }
      iVar9 = iVar4 + 0x110;
      FUN_0c9f3454(iVar9,iVar3);
      piVar18 = (int *)(iVar4 + 0x44);
      while (iVar3 = FUN_0ca42b98(piVar18), iVar3 != 0) {
        if (iVar3 != -0x7d) {
          FUN_0ca3dfe4(0x2cce3904,0x920,0);
          goto LAB_0c94536a;
        }
      }
      uVar20 = 0xe631;
      unaff_r9 = 100000;
      iStack_84 = 1;
      iStack_88 = iVar9;
LAB_0c9451a4:
      iVar3 = *(int *)(iVar4 + 0x54);
      if (*(ushort *)(iVar4 + 0x14) == uVar20) {
        iVar9 = 0x100;
        uStack_90 = 0x102;
        iStack_8c = 0x100;
      }
      else if (*(ushort *)(iVar4 + 0x14) == 0xe722) {
        iVar9 = 0x80;
        uStack_90 = 0x82;
        iStack_8c = 0x80;
      }
      else {
        iVar9 = 8;
        uStack_90 = 10;
        iStack_8c = 8;
      }
      (**(code **)(iVar3 + 0x1c))(iVar3,0);
      FUN_0ca545cc(unaff_r9);
      (**(code **)(iVar3 + 0x1c))(iVar3,1);
      FUN_0ca545cc(50000);
      (**(code **)(iVar3 + 0x10))(iVar3,0);
      if (*(ushort *)(iVar4 + 0x14) == uVar20) {
        uStack_78 = 0x1c000;
        iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if (iVar3 < 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce3ca4,0x2ce0c5ec);
        }
        else {
          FUN_0ca545cc(13000);
          iVar3 = FUN_0c944824(iVar4,0xc004);
          if (iVar3 < 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce3cdc,0x2ce0c5ec);
          }
          else {
            FUN_0ca545cc(10000);
            iVar3 = FUN_0c944824(iVar4,0x1d5);
            if (iVar3 < 0) {
              FUN_0ca4ef40(0x1103,0,0x2cce3d14,0x2ce0c5ec);
            }
            else {
              FUN_0ca545cc(26000);
              uStack_78 = 0x1c000;
              iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
              if (iVar3 < 0) {
                FUN_0ca4ef40(0x1103,0,0x2cce3d48,0x2ce0c5ec);
              }
              else {
                FUN_0ca545cc(13000);
                iVar3 = FUN_0c944824(iVar4,0xc004);
                if (iVar3 < 0) {
                  FUN_0ca4ef40(0x1103,0,0x2cce3d84,0x2ce0c5ec);
                }
                else {
                  FUN_0ca545cc(10000);
                  uStack_78 = 0x1c002;
                  iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
                  if (iVar3 < 0) {
                    FUN_0ca4ef40(0x1103,0,0x2cce3dc0,0x2ce0c5ec);
                  }
                  else {
                    FUN_0ca545cc(28000);
                    uStack_78 = 0x1d0;
                    iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
                    if (iVar3 < 0) {
                      FUN_0ca4ef40(0x1103,0,0x2cce3df8,0x2ce0c5ec);
                    }
                    else {
                      FUN_0ca545cc(10000);
                      uStack_78 = 0x1c002;
                      iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
                      if (iVar3 < 0) {
                        FUN_0ca4ef40(0x1103,0,0x2cce3e30,0x2ce0c5ec);
                      }
                      else {
                        FUN_0ca545cc(10000);
                        uStack_78 = 0x1c003;
                        iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
                        if (iVar3 < 0) {
                          FUN_0ca4ef40(0x1103,0,0x2cce3e68,0x2ce0c5ec);
                        }
                        else {
                          FUN_0ca545cc(15000);
                          iVar3 = FUN_0c944824(iVar4,0x1df);
                          if (iVar3 < 0) {
                            FUN_0ca4ef40(0x1103,0,0x2cce3ea0,0x2ce0c5ec);
                          }
                          else {
                            FUN_0ca545cc(110000);
                            uStack_78 = 0x201d0;
                            iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
                            if (iVar3 < 0) {
                              FUN_0ca4ef40(0x1103,0,0x2cce3ed8,0x2ce0c5ec);
                            }
                            else {
                              FUN_0ca545cc(15000);
                              uStack_78 = 0x101de;
                              iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
                              if (iVar3 < 0) {
                                FUN_0ca4ef40(0x1103,0,0x2cce3f18,0x2ce0c5ec);
                              }
                              else {
                                FUN_0ca545cc(15000);
                                uStack_78 = 0x101d4;
                                iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
                                if (iVar3 < 0) {
                                  FUN_0ca4ef40(0x1103,0,0x2cce3f58,0x2ce0c5ec);
                                }
                                else {
                                  FUN_0ca545cc(15000);
                                  uStack_78 = 0x1001d3;
                                  iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
                                  if (-1 < iVar3) {
                                    FUN_0ca545cc(25000);
                                    FUN_0ca4ef40(0x1104,0,0x2cce3fd4,0x2ce0c5ec);
                                    goto LAB_0c94577e;
                                  }
                                  FUN_0ca4ef40(0x1103,0,0x2cce3f94,0x2ce0c5ec);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        FUN_0ca4ef40(0x1103,0,0x2cce4008,0x2ce0c60c);
        goto LAB_0c945cd2;
      }
      if (*(ushort *)(iVar4 + 0x14) == 0xe722) {
        if (*(char *)(iVar4 + 0x1b) != '\0') {
          uVar16 = FUN_0c944824(iVar4,2);
          if ((int)uVar16 < 0) goto LAB_0c945aa0;
          FUN_0ca545cc(10000);
        }
        uVar16 = FUN_0c944824(iVar4,0x1d5);
        if ((int)uVar16 < 0) {
LAB_0c94547e:
          FUN_0ca4ef40(0x1103,0,0x2cce4060,0x2ce0c60c);
          goto LAB_0c94548c;
        }
        FUN_0ca545cc(5000);
        uStack_78 = 0x1c000;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) {
LAB_0c9454ba:
          FUN_0ca4ef40(0x1103,0,0x2cce4090,0x2ce0c60c);
          goto LAB_0c94548c;
        }
        FUN_0ca545cc(10);
        uVar16 = FUN_0c944824(iVar4,0xc004);
        if ((int)uVar16 < 0) {
LAB_0c945954:
          FUN_0ca4ef40(0x1103,0,0x2cce40c8,0x2ce0c60c);
          goto LAB_0c94548c;
        }
        FUN_0ca545cc(10);
        uStack_78 = 0x1c002;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) {
LAB_0c945934:
          FUN_0ca4ef40(0x1103,0,0x2cce40fc,0x2ce0c60c);
          goto LAB_0c94548c;
        }
        FUN_0ca545cc(5000);
        uStack_78 = 0x80c011;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce412c,0x2ce0c60c);
          goto LAB_0c94548c;
        }
        FUN_0ca545cc(5000);
        uStack_78 = uRam2ce0c870;
        uStack_74 = (uint *)uRam2ce0c874;
        uStack_70 = CONCAT22(uStack_70._2_2_,(short)uRam2ce0c878);
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,10);
        if ((int)uVar16 < 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce4158,0x2ce0c60c);
          goto LAB_0c94548c;
        }
        FUN_0ca545cc(5000);
        uStack_7c = 0x1c003;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_7c,4);
        if ((int)uVar16 < 0) {
LAB_0c945944:
          FUN_0ca4ef40(0x1103,0,0x2cce4188,0x2ce0c60c);
          goto LAB_0c94548c;
        }
        uVar16 = FUN_0c944824(iVar4,0x1df);
        if ((int)uVar16 < 0) goto LAB_0c945ac8;
        FUN_0ca545cc(100000);
        uStack_7c = 0x201d0;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_7c,4);
        if ((int)uVar16 < 0) {
LAB_0c945af8:
          FUN_0ca4ef40(0x1103,0,0x2cce41d8,0x2ce0c60c);
          goto LAB_0c9458ae;
        }
        uStack_7c = 0x4001d3;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_7c,4);
        if ((int)uVar16 < 0) {
LAB_0c945b36:
          FUN_0ca4ef40(0x1103,0,0x2cce4204,0x2ce0c60c);
          goto LAB_0c9458ae;
        }
        uStack_7c = 0x101d4;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_7c,4);
        if ((int)uVar16 < 0) {
LAB_0c945ae8:
          FUN_0ca4ef40(0x1103,0,0x2cce4230,0x2ce0c60c);
          goto LAB_0c9458ae;
        }
        uStack_7c = 0x101de;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_7c,4);
      }
      else {
LAB_0c94536a:
        uVar16 = FUN_0c944824(iVar4,0x1d5);
        if ((int)uVar16 < 0) goto LAB_0c94547e;
        FUN_0ca545cc(5000);
        uStack_78 = 0x1c000;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) goto LAB_0c9454ba;
        FUN_0ca545cc(10);
        uVar16 = FUN_0c944824(iVar4,0xc004);
        if ((int)uVar16 < 0) goto LAB_0c945954;
        FUN_0ca545cc(10);
        uStack_78 = 0x1c002;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) goto LAB_0c945934;
        FUN_0ca545cc(5000);
        FUN_0ca4ef40(0x1104,0,0x2cce4288,0x2ce0c60c);
        uStack_78 = 0x1c003;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) goto LAB_0c945944;
        uVar16 = FUN_0c944824(iVar4,0x1df);
        if ((int)uVar16 < 0) goto LAB_0c945ac8;
        FUN_0ca545cc(100000);
        uStack_78 = 0x201d0;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) goto LAB_0c945af8;
        uStack_78 = 0x4001d3;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) goto LAB_0c945b36;
        uStack_78 = 0x101d4;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
        if ((int)uVar16 < 0) goto LAB_0c945ae8;
        uStack_78 = 0x101de;
        uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
      }
      if ((int)uVar16 < 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce425c,0x2ce0c60c);
        goto LAB_0c9458ae;
      }
      FUN_0ca545cc(1000);
LAB_0c94577e:
      FUN_0ca4ef40(0x1104,0,0x2cce42a4,0x2ce0c60c);
      if (*(int *)(iVar4 + 0x38) != 0) {
        uVar14 = 0;
        do {
          iVar3 = *(int *)(iVar4 + 0x3c);
          iVar8 = *(int *)(*(int *)(iVar4 + 0x54) + 4);
          uStack_78 = *(undefined4 *)(iVar8 + 0xc);
          uStack_74._0_3_ = CONCAT12(7,*(undefined2 *)(iVar8 + 8));
          iVar8 = *(int *)(*(int *)(iVar4 + 0x54) + 4);
          puVar6 = (undefined2 *)FUN_0ca58054(uStack_90);
          if (puVar6 == (undefined2 *)0x0) {
            FUN_0ca4ef40(0x1103,0,0x2cce42cc,0x2ce0c5d8,uStack_90);
            uVar16 = 0xfffffff4;
LAB_0c94589e:
            FUN_0ca4ef40(0x1103,0,0x2cce4304,0x2ce0c60c,uVar14);
            goto LAB_0c9458ae;
          }
          *puVar6 = 0x1d1;
          func_0x0c595e30(puVar6 + 1,iVar3 + uVar14,iStack_8c);
          iVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar8 + 4),&uStack_78,puVar6,iVar9 + 2);
          if (iVar3 < 0) {
            (**(code **)(*(int *)**(undefined4 **)(iVar8 + 4) + 4))();
            FUN_0ca4ef40(0x1103,0,0x2cce38c0,0x2ce0c5d8,iVar3);
            FUN_0ca57f88(puVar6);
            uVar16 = 0xfffffffb;
            goto LAB_0c94589e;
          }
          FUN_0ca57f88(puVar6);
          if (*(short *)(iVar4 + 0x14) != -0x19cf) {
            FUN_0ca545cc(1000);
            iVar3 = 0x7d1;
            while (iVar8 = (**(code **)(*(int *)(iVar4 + 0x54) + 0x20))(), iVar8 == 0) {
              iVar3 = iVar3 + -1;
              if (iVar3 == 0) {
                FUN_0ca4ef40(0x1103,0,0x2cce433c,0x2ce0c60c);
                goto LAB_0c9458ec;
              }
              FUN_0ca545cc(1000);
            }
          }
          uVar14 = uVar14 + iStack_8c;
          *(short *)(iVar4 + 0x18) = (short)((uVar14 * 0x5a) / *(uint *)(iVar4 + 0x38));
          FUN_0ca545cc(500);
        } while (uVar14 < *(uint *)(iVar4 + 0x38));
      }
      if (*(short *)(iVar4 + 0x14) != -0x19cf) {
        FUN_0ca545cc(10000);
        uVar16 = FUN_0c944824(iVar4,0x1dd);
        if ((int)uVar16 < 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce43ac,0x2ce0c60c);
          goto LAB_0c9458ae;
        }
        FUN_0ca545cc(1000);
        iVar3 = 0x7d1;
        while (iVar9 = (**(code **)(*(int *)(iVar4 + 0x54) + 0x20))(), iVar9 == 0) {
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce43cc,0x2ce0c60c);
LAB_0c9458ec:
            uVar16 = 0xffffff92;
            goto LAB_0c9458ae;
          }
          FUN_0ca545cc(1000);
        }
      }
      FUN_0ca4ef40(0x1104,0,0x2cce436c,0x2ce0c60c);
      if (*(short *)(iVar4 + 0x14) == -0x19cf) {
        FUN_0ca545cc(17000);
        iVar3 = FUN_0c944824(iVar4,0x1dd);
        if (iVar3 < 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce43f8,0x2ce0c5bc);
        }
        else {
          FUN_0ca545cc(64000);
          uStack_78 = 0xc003;
          iVar3 = FUN_0c9448b4(iVar4,&uStack_78,4);
          if (iVar3 < 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce442c,0x2ce0c5bc);
          }
          else {
            FUN_0ca545cc(12000);
            iVar3 = FUN_0c944824(iVar4,0x1d0);
            if (-1 < iVar3) {
              FUN_0ca545cc(18000);
              FUN_0ca4ef40(0x1104,0,0x2cce449c,0x2ce0c5bc);
              goto LAB_0c945a0c;
            }
            FUN_0ca4ef40(0x1103,0,0x2cce4464,0x2ce0c5bc);
          }
        }
        FUN_0ca4ef40(0x1103,0,0x2cce44d0,0x2ce0c60c);
LAB_0c945cd2:
        uVar16 = 0xfffffffb;
        goto LAB_0c9458ae;
      }
      uStack_78 = 0xc003;
      uVar16 = FUN_0c9448b4(iVar4,&uStack_78,4);
      if ((int)uVar16 < 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce44fc,0x2ce0c60c);
        goto LAB_0c9458ae;
      }
      FUN_0ca4ef40(0x1104,0,0x2cce4528,0x2ce0c60c);
      uVar16 = FUN_0c944824(iVar4,0x1d0);
      if ((int)uVar16 < 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce4548,0x2ce0c60c);
        goto LAB_0c9458ae;
      }
LAB_0c945a0c:
      iVar3 = *(int *)(iVar4 + 0x54);
      uVar16 = 0;
      (**(code **)(iVar3 + 0x1c))(iVar3,1);
      FUN_0ca545cc(20000);
      (**(code **)(iVar3 + 0x1c))(iVar3,0);
      FUN_0ca545cc(100000);
      (**(code **)(iVar3 + 0x1c))(iVar3,1);
      FUN_0ca545cc(50000);
      FUN_0ca545cc(100000);
      iVar9 = FUN_0c94493c(iVar4,300,&stack0xffffff82);
      uVar16 = uVar16 >> 0x10;
      uVar14 = uVar16;
      iVar3 = iVar9;
      FUN_0ca4ef40(0x1104,0,0x2cce456c,0x2ce0c60c,uVar16,iVar9);
      if (iVar9 < 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce45ac,0x2ce0c60c,uVar14,iVar3);
        goto LAB_0c945cd2;
      }
      if (uVar16 != 0x55aa) {
        FUN_0ca4ef40(0x1103,0,0x2cce45e4,0x2ce0c60c,uVar14,iVar3);
        uVar16 = 0xfffffff5;
        goto LAB_0c9458ae;
      }
      FUN_0c944f1c(iVar4);
      *(short *)(iVar4 + 0x18) = *(short *)(iVar4 + 0x18) + 1;
      uStack_7c = uStack_7c & 0xffff0000;
      iVar9 = FUN_0c94493c(iVar4,0x162,&uStack_7c);
      if (iVar9 == 0) {
        uVar13 = (ushort)*(byte *)(iVar4 + 0x82) | (ushort)uStack_7c & 0xfffe;
        uStack_7c = CONCAT22(uStack_7c._2_2_,uVar13);
        uStack_78 = CONCAT22(uVar13,0x162);
        FUN_0c9448b4(iVar4,&uStack_78,4);
      }
      else {
        FUN_0ca4ef40(0x1103,0,0x2cce460c,0x2ce0c60c,uVar14,iVar3);
      }
      iVar3 = FUN_0c94493c(iVar4,0x116,&uStack_7c);
      if (iVar3 == 0) {
        uVar13 = -(ushort)*(byte *)(iVar4 + 0x83) & 2 | (ushort)uStack_7c & 0xfffd;
      }
      else {
        FUN_0ca4ef40(0x1103,0,0x2cce4648,0x2ce0c60c);
        iVar3 = FUN_0c94493c(iVar4,0x116,&uStack_7c);
        if (iVar3 != 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce4648,0x2ce0c60c);
          goto LAB_0c945cb6;
        }
        uVar13 = (ushort)uStack_7c;
      }
      uStack_78 = CONCAT22(uVar13 & 0xfffb | -(ushort)*(byte *)(iVar4 + 0x84) & 4,0x116);
      FUN_0c9448b4(iVar4,&uStack_78,4);
LAB_0c945cb6:
      (**(code **)(iStack_98 + 0x10))(iStack_98,1);
      uVar2 = 100;
      do {
        uVar16 = 0;
        iVar3 = *(int *)(iVar4 + 0x3c);
        *(undefined2 *)(iVar4 + 0x18) = uVar2;
        *(undefined1 *)(iVar4 + 0x1a) = 0;
        if (iVar3 != 0) {
          iVar3 = FUN_0ca57f88();
          *(undefined4 *)(iVar4 + 0x3c) = 0;
          *(undefined1 *)(iVar4 + 0x40) = 0;
          *(undefined4 *)(iVar4 + 0x38) = 0;
        }
        iVar9 = *piVar18;
        if (-1 < *(int *)(iVar4 + 0x48) << 0x1d) {
          if (iVar9 < 0) {
LAB_0c945964:
            FUN_0ca67ffc(piVar18);
          }
          else if (iVar9 != 0x7fffffff) {
            ExclusiveAccess(piVar18);
            iVar8 = *piVar18;
            if (iVar8 == iVar9) {
              *piVar18 = iVar9 + 1;
              iVar3 = 0;
            }
            if (iVar8 != iVar9 || iVar3 != 0) goto LAB_0c945964;
          }
          uVar16 = uStack_58;
          if (*(char *)(iVar4 + 0x85) == '\0') {
            *(undefined1 *)(iVar4 + 0x85) = 1;
            FUN_0ca6c144(1,iVar4 + 0x88,&UNK_0c9465e9,iVar4,10000,0);
            uVar16 = uStack_58;
          }
          piVar18 = piStack_5c;
          iVar3 = iStack_60;
          uStack_58 = uStack_64;
          if (iStack_88 == 0) {
            FUN_0ca3dfe4(0x2ccf76d4,399,0);
          }
          else {
            uVar20 = *(uint *)(iStack_88 + 0x60);
            unaff_r8 = (uint)*(char *)(iStack_88 + 100);
            uVar10 = FUN_0c9f3fd4(uVar20);
            if (*(int *)(iStack_88 + 0x68) != 0) {
              iVar4 = *(int *)(iStack_88 + 0x68) + -1;
              *(int *)(iStack_88 + 0x68) = iVar4;
              if (iVar4 == 0) {
                iVar4 = *(int *)(iStack_88 + 0x6c);
                piVar11 = *(int **)(iStack_88 + 0x70);
                if (piVar11 == (int *)0x0) {
                  *(int *)((unaff_r8 + uVar20 * 0x20) * 8 + 0x200ee2d4) = iVar4;
                }
                else {
                  *piVar11 = iVar4;
                }
                if (iVar4 == 0) {
                  *(int **)((unaff_r8 + uVar20 * 0x20) * 8 + 0x200ee2d8) = piVar11;
                }
                else {
                  *(int **)(iVar4 + 4) = piVar11;
                }
                *(undefined4 *)(iStack_88 + 0x6c) = 0;
                *(undefined4 *)(iStack_88 + 0x70) = 0;
                FUN_0ca61c8c(&uStack_68);
                uVar14 = uStack_68 - *(uint *)(iStack_88 + 0x98);
                iVar4 = (uStack_64 - *(int *)(iStack_88 + 0x9c)) -
                        (uint)(uStack_68 < *(uint *)(iStack_88 + 0x98));
                iVar9 = iStack_60 - *(int *)(iStack_88 + 0xa0);
                if (iVar9 < 0) {
                  bVar22 = uVar14 == 0;
                  uVar14 = uVar14 - 1;
                  iVar9 = iVar9 + 1000000000;
                  iVar4 = iVar4 - (uint)bVar22;
                }
                if (iVar4 < 0) {
                  iVar9 = 0;
                  uVar14 = 0;
                  iVar4 = 0;
                }
                uVar15 = uVar14 + *(uint *)(iStack_88 + 0xa8);
                iVar9 = iVar9 + *(int *)(iStack_88 + 0xb0);
                iVar4 = iVar4 + *(int *)(iStack_88 + 0xac) +
                                (uint)CARRY4(uVar14,*(uint *)(iStack_88 + 0xa8));
                if (999999999 < iVar9) {
                  bVar22 = 0xfffffffe < uVar15;
                  uVar15 = uVar15 + 1;
                  iVar9 = iVar9 + -1000000000;
                  iVar4 = iVar4 + (uint)bVar22;
                }
                *(uint *)(iStack_88 + 0xa8) = uVar15;
                *(int *)(iStack_88 + 0xac) = iVar4;
                *(int *)(iStack_88 + 0xb0) = iVar9;
              }
              FUN_0c9f3ffc(uVar20,uVar10);
              uVar14 = uStack_58;
              if (*(char *)(uVar20 * 0x100 + 0x200ee391) == '\0') {
                return uVar20;
              }
              uVar15 = 0;
              bVar22 = (bool)isCurrentModePrivileged();
              if (bVar22) {
                uVar15 = getCurrentExceptionNumber();
                uVar15 = uVar15 & 0x1f;
              }
              if (uVar15 != 0) {
                uVar16 = FUN_0ca6c144(0,uVar20 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar20);
                return uVar16;
              }
              uStack_64 = uStack_58;
              iStack_60 = iVar3;
              piStack_5c = piVar18;
              uStack_58 = uVar16;
              if (uVar20 < 2) {
                uStack_78 = FUN_0c9f3fd4();
                unaff_r11 = 0x200ee2c8;
                iVar4 = uVar20 * 0x100 + 0x200ee2c8;
                pcVar12 = *(code **)(*(int *)(uVar20 * 0x100 + 0x200ee3b0) + 0xc);
                iStack_6c = uVar20 << 8;
                if (pcVar12 == (code *)0x0) {
                  uStack_74 = (uint *)FUN_0c9f395c(uVar20,0);
                  if (uStack_74 != (uint *)0x0) {
LAB_0c9f3d30:
                    iVar3 = (int)*(char *)(uVar20 * 0x100 + 0x200ee2c8);
                    FUN_0c9f395c(uVar20,iVar3,1);
                    goto LAB_0c9f3c3e;
                  }
                  FUN_0c9f37a0(iVar4,*(undefined1 *)(uVar20 * 0x100 + 0x200ee2c8),0);
                  iVar3 = 0;
                }
                else {
                  iVar3 = (*pcVar12)(uVar20);
                  if (iVar3 == -1) {
                    FUN_0c9f37a0(iVar4,*(undefined1 *)(uVar20 * 0x100 + 0x200ee2c8),0xffffffff);
                    uStack_74 = (uint *)0x0;
                  }
                  else {
                    uStack_74 = (uint *)FUN_0c9f395c(uVar20,iVar3,0);
                    if (uStack_74 != (uint *)0x0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
                    iVar9 = uVar20 * 0x100;
                    piVar18 = (int *)(iVar9 + 0x200ee2c8);
                    iStack_6c = iVar9;
                    FUN_0c9f37a0(iVar4,*(undefined1 *)(iVar9 + 0x200ee2c8),iVar3);
                    if ((int)(uint)*(byte *)(iStack_6c + 0x200ee2c8) < iVar3) {
                      iVar4 = *(int *)(iVar9 + 0x200ee2d0);
                      uVar14 = uVar20;
                      if (iVar4 == 0) goto LAB_0c9f3d70;
                      uStack_70 = 0;
                      goto LAB_0c9f3c80;
                    }
                  }
                }
                piVar18 = *(int **)(iStack_6c + 0x200ee2cc);
                if (piVar18 == (int *)0x0) goto LAB_0c9f3d08;
                uStack_70 = 0;
                goto LAB_0c9f3cec;
              }
              FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
              pcVar12 = *(code **)(piVar18[0x3a] + 8);
              uVar20 = uVar14;
              goto joined_r0x0c9f3ca6;
            }
          }
          FUN_0ca3dfe4(0x2ccf76d4,0x199);
          puVar17 = (uint *)extraout_r1_00[4];
          uVar16 = extraout_r1_00[5];
          uVar10 = extraout_r1_00[6];
          uVar19 = extraout_r1_00[7];
          FUN_0ca3dfe4(*extraout_r1_00,extraout_r1_00[1],extraout_r1_00[2],extraout_r1_00[3] + -0x9a
                      );
          iVar4 = 0;
          uVar21 = 0xc9f3389;
          iVar3 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
          *(char *)(iVar4 + 0x1b) = (char)puVar17;
          uStack_7c = uVar16;
          uStack_78 = uVar10;
          uStack_74 = (uint *)uVar19;
          uStack_70 = unaff_r8;
          iStack_6c = uVar21;
          if (iVar3 == 0) {
            uVar20 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
            uVar20 = uVar20 >> 0x1c;
            do {
              if (uVar20 == 0) {
                return 0;
              }
              pcVar12 = *(code **)(unaff_r8 + 0xc);
              while (pcVar12 != (code *)0x0) {
                uVar20 = (*pcVar12)(unaff_r8,uVar10,uVar16);
                unaff_r8 = *(uint *)(unaff_r8 + 4);
                if (unaff_r8 == 0) {
                  return uVar20;
                }
                if (uVar20 != 0) {
                  return uVar20;
                }
                pcVar12 = *(code **)(unaff_r8 + 0xc);
              }
              unaff_r8 = *(uint *)(unaff_r8 + 4);
              uVar20 = unaff_r8;
            } while( true );
          }
          uVar16 = *(uint *)(iVar3 + 0x60);
          cVar1 = *(char *)(iVar3 + 100);
          uVar10 = FUN_0c9f3fd4(uVar16);
          if (*(int *)(iVar3 + 0x68) == 0) goto LAB_0c9f33c0;
          iVar4 = *(int *)(iVar3 + 0x6c);
          piVar18 = *(int **)(iVar3 + 0x70);
          if (piVar18 == (int *)0x0) {
            *(int *)(((int)cVar1 + uVar16 * 0x20) * 8 + 0x200ee2d4) = iVar4;
            if (iVar4 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
            *(int **)(iVar4 + 4) = piVar18;
          }
          else {
            *piVar18 = iVar4;
            if (iVar4 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
            *(int **)(((int)cVar1 + uVar16 * 0x20) * 8 + 0x200ee2d8) = piVar18;
          }
          *(undefined4 *)(iVar3 + 0x6c) = 0;
          *(undefined4 *)(iVar3 + 0x70) = 0;
LAB_0c9f33c0:
          *(undefined4 *)(iVar3 + 0x68) = 0;
          if (uVar16 == 0) {
            FUN_0ca6c034(iVar3 + 0x78);
            piVar18 = *(int **)(iVar3 + 0x94);
            iVar4 = *(int *)(iVar3 + 0x60);
            iVar9 = *(int *)(iVar3 + 0x90);
            uStack_70 = (uint)uStack_74;
          }
          else {
            FUN_0ca6c348(0,iVar3 + 0x78);
            piVar18 = *(int **)(iVar3 + 0x94);
            iVar4 = *(int *)(iVar3 + 0x60);
            iVar9 = *(int *)(iVar3 + 0x90);
            uStack_70 = (uint)uStack_74;
          }
          if (piVar18 == (int *)0x0) {
            *(int *)(iVar4 * 0x100 + 0x200ee2f4) = iVar9;
          }
          else {
            *piVar18 = iVar9;
          }
          if (iVar9 == 0) {
            *(int **)(iVar4 * 0x100 + 0x200ee2f8) = piVar18;
          }
          else {
            *(int **)(iVar9 + 4) = piVar18;
          }
          *(undefined4 *)(iVar3 + 0x90) = 0;
          *(undefined4 *)(iVar3 + 0x94) = 0;
          if (uVar16 == 0) {
            bVar22 = (bool)isCurrentModePrivileged();
            if (bVar22) {
              setBasePriority(uVar10);
            }
            return uVar16;
          }
          iVar3 = uVar16 * 0x100;
          puVar7 = (uint *)(iVar3 + 0x200ee3b4);
          uStack_78 = 0x200ee3b4;
          uVar16 = *puVar7 & 0x7fffffff;
          if (uVar16 == 0x7fffffff) {
            uVar16 = 0xffffffff;
          }
          uStack_74 = puVar17;
          if (*(uint *)(iRam200b8060 + 0x34) == uVar16) {
            if (*(int *)(iVar3 + 0x200ee3c4) != 0) {
              iVar4 = *(int *)(iVar3 + 0x200ee3c4) + -1;
              *(int *)(iVar3 + 0x200ee3c4) = iVar4;
              if (iVar4 == 0) {
                ExclusiveAccess(puVar7);
                bVar22 = *puVar7 == (*puVar7 & 0x7fffffff);
                if (bVar22) {
                  *puVar7 = 0x7fffffff;
                  in_r12 = 0;
                }
                if (!bVar22 || in_r12 != 0) {
                  uVar16 = FUN_0ca67ffc();
                  if (-1 < (int)uVar16) {
                    return uVar16;
                  }
                  *(int *)(iVar3 + 0x200ee3c4) = *(int *)(iVar3 + 0x200ee3c4) + 1;
                  return uVar16;
                }
              }
              return 0;
            }
          }
          else {
            FUN_0ca3dfe4(0x2ccfc984,0x24e,0);
            puVar7 = puVar17;
          }
          uVar20 = 0xca4278d;
          uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
          *(undefined2 *)((int)puVar7 + 2) = uVar2;
          puVar5 = (undefined4 *)(extraout_r1_01 + 8);
          *puVar5 = 0;
          uVar16 = uRam0000000b & 0x7fffffff;
          if (uVar16 == 0x7fffffff) {
            uVar16 = 0xffffffff;
          }
          uVar14 = *(uint *)(iRam200b8060 + 0x34);
          if (uVar14 == uVar16) {
            *puVar5 = uRam0000001b;
            uRam0000001b = 0;
            ExclusiveAccess(0xb);
            bVar22 = uRam0000000b == (uRam0000000b & 0x7fffffff);
            if (bVar22) {
              uRam0000000b = 0x7fffffff;
              uVar14 = 0;
            }
            if (!bVar22 || uVar14 != 0) {
              uStack_7c = uVar20;
              uVar16 = FUN_0ca67ffc();
              if (-1 < (int)uVar16) {
                return uVar16;
              }
              uRam0000001b = *puVar5;
              return uVar16;
            }
          }
          return 0;
        }
LAB_0c945abc:
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c945ac8:
        FUN_0ca4ef40(0x1103,0,0x2cce41b4,0x2ce0c60c);
LAB_0c9458ae:
        *(undefined1 *)(iVar4 + 0x1b) = 0;
LAB_0c94548c:
        FUN_0ca4ef40(0x1103,0,0x2cce3c74,0x2ce0c680,iStack_84,3,uVar16);
        if ((uVar16 != 0xfffffff4) && (iStack_84 != 3)) goto code_r0x0c9454ae;
        (**(code **)(iStack_98 + 0x10))(iStack_98,1);
        FUN_0ca46938(&uStack_78,0x10,0x2cce4678,*(undefined2 *)(iVar4 + 2),
                     *(undefined2 *)(iVar4 + 4));
        if (*(short *)(iVar4 + 0x14) == -0x19dd) {
          uVar10 = 0x2cce3c5c;
        }
        else {
          uVar10 = 0x2cce3c64;
          if (*(short *)(iVar4 + 0x14) != -0x19cf) {
            uVar10 = 0x2cce3c6c;
          }
        }
        FUN_0c9ef2d8(0x1103,0,0x393981d7,0x2ce0c628,uVar10,&uStack_78,0x2cc81340,3,iStack_84,uVar16)
        ;
        uVar2 = 0xffff;
      } while( true );
    }
    FUN_0ca4ef40(0x1104,0,0x2cce3bb0,0x2ce0c540);
    if (*(short *)(param_1 + 10) == -0x19de) {
      auStack_1c[0] = 0x10019;
      FUN_0c9448b4(param_1,auStack_1c);
      auStack_1c[0] = 0x10010;
      FUN_0c9448b4(param_1,auStack_1c);
      auStack_1c[0] = 0x10015;
      FUN_0c9448b4(param_1,auStack_1c);
      auStack_1c[0] = 0x1d200c0;
      FUN_0c9448b4(param_1,auStack_1c);
      auStack_1c[0] = 0x1d200c1;
      FUN_0c9448b4(param_1,auStack_1c);
      auStack_1c[0] = 0xca0c0017;
      FUN_0c9448b4(param_1,auStack_1c);
      auStack_1c[0] = 0x3007e;
      FUN_0c9448b4(param_1,auStack_1c);
      auStack_1c[0] = 0x6400d4;
      FUN_0c9448b4(param_1,auStack_1c);
      FUN_0ca4ef40(0x1104,0,0x2cce3c3c,0x2ce0c540);
      auStack_1c[0] = 0x81f00f0;
      FUN_0c9448b4(param_1,auStack_1c);
    }
    iVar3 = 10;
    do {
      iVar4 = FUN_0c944824(param_1,3);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0ca545cc(10000);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    FUN_0ca4ef40(0x1103,0,0x2cce3b70,0x2ce0c540);
  }
  return 0;
LAB_0c9f3c80:
  do {
    if (*(code **)(iVar4 + 0x14) == (code *)0x0) {
      if (*(code **)(iVar4 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
      (**(code **)(iVar4 + 0x10))(iVar4,uVar20,iVar3);
      iVar4 = *(int *)(iVar4 + 4);
    }
    else {
      uStack_7c = 0;
      (**(code **)(iVar4 + 0x14))(iVar4,uVar20,iVar3,uStack_70,0);
LAB_0c9f3c7c:
      iVar4 = *(int *)(iVar4 + 4);
    }
  } while (iVar4 != 0);
  pcVar12 = *(code **)(*(int *)(iStack_6c + 0x200ee3b0) + 8);
joined_r0x0c9f3ca6:
  if (pcVar12 != (code *)0x0) {
    (*pcVar12)(uVar20,iVar3);
  }
  goto LAB_0c9f3cae;
code_r0x0c9454ae:
  iStack_84 = iStack_84 + 1;
  FUN_0ca545cc(100000);
  goto LAB_0c9451a4;
LAB_0c9f3cec:
  do {
    if ((code *)piVar18[5] == (code *)0x0) {
      if ((code *)piVar18[4] == (code *)0x0) goto LAB_0c9f3ce8;
      (*(code *)piVar18[4])(piVar18,uVar20,iVar3);
      piVar18 = (int *)*piVar18;
    }
    else {
      uStack_7c = 0;
      (*(code *)piVar18[5])(piVar18,uVar20,iVar3,uStack_70,0);
LAB_0c9f3ce8:
      piVar18 = (int *)*piVar18;
    }
  } while (piVar18 != (int *)0x0);
LAB_0c9f3d08:
  pcVar12 = *(code **)(*(int *)(iStack_6c + 0x200ee3b0) + 8);
  if (pcVar12 != (code *)0x0) {
    (*pcVar12)(uVar20,iVar3);
  }
  if (iVar3 == -1) goto LAB_0c9f3d1e;
LAB_0c9f3cae:
  *(char *)(unaff_r11 + iStack_6c) = (char)iVar3;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(uVar20,uStack_78);
  return (uint)uStack_74;
}


