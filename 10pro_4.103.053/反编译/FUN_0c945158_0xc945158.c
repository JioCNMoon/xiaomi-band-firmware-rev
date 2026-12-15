// FUN_0c945158 @ 0xc945158  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c945158(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  undefined4 uVar8;
  code *pcVar9;
  ushort uVar10;
  uint uVar11;
  uint unaff_r4;
  uint *puVar12;
  int unaff_r5;
  int iVar13;
  int *unaff_r6;
  int *piVar14;
  undefined4 uVar15;
  uint unaff_r8;
  uint uVar16;
  undefined4 unaff_r9;
  int unaff_r11;
  int in_r12;
  undefined4 uVar17;
  bool bVar18;
  undefined4 *puVar19;
  int iStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  
  uVar4 = unaff_r4;
  piVar14 = unaff_r6;
  uVar16 = unaff_r8;
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce3904,0x911,0);
LAB_0c945aa0:
    FUN_0ca4ef40(0x1103,0,0x2cce4034,0x2ce0c60c);
    goto LAB_0c94548c;
  }
  iStack_58 = *(int *)(param_1 + 0x54);
  if (iStack_58 == 0) {
    FUN_0ca3dfe4(0x2cce3904,0x913,0);
    goto LAB_0c945abc;
  }
  if (*(char *)(param_1 + 0x85) != '\0') {
    *(undefined1 *)(param_1 + 0x85) = 0;
    FUN_0ca6c3d8(1,param_1 + 0x88);
  }
  iVar13 = param_1 + 0x110;
  FUN_0c9f3454(iVar13);
  piVar14 = (int *)(param_1 + 0x44);
  while (iVar3 = FUN_0ca42b98(piVar14), iVar3 != 0) {
    if (iVar3 != -0x7d) {
      FUN_0ca3dfe4(0x2cce3904,0x920,0);
      goto LAB_0c94536a;
    }
  }
  uVar16 = 0xe631;
  unaff_r9 = 100000;
  iStack_44 = 1;
  iStack_48 = iVar13;
LAB_0c9451a4:
  iVar3 = *(int *)(param_1 + 0x54);
  if (*(ushort *)(param_1 + 0x14) == uVar16) {
    iVar13 = 0x100;
    uStack_50 = 0x102;
    iStack_4c = 0x100;
  }
  else if (*(ushort *)(param_1 + 0x14) == 0xe722) {
    iVar13 = 0x80;
    uStack_50 = 0x82;
    iStack_4c = 0x80;
  }
  else {
    iVar13 = 8;
    uStack_50 = 10;
    iStack_4c = 8;
  }
  (**(code **)(iVar3 + 0x1c))(iVar3,0);
  FUN_0ca545cc(unaff_r9);
  (**(code **)(iVar3 + 0x1c))(iVar3,1);
  FUN_0ca545cc(50000);
  (**(code **)(iVar3 + 0x10))(iVar3,0);
  if (*(ushort *)(param_1 + 0x14) == uVar16) {
    uStack_38 = 0x1c000;
    iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
    if (iVar3 < 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce3ca4,0x2ce0c5ec);
    }
    else {
      FUN_0ca545cc(13000);
      iVar3 = FUN_0c944824(param_1,0xc004);
      if (iVar3 < 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce3cdc,0x2ce0c5ec);
      }
      else {
        FUN_0ca545cc(10000);
        iVar3 = FUN_0c944824(param_1,0x1d5);
        if (iVar3 < 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce3d14,0x2ce0c5ec);
        }
        else {
          FUN_0ca545cc(26000);
          uStack_38 = 0x1c000;
          iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
          if (iVar3 < 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce3d48,0x2ce0c5ec);
          }
          else {
            FUN_0ca545cc(13000);
            iVar3 = FUN_0c944824(param_1,0xc004);
            if (iVar3 < 0) {
              FUN_0ca4ef40(0x1103,0,0x2cce3d84,0x2ce0c5ec);
            }
            else {
              FUN_0ca545cc(10000);
              uStack_38 = 0x1c002;
              iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
              if (iVar3 < 0) {
                FUN_0ca4ef40(0x1103,0,0x2cce3dc0,0x2ce0c5ec);
              }
              else {
                FUN_0ca545cc(28000);
                uStack_38 = 0x1d0;
                iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
                if (iVar3 < 0) {
                  FUN_0ca4ef40(0x1103,0,0x2cce3df8,0x2ce0c5ec);
                }
                else {
                  FUN_0ca545cc(10000);
                  uStack_38 = 0x1c002;
                  iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
                  if (iVar3 < 0) {
                    FUN_0ca4ef40(0x1103,0,0x2cce3e30,0x2ce0c5ec);
                  }
                  else {
                    FUN_0ca545cc(10000);
                    uStack_38 = 0x1c003;
                    iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
                    if (iVar3 < 0) {
                      FUN_0ca4ef40(0x1103,0,0x2cce3e68,0x2ce0c5ec);
                    }
                    else {
                      FUN_0ca545cc(15000);
                      iVar3 = FUN_0c944824(param_1,0x1df);
                      if (iVar3 < 0) {
                        FUN_0ca4ef40(0x1103,0,0x2cce3ea0,0x2ce0c5ec);
                      }
                      else {
                        FUN_0ca545cc(110000);
                        uStack_38 = 0x201d0;
                        iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
                        if (iVar3 < 0) {
                          FUN_0ca4ef40(0x1103,0,0x2cce3ed8,0x2ce0c5ec);
                        }
                        else {
                          FUN_0ca545cc(15000);
                          uStack_38 = 0x101de;
                          iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
                          if (iVar3 < 0) {
                            FUN_0ca4ef40(0x1103,0,0x2cce3f18,0x2ce0c5ec);
                          }
                          else {
                            FUN_0ca545cc(15000);
                            uStack_38 = 0x101d4;
                            iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
                            if (iVar3 < 0) {
                              FUN_0ca4ef40(0x1103,0,0x2cce3f58,0x2ce0c5ec);
                            }
                            else {
                              FUN_0ca545cc(15000);
                              uStack_38 = 0x1001d3;
                              iVar3 = FUN_0c9448b4(param_1,&uStack_38,4);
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
  if (*(ushort *)(param_1 + 0x14) == 0xe722) {
    if (*(char *)(param_1 + 0x1b) != '\0') {
      uVar4 = FUN_0c944824(param_1,2);
      if ((int)uVar4 < 0) goto LAB_0c945aa0;
      FUN_0ca545cc(10000);
    }
    uVar4 = FUN_0c944824(param_1,0x1d5);
    if ((int)uVar4 < 0) {
LAB_0c94547e:
      FUN_0ca4ef40(0x1103,0,0x2cce4060,0x2ce0c60c);
      goto LAB_0c94548c;
    }
    FUN_0ca545cc(5000);
    uStack_38 = 0x1c000;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) {
LAB_0c9454ba:
      FUN_0ca4ef40(0x1103,0,0x2cce4090,0x2ce0c60c);
      goto LAB_0c94548c;
    }
    FUN_0ca545cc(10);
    uVar4 = FUN_0c944824(param_1,0xc004);
    if ((int)uVar4 < 0) {
LAB_0c945954:
      FUN_0ca4ef40(0x1103,0,0x2cce40c8,0x2ce0c60c);
      goto LAB_0c94548c;
    }
    FUN_0ca545cc(10);
    uStack_38 = 0x1c002;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) {
LAB_0c945934:
      FUN_0ca4ef40(0x1103,0,0x2cce40fc,0x2ce0c60c);
      goto LAB_0c94548c;
    }
    FUN_0ca545cc(5000);
    uStack_38 = 0x80c011;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce412c,0x2ce0c60c);
      goto LAB_0c94548c;
    }
    FUN_0ca545cc(5000);
    uStack_38 = uRam2ce0c870;
    uStack_34 = (uint *)uRam2ce0c874;
    uStack_30 = CONCAT22(uStack_30._2_2_,(short)uRam2ce0c878);
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,10);
    if ((int)uVar4 < 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce4158,0x2ce0c60c);
      goto LAB_0c94548c;
    }
    FUN_0ca545cc(5000);
    uStack_3c = 0x1c003;
    uVar4 = FUN_0c9448b4(param_1,&uStack_3c,4);
    if ((int)uVar4 < 0) {
LAB_0c945944:
      FUN_0ca4ef40(0x1103,0,0x2cce4188,0x2ce0c60c);
      goto LAB_0c94548c;
    }
    uVar4 = FUN_0c944824(param_1,0x1df);
    if ((int)uVar4 < 0) goto LAB_0c945ac8;
    FUN_0ca545cc(100000);
    uStack_3c = 0x201d0;
    uVar4 = FUN_0c9448b4(param_1,&uStack_3c,4);
    if ((int)uVar4 < 0) {
LAB_0c945af8:
      FUN_0ca4ef40(0x1103,0,0x2cce41d8,0x2ce0c60c);
      goto LAB_0c9458ae;
    }
    uStack_3c = 0x4001d3;
    uVar4 = FUN_0c9448b4(param_1,&uStack_3c,4);
    if ((int)uVar4 < 0) {
LAB_0c945b36:
      FUN_0ca4ef40(0x1103,0,0x2cce4204,0x2ce0c60c);
      goto LAB_0c9458ae;
    }
    uStack_3c = 0x101d4;
    uVar4 = FUN_0c9448b4(param_1,&uStack_3c,4);
    if ((int)uVar4 < 0) {
LAB_0c945ae8:
      FUN_0ca4ef40(0x1103,0,0x2cce4230,0x2ce0c60c);
      goto LAB_0c9458ae;
    }
    uStack_3c = 0x101de;
    uVar4 = FUN_0c9448b4(param_1,&uStack_3c,4);
  }
  else {
LAB_0c94536a:
    uVar4 = FUN_0c944824(param_1,0x1d5);
    if ((int)uVar4 < 0) goto LAB_0c94547e;
    FUN_0ca545cc(5000);
    uStack_38 = 0x1c000;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) goto LAB_0c9454ba;
    FUN_0ca545cc(10);
    uVar4 = FUN_0c944824(param_1,0xc004);
    if ((int)uVar4 < 0) goto LAB_0c945954;
    FUN_0ca545cc(10);
    uStack_38 = 0x1c002;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) goto LAB_0c945934;
    FUN_0ca545cc(5000);
    FUN_0ca4ef40(0x1104,0,0x2cce4288,0x2ce0c60c);
    uStack_38 = 0x1c003;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) goto LAB_0c945944;
    uVar4 = FUN_0c944824(param_1,0x1df);
    if ((int)uVar4 < 0) goto LAB_0c945ac8;
    FUN_0ca545cc(100000);
    uStack_38 = 0x201d0;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) goto LAB_0c945af8;
    uStack_38 = 0x4001d3;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) goto LAB_0c945b36;
    uStack_38 = 0x101d4;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
    if ((int)uVar4 < 0) goto LAB_0c945ae8;
    uStack_38 = 0x101de;
    uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
  }
  if ((int)uVar4 < 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce425c,0x2ce0c60c);
    goto LAB_0c9458ae;
  }
  FUN_0ca545cc(1000);
LAB_0c94577e:
  FUN_0ca4ef40(0x1104,0,0x2cce42a4,0x2ce0c60c);
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar11 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x3c);
      iVar7 = *(int *)(*(int *)(param_1 + 0x54) + 4);
      uStack_38 = *(undefined4 *)(iVar7 + 0xc);
      uStack_34._0_3_ = CONCAT12(7,*(undefined2 *)(iVar7 + 8));
      iVar7 = *(int *)(*(int *)(param_1 + 0x54) + 4);
      puVar5 = (undefined2 *)FUN_0ca58054(uStack_50);
      if (puVar5 == (undefined2 *)0x0) {
        FUN_0ca4ef40(0x1103,0,0x2cce42cc,0x2ce0c5d8,uStack_50);
        uVar4 = 0xfffffff4;
LAB_0c94589e:
        FUN_0ca4ef40(0x1103,0,0x2cce4304,0x2ce0c60c,uVar11);
        goto LAB_0c9458ae;
      }
      *puVar5 = 0x1d1;
      func_0x0c595e30(puVar5 + 1,iVar3 + uVar11,iStack_4c);
      iVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar7 + 4),&uStack_38,puVar5,iVar13 + 2);
      if (iVar3 < 0) {
        (**(code **)(*(int *)**(undefined4 **)(iVar7 + 4) + 4))();
        FUN_0ca4ef40(0x1103,0,0x2cce38c0,0x2ce0c5d8,iVar3);
        FUN_0ca57f88(puVar5);
        uVar4 = 0xfffffffb;
        goto LAB_0c94589e;
      }
      FUN_0ca57f88(puVar5);
      if (*(short *)(param_1 + 0x14) != -0x19cf) {
        FUN_0ca545cc(1000);
        iVar3 = 0x7d1;
        while (iVar7 = (**(code **)(*(int *)(param_1 + 0x54) + 0x20))(), iVar7 == 0) {
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce433c,0x2ce0c60c);
            goto LAB_0c9458ec;
          }
          FUN_0ca545cc(1000);
        }
      }
      uVar11 = uVar11 + iStack_4c;
      *(short *)(param_1 + 0x18) = (short)((uVar11 * 0x5a) / *(uint *)(param_1 + 0x38));
      FUN_0ca545cc(500);
    } while (uVar11 < *(uint *)(param_1 + 0x38));
  }
  if (*(short *)(param_1 + 0x14) != -0x19cf) {
    FUN_0ca545cc(10000);
    uVar4 = FUN_0c944824(param_1,0x1dd);
    if ((int)uVar4 < 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce43ac,0x2ce0c60c);
      goto LAB_0c9458ae;
    }
    FUN_0ca545cc(1000);
    iVar13 = 0x7d1;
    while (iVar3 = (**(code **)(*(int *)(param_1 + 0x54) + 0x20))(), iVar3 == 0) {
      iVar13 = iVar13 + -1;
      if (iVar13 == 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce43cc,0x2ce0c60c);
LAB_0c9458ec:
        uVar4 = 0xffffff92;
        goto LAB_0c9458ae;
      }
      FUN_0ca545cc(1000);
    }
  }
  FUN_0ca4ef40(0x1104,0,0x2cce436c,0x2ce0c60c);
  if (*(short *)(param_1 + 0x14) == -0x19cf) {
    FUN_0ca545cc(17000);
    iVar13 = FUN_0c944824(param_1,0x1dd);
    if (iVar13 < 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce43f8,0x2ce0c5bc);
    }
    else {
      FUN_0ca545cc(64000);
      uStack_38 = 0xc003;
      iVar13 = FUN_0c9448b4(param_1,&uStack_38,4);
      if (iVar13 < 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce442c,0x2ce0c5bc);
      }
      else {
        FUN_0ca545cc(12000);
        iVar13 = FUN_0c944824(param_1,0x1d0);
        if (-1 < iVar13) {
          FUN_0ca545cc(18000);
          FUN_0ca4ef40(0x1104,0,0x2cce449c,0x2ce0c5bc);
          goto LAB_0c945a0c;
        }
        FUN_0ca4ef40(0x1103,0,0x2cce4464,0x2ce0c5bc);
      }
    }
    FUN_0ca4ef40(0x1103,0,0x2cce44d0,0x2ce0c60c);
LAB_0c945cd2:
    uVar4 = 0xfffffffb;
    goto LAB_0c9458ae;
  }
  uStack_38 = 0xc003;
  uVar4 = FUN_0c9448b4(param_1,&uStack_38,4);
  if ((int)uVar4 < 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce44fc,0x2ce0c60c);
    goto LAB_0c9458ae;
  }
  FUN_0ca4ef40(0x1104,0,0x2cce4528,0x2ce0c60c);
  uVar4 = FUN_0c944824(param_1,0x1d0);
  if ((int)uVar4 < 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce4548,0x2ce0c60c);
    goto LAB_0c9458ae;
  }
LAB_0c945a0c:
  iVar13 = *(int *)(param_1 + 0x54);
  uVar4 = 0;
  (**(code **)(iVar13 + 0x1c))(iVar13,1);
  FUN_0ca545cc(20000);
  (**(code **)(iVar13 + 0x1c))(iVar13,0);
  FUN_0ca545cc(100000);
  (**(code **)(iVar13 + 0x1c))(iVar13,1);
  FUN_0ca545cc(50000);
  FUN_0ca545cc(100000);
  iVar3 = FUN_0c94493c(param_1,300,&stack0xffffffc2);
  uVar4 = uVar4 >> 0x10;
  uVar11 = uVar4;
  iVar13 = iVar3;
  FUN_0ca4ef40(0x1104,0,0x2cce456c,0x2ce0c60c,uVar4,iVar3);
  if (iVar3 < 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce45ac,0x2ce0c60c,uVar11,iVar13);
    goto LAB_0c945cd2;
  }
  if (uVar4 != 0x55aa) {
    FUN_0ca4ef40(0x1103,0,0x2cce45e4,0x2ce0c60c,uVar11,iVar13);
    uVar4 = 0xfffffff5;
    goto LAB_0c9458ae;
  }
  FUN_0c944f1c(param_1);
  *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
  uStack_3c = uStack_3c & 0xffff0000;
  iVar3 = FUN_0c94493c(param_1,0x162,&uStack_3c);
  if (iVar3 == 0) {
    uVar10 = (ushort)*(byte *)(param_1 + 0x82) | (ushort)uStack_3c & 0xfffe;
    uStack_3c = CONCAT22(uStack_3c._2_2_,uVar10);
    uStack_38 = CONCAT22(uVar10,0x162);
    FUN_0c9448b4(param_1,&uStack_38,4);
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce460c,0x2ce0c60c,uVar11,iVar13);
  }
  iVar13 = FUN_0c94493c(param_1,0x116,&uStack_3c);
  if (iVar13 == 0) {
    uVar10 = -(ushort)*(byte *)(param_1 + 0x83) & 2 | (ushort)uStack_3c & 0xfffd;
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce4648,0x2ce0c60c);
    iVar13 = FUN_0c94493c(param_1,0x116,&uStack_3c);
    if (iVar13 != 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce4648,0x2ce0c60c);
      goto LAB_0c945cb6;
    }
    uVar10 = (ushort)uStack_3c;
  }
  uStack_38 = CONCAT22(uVar10 & 0xfffb | -(ushort)*(byte *)(param_1 + 0x84) & 4,0x116);
  FUN_0c9448b4(param_1,&uStack_38,4);
LAB_0c945cb6:
  (**(code **)(iStack_58 + 0x10))(iStack_58,1);
  uVar2 = 100;
  do {
    iVar13 = *(int *)(param_1 + 0x3c);
    *(undefined2 *)(param_1 + 0x18) = uVar2;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    if (iVar13 != 0) {
      iVar13 = FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined1 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    iVar3 = *piVar14;
    uVar4 = 0;
    if (-1 < *(int *)(param_1 + 0x48) << 0x1d) {
      if (iVar3 < 0) {
LAB_0c945964:
        FUN_0ca67ffc(piVar14);
      }
      else if (iVar3 != 0x7fffffff) {
        ExclusiveAccess(piVar14);
        iVar7 = *piVar14;
        if (iVar7 == iVar3) {
          *piVar14 = iVar3 + 1;
          iVar13 = 0;
        }
        if (iVar7 != iVar3 || iVar13 != 0) goto LAB_0c945964;
      }
      if (*(char *)(param_1 + 0x85) == '\0') {
        *(undefined1 *)(param_1 + 0x85) = 1;
        FUN_0ca6c144(1,param_1 + 0x88,&UNK_0c9465e9,param_1,10000,0);
      }
      if (iStack_48 == 0) {
        FUN_0ca3dfe4(0x2ccf76d4,399,0);
      }
      else {
        uVar4 = *(uint *)(iStack_48 + 0x60);
        unaff_r8 = (uint)*(char *)(iStack_48 + 100);
        uVar8 = FUN_0c9f3fd4(uVar4);
        if (*(int *)(iStack_48 + 0x68) != 0) {
          iVar13 = *(int *)(iStack_48 + 0x68) + -1;
          *(int *)(iStack_48 + 0x68) = iVar13;
          if (iVar13 == 0) {
            iVar13 = *(int *)(iStack_48 + 0x6c);
            piVar14 = *(int **)(iStack_48 + 0x70);
            if (piVar14 == (int *)0x0) {
              *(int *)((unaff_r8 + uVar4 * 0x20) * 8 + 0x200ee2d4) = iVar13;
            }
            else {
              *piVar14 = iVar13;
            }
            if (iVar13 == 0) {
              *(int **)((unaff_r8 + uVar4 * 0x20) * 8 + 0x200ee2d8) = piVar14;
            }
            else {
              *(int **)(iVar13 + 4) = piVar14;
            }
            *(undefined4 *)(iStack_48 + 0x6c) = 0;
            *(undefined4 *)(iStack_48 + 0x70) = 0;
            FUN_0ca61c8c(&uStack_28);
            uVar16 = uStack_28 - *(uint *)(iStack_48 + 0x98);
            iVar13 = (unaff_r4 - *(int *)(iStack_48 + 0x9c)) -
                     (uint)(uStack_28 < *(uint *)(iStack_48 + 0x98));
            iVar3 = unaff_r5 - *(int *)(iStack_48 + 0xa0);
            if (iVar3 < 0) {
              bVar18 = uVar16 == 0;
              uVar16 = uVar16 - 1;
              iVar3 = iVar3 + 1000000000;
              iVar13 = iVar13 - (uint)bVar18;
            }
            if (iVar13 < 0) {
              iVar3 = 0;
              uVar16 = 0;
              iVar13 = 0;
            }
            uVar11 = uVar16 + *(uint *)(iStack_48 + 0xa8);
            iVar3 = iVar3 + *(int *)(iStack_48 + 0xb0);
            iVar13 = iVar13 + *(int *)(iStack_48 + 0xac) +
                              (uint)CARRY4(uVar16,*(uint *)(iStack_48 + 0xa8));
            if (999999999 < iVar3) {
              bVar18 = 0xfffffffe < uVar11;
              uVar11 = uVar11 + 1;
              iVar3 = iVar3 + -1000000000;
              iVar13 = iVar13 + (uint)bVar18;
            }
            *(uint *)(iStack_48 + 0xa8) = uVar11;
            *(int *)(iStack_48 + 0xac) = iVar13;
            *(int *)(iStack_48 + 0xb0) = iVar3;
          }
          FUN_0c9f3ffc(uVar4,uVar8);
          if (*(char *)(uVar4 * 0x100 + 0x200ee391) == '\0') {
            return uVar4;
          }
          uVar16 = 0;
          bVar18 = (bool)isCurrentModePrivileged();
          if (bVar18) {
            uVar16 = getCurrentExceptionNumber();
            uVar16 = uVar16 & 0x1f;
          }
          if (uVar16 != 0) {
            uVar4 = FUN_0ca6c144(0,uVar4 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar4);
            return uVar4;
          }
          if (uVar4 < 2) {
            uStack_38 = FUN_0c9f3fd4();
            unaff_r11 = 0x200ee2c8;
            iVar13 = uVar4 * 0x100 + 0x200ee2c8;
            pcVar9 = *(code **)(*(int *)(uVar4 * 0x100 + 0x200ee3b0) + 0xc);
            iStack_2c = uVar4 << 8;
            if (pcVar9 == (code *)0x0) {
              uStack_34 = (uint *)FUN_0c9f395c(uVar4,0);
              if (uStack_34 != (uint *)0x0) {
LAB_0c9f3d30:
                unaff_r5 = (int)*(char *)(uVar4 * 0x100 + 0x200ee2c8);
                FUN_0c9f395c(uVar4,unaff_r5,1);
                goto LAB_0c9f3c3e;
              }
              FUN_0c9f37a0(iVar13,*(undefined1 *)(uVar4 * 0x100 + 0x200ee2c8),0);
              unaff_r5 = 0;
            }
            else {
              unaff_r5 = (*pcVar9)(uVar4);
              if (unaff_r5 == -1) {
                FUN_0c9f37a0(iVar13,*(undefined1 *)(uVar4 * 0x100 + 0x200ee2c8),0xffffffff);
                uStack_34 = (uint *)0x0;
              }
              else {
                uStack_34 = (uint *)FUN_0c9f395c(uVar4,unaff_r5,0);
                if (uStack_34 != (uint *)0x0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
                iVar3 = uVar4 * 0x100;
                unaff_r6 = (int *)(iVar3 + 0x200ee2c8);
                iStack_2c = iVar3;
                FUN_0c9f37a0(iVar13,*(undefined1 *)(iVar3 + 0x200ee2c8),unaff_r5);
                if ((int)(uint)*(byte *)(iStack_2c + 0x200ee2c8) < unaff_r5) {
                  iVar13 = *(int *)(iVar3 + 0x200ee2d0);
                  unaff_r4 = uVar4;
                  if (iVar13 == 0) goto LAB_0c9f3d70;
                  uStack_30 = 0;
                  break;
                }
              }
            }
            piVar14 = *(int **)(iStack_2c + 0x200ee2cc);
            if (piVar14 == (int *)0x0) goto LAB_0c9f3d08;
            uStack_30 = 0;
            goto LAB_0c9f3cec;
          }
          FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
          pcVar9 = *(code **)(unaff_r6[0x3a] + 8);
          uVar4 = unaff_r4;
          goto joined_r0x0c9f3ca6;
        }
      }
      FUN_0ca3dfe4(0x2ccf76d4,0x199);
      puVar12 = (uint *)extraout_r1[4];
      uVar4 = extraout_r1[5];
      uVar8 = extraout_r1[6];
      uVar15 = extraout_r1[7];
      FUN_0ca3dfe4(*extraout_r1,extraout_r1[1],extraout_r1[2],extraout_r1[3] + -0x9a);
      iVar3 = 0;
      uVar17 = 0xc9f3389;
      iVar13 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
      *(char *)(iVar3 + 0x1b) = (char)puVar12;
      uStack_3c = uVar4;
      uStack_38 = uVar8;
      uStack_34 = (uint *)uVar15;
      uStack_30 = unaff_r8;
      iStack_2c = uVar17;
      if (iVar13 == 0) {
        uVar16 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
        uVar16 = uVar16 >> 0x1c;
        do {
          if (uVar16 == 0) {
            return 0;
          }
          pcVar9 = *(code **)(unaff_r8 + 0xc);
          while (pcVar9 != (code *)0x0) {
            uVar16 = (*pcVar9)(unaff_r8,uVar8,uVar4);
            unaff_r8 = *(uint *)(unaff_r8 + 4);
            if (unaff_r8 == 0) {
              return uVar16;
            }
            if (uVar16 != 0) {
              return uVar16;
            }
            pcVar9 = *(code **)(unaff_r8 + 0xc);
          }
          unaff_r8 = *(uint *)(unaff_r8 + 4);
          uVar16 = unaff_r8;
        } while( true );
      }
      uVar4 = *(uint *)(iVar13 + 0x60);
      cVar1 = *(char *)(iVar13 + 100);
      uVar8 = FUN_0c9f3fd4(uVar4);
      if (*(int *)(iVar13 + 0x68) == 0) goto LAB_0c9f33c0;
      iVar3 = *(int *)(iVar13 + 0x6c);
      piVar14 = *(int **)(iVar13 + 0x70);
      if (piVar14 == (int *)0x0) {
        *(int *)(((int)cVar1 + uVar4 * 0x20) * 8 + 0x200ee2d4) = iVar3;
        if (iVar3 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
        *(int **)(iVar3 + 4) = piVar14;
      }
      else {
        *piVar14 = iVar3;
        if (iVar3 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
        *(int **)(((int)cVar1 + uVar4 * 0x20) * 8 + 0x200ee2d8) = piVar14;
      }
      *(undefined4 *)(iVar13 + 0x6c) = 0;
      *(undefined4 *)(iVar13 + 0x70) = 0;
LAB_0c9f33c0:
      *(undefined4 *)(iVar13 + 0x68) = 0;
      if (uVar4 == 0) {
        FUN_0ca6c034(iVar13 + 0x78);
        piVar14 = *(int **)(iVar13 + 0x94);
        iVar3 = *(int *)(iVar13 + 0x60);
        iVar7 = *(int *)(iVar13 + 0x90);
        uStack_30 = (uint)uStack_34;
      }
      else {
        FUN_0ca6c348(0,iVar13 + 0x78);
        piVar14 = *(int **)(iVar13 + 0x94);
        iVar3 = *(int *)(iVar13 + 0x60);
        iVar7 = *(int *)(iVar13 + 0x90);
        uStack_30 = (uint)uStack_34;
      }
      if (piVar14 == (int *)0x0) {
        *(int *)(iVar3 * 0x100 + 0x200ee2f4) = iVar7;
      }
      else {
        *piVar14 = iVar7;
      }
      if (iVar7 == 0) {
        *(int **)(iVar3 * 0x100 + 0x200ee2f8) = piVar14;
      }
      else {
        *(int **)(iVar7 + 4) = piVar14;
      }
      *(undefined4 *)(iVar13 + 0x90) = 0;
      *(undefined4 *)(iVar13 + 0x94) = 0;
      if (uVar4 == 0) {
        bVar18 = (bool)isCurrentModePrivileged();
        if (bVar18) {
          setBasePriority(uVar8);
        }
        return uVar4;
      }
      iVar13 = uVar4 * 0x100;
      puVar6 = (uint *)(iVar13 + 0x200ee3b4);
      uStack_38 = 0x200ee3b4;
      uVar4 = *puVar6 & 0x7fffffff;
      if (uVar4 == 0x7fffffff) {
        uVar4 = 0xffffffff;
      }
      uStack_34 = puVar12;
      if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
        if (*(int *)(iVar13 + 0x200ee3c4) != 0) {
          iVar3 = *(int *)(iVar13 + 0x200ee3c4) + -1;
          *(int *)(iVar13 + 0x200ee3c4) = iVar3;
          if (iVar3 == 0) {
            ExclusiveAccess(puVar6);
            bVar18 = *puVar6 == (*puVar6 & 0x7fffffff);
            if (bVar18) {
              *puVar6 = 0x7fffffff;
              in_r12 = 0;
            }
            if (!bVar18 || in_r12 != 0) {
              uVar4 = FUN_0ca67ffc();
              if (-1 < (int)uVar4) {
                return uVar4;
              }
              *(int *)(iVar13 + 0x200ee3c4) = *(int *)(iVar13 + 0x200ee3c4) + 1;
              return uVar4;
            }
          }
          return 0;
        }
      }
      else {
        FUN_0ca3dfe4(0x2ccfc984,0x24e,0);
        puVar6 = puVar12;
      }
      uVar16 = 0xca4278d;
      uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
      *(undefined2 *)((int)puVar6 + 2) = uVar2;
      puVar19 = (undefined4 *)(extraout_r1_00 + 8);
      *puVar19 = 0;
      uVar4 = uRam0000000b & 0x7fffffff;
      if (uVar4 == 0x7fffffff) {
        uVar4 = 0xffffffff;
      }
      uVar11 = *(uint *)(iRam200b8060 + 0x34);
      if (uVar11 == uVar4) {
        *puVar19 = uRam0000001b;
        uRam0000001b = 0;
        ExclusiveAccess(0xb);
        bVar18 = uRam0000000b == (uRam0000000b & 0x7fffffff);
        if (bVar18) {
          uRam0000000b = 0x7fffffff;
          uVar11 = 0;
        }
        if (!bVar18 || uVar11 != 0) {
          uStack_3c = uVar16;
          uVar4 = FUN_0ca67ffc();
          if (-1 < (int)uVar4) {
            return uVar4;
          }
          uRam0000001b = *puVar19;
          return uVar4;
        }
      }
      return 0;
    }
LAB_0c945abc:
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c945ac8:
    FUN_0ca4ef40(0x1103,0,0x2cce41b4,0x2ce0c60c);
LAB_0c9458ae:
    *(undefined1 *)(param_1 + 0x1b) = 0;
LAB_0c94548c:
    FUN_0ca4ef40(0x1103,0,0x2cce3c74,0x2ce0c680,iStack_44,3,uVar4);
    if ((uVar4 != 0xfffffff4) && (iStack_44 != 3)) goto code_r0x0c9454ae;
    (**(code **)(iStack_58 + 0x10))(iStack_58,1);
    FUN_0ca46938(&uStack_38,0x10,0x2cce4678,*(undefined2 *)(param_1 + 2),
                 *(undefined2 *)(param_1 + 4));
    if (*(short *)(param_1 + 0x14) == -0x19dd) {
      uVar8 = 0x2cce3c5c;
    }
    else {
      uVar8 = 0x2cce3c64;
      if (*(short *)(param_1 + 0x14) != -0x19cf) {
        uVar8 = 0x2cce3c6c;
      }
    }
    FUN_0c9ef2d8(0x1103,0,0x393981d7,0x2ce0c628,uVar8,&uStack_38,0x2cc81340,3,iStack_44,uVar4);
    uVar2 = 0xffff;
  } while( true );
  do {
    if (*(code **)(iVar13 + 0x14) == (code *)0x0) {
      if (*(code **)(iVar13 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
      (**(code **)(iVar13 + 0x10))(iVar13,uVar4,unaff_r5);
      iVar13 = *(int *)(iVar13 + 4);
    }
    else {
      uStack_3c = 0;
      (**(code **)(iVar13 + 0x14))(iVar13,uVar4,unaff_r5,uStack_30,0);
LAB_0c9f3c7c:
      iVar13 = *(int *)(iVar13 + 4);
    }
  } while (iVar13 != 0);
  pcVar9 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
joined_r0x0c9f3ca6:
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(uVar4,unaff_r5);
  }
  goto LAB_0c9f3cae;
code_r0x0c9454ae:
  iStack_44 = iStack_44 + 1;
  FUN_0ca545cc(100000);
  goto LAB_0c9451a4;
LAB_0c9f3cec:
  do {
    if ((code *)piVar14[5] == (code *)0x0) {
      if ((code *)piVar14[4] == (code *)0x0) goto LAB_0c9f3ce8;
      (*(code *)piVar14[4])(piVar14,uVar4,unaff_r5);
      piVar14 = (int *)*piVar14;
    }
    else {
      uStack_3c = 0;
      (*(code *)piVar14[5])(piVar14,uVar4,unaff_r5,uStack_30,0);
LAB_0c9f3ce8:
      piVar14 = (int *)*piVar14;
    }
  } while (piVar14 != (int *)0x0);
LAB_0c9f3d08:
  pcVar9 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(uVar4,unaff_r5);
  }
  if (unaff_r5 == -1) goto LAB_0c9f3d1e;
LAB_0c9f3cae:
  *(char *)(unaff_r11 + iStack_2c) = (char)unaff_r5;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(uVar4,uStack_38);
  return (uint)uStack_34;
}


