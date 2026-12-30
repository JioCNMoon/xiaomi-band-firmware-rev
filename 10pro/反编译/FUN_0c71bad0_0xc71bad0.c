// FUN_0c71bad0 @ 0xc71bad0  (thumb)

uint FUN_0c71bad0(int *param_1,short *param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  short sVar9;
  ushort uVar10;
  code *pcVar11;
  short *psVar12;
  undefined4 *puVar13;
  short *psVar14;
  undefined4 *unaff_r6;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *unaff_r9;
  undefined4 uVar18;
  ushort *puVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 uStack_f3;
  undefined2 uStack_f2;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [12];
  int iStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  byte abStack_a8 [16];
  undefined1 auStack_98 [48];
  undefined1 auStack_68 [68];
  
  piVar15 = (int *)*param_1;
  uVar3 = FUN_0c710f90();
  if (param_3 == 0x11) {
    iVar5 = FUN_0c710e70(param_1);
    piVar6 = (int *)0x11;
    if (iVar5 == 0) {
      uVar4 = FUN_0c710e70(param_1);
      piVar17 = (int *)0x11;
      switch(uVar4) {
      case 0:
      case 1:
        goto FUN_0c7dc0d2;
      case 2:
        goto FUN_0c7dbb24;
      case 3:
        goto FUN_0c7dc0a8;
      case 4:
      case 5:
        goto FUN_0c7dc046;
      case 6:
        goto FUN_0c7dc092;
      default:
        goto LAB_0c71bb24;
      }
    }
    if (*param_2 == 0xb) {
      param_1[8] = *(int *)(param_2 + 8);
      uVar10 = (ushort)*(byte *)(param_2 + 10);
      if (*(byte *)(param_2 + 10) != 0) {
        uVar10 = param_2[0xb];
      }
    }
    else {
      uVar10 = 0;
      param_1[8] = 0;
    }
    *(ushort *)(param_1 + 9) = uVar10;
    FUN_0c710edc(param_1,2);
    FUN_0c710ea4(param_1);
    if (piVar15[0x46] != 0) {
      FUN_0c5f9cf0();
      piVar15[0x46] = 0;
    }
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc24f20);
      uVar4 = FUN_0c710e70(param_1);
      switch(uVar4) {
      case 0:
      case 1:
        goto FUN_0c7dc12c;
      case 2:
        goto FUN_0c7dbb24;
      case 3:
        goto FUN_0c7dc0a8;
      case 4:
      case 5:
        goto FUN_0c7dc046;
      case 6:
        goto FUN_0c7dc092;
      default:
        goto LAB_0c71bb24;
      }
    }
    uVar4 = FUN_0c710e70(param_1);
    switch(uVar4) {
    case 0:
    case 1:
FUN_0c7dc12c:
      if (*(code **)(*param_1 + 0x6c) == (code *)&UNK_0c898889) {
        iVar5 = param_1[0x1b];
      }
      else {
        iVar5 = (**(code **)(*param_1 + 0x6c))(param_1);
      }
      FUN_0c862130(iVar5);
      if (*(code **)(*param_1 + 0x28) == (code *)&UNK_0c898879) {
        uVar21 = CONCAT44(extraout_r1_01,param_1[0x19]);
      }
      else {
        uVar21 = (**(code **)(*param_1 + 0x28))(param_1);
      }
      uVar3 = *(undefined4 *)((int)uVar21 + 0x14);
      psVar14 = *(short **)(param_2 + 0xc);
      do {
        while( true ) {
          uVar4 = (uint)uVar21;
          if (psVar14 == param_2 + 0xe) {
            puVar13 = *(undefined4 **)(param_2 + 0xe);
            if (puVar13 != (undefined4 *)0x0) {
              piVar15 = (int *)*puVar13;
              if (piVar15 != (int *)0x0) {
                if (*piVar15 != 0) {
                  FUN_0c7dbf6c();
                }
                if (piVar15[1] != 0) {
                  FUN_0c7dbf6c();
                }
                FUN_0c688864(piVar15,0x20);
              }
              piVar15 = (int *)puVar13[1];
              if (piVar15 != (int *)0x0) {
                if (*piVar15 != 0) {
                  FUN_0c7dbf6c();
                }
                if (piVar15[1] != 0) {
                  FUN_0c7dbf6c();
                }
                FUN_0c688864(piVar15,0x20);
              }
              uVar4 = FUN_0c688864(puVar13,0x20);
            }
            param_2[0xe] = 0;
            param_2[0xf] = 0;
            param_2[0x10] = 0;
            param_2[0x11] = 0;
            *(short **)(param_2 + 0xc) = param_2 + 0xe;
            return uVar4;
          }
          uVar21 = FUN_0c7d63f8(uVar3,(int)((ulonglong)uVar21 >> 0x20),
                                *(undefined4 *)(psVar14 + 0xc),*(undefined4 *)(psVar14 + 0xe));
          psVar12 = *(short **)(psVar14 + 2);
          if (*(short **)(psVar14 + 2) == (short *)0x0) break;
          do {
            psVar14 = psVar12;
            psVar12 = *(short **)psVar14;
          } while (psVar12 != (short *)0x0);
        }
        do {
          psVar12 = *(short **)(psVar14 + 4);
          bVar20 = psVar14 == *(short **)psVar12;
          psVar14 = psVar12;
          if (bVar20) break;
          psVar14 = *(short **)(psVar12 + 4);
        } while (psVar12 != *(short **)psVar14);
      } while( true );
    case 2:
FUN_0c7dbb24:
      *(int **)(uVar4 + 0x14) = param_1;
      pcVar11 = *(code **)(*param_1 + 0x14);
      piVar15[1] = uVar4;
      *piVar15 = uVar4 + 0x10;
      if (pcVar11 != (code *)&UNK_0c898819) {
        (*pcVar11)(param_1);
      }
      FUN_0c7fc2f8();
      uVar3 = *unaff_r9;
      uVar18 = unaff_r9[1];
      uVar21 = FUN_0c7d6d04(param_2,extraout_r1,unaff_r9[2],unaff_r9[3]);
      uVar22 = FUN_0c7d6a38(param_2,(int)((ulonglong)uVar21 >> 0x20),uVar3,uVar18,(int)uVar21);
      detail_refresh(param_2,(int)uVar21);
      FUN_0c7d63f8(param_2,extraout_r1_00,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      if (*(code **)(*param_1 + 0x14) != (code *)&UNK_0c898819) {
        (**(code **)(*param_1 + 0x14))(param_1);
      }
      FUN_0c7fc9ec();
      widget_suntime_update();
      piVar15 = (int *)piVar15[1];
      if ((piVar15 != (int *)0x0) && (iVar5 = piVar15[1], piVar15[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)(*piVar15 + 8))(piVar15);
        FUN_0c15ca60(piVar15);
      }
      return 1;
    case 3:
      goto FUN_0c7dc0a8;
    case 4:
    case 5:
FUN_0c7dc046:
      if (iRam00000011 != 0) {
        FUN_0c7dbf6c();
      }
      if (iRam00000015 != 0) {
        FUN_0c7dbf6c();
      }
      FUN_0c688864(0x11,0x20);
      piVar15 = (int *)unaff_r6[1];
      if (piVar15 != (int *)0x0) {
        if (*piVar15 != 0) {
          FUN_0c7dbf6c();
        }
        if (piVar15[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(piVar15,0x20);
      }
      FUN_0c688864();
      unaff_r6 = *(undefined4 **)(param_2 + 2);
FUN_0c7dc092:
      if (unaff_r6 != (undefined4 *)0x0) {
        piVar6 = (int *)*unaff_r6;
        if (piVar6 != (int *)0x0) {
          if (*piVar6 != 0) {
            FUN_0c7dbf6c();
          }
FUN_0c7dc0a8:
          if (piVar6[1] != 0) {
            FUN_0c7dbf6c();
          }
          FUN_0c688864(piVar6,0x20);
        }
        piVar17 = (int *)unaff_r6[1];
        if (piVar17 != (int *)0x0) {
          if (*piVar17 != 0) {
            FUN_0c7dbf6c();
          }
          uVar4 = piVar17[1];
FUN_0c7dc0d2:
          if (uVar4 != 0) {
            FUN_0c7dbf6c();
          }
          FUN_0c688864(piVar17,0x20);
        }
        FUN_0c688864(unaff_r6,0x20);
      }
      FUN_0c688864(param_2,0x20);
      uVar4 = FUN_0c688864(param_1,0x20);
      return uVar4;
    case 6:
      goto FUN_0c7dc092;
    default:
      goto LAB_0c71bb24;
    }
  }
  uVar4 = FUN_0c710e70(param_1);
  switch(uVar4) {
  case 0:
  case 1:
    if (8 < param_3 - 0x11U) {
      return uVar4;
    }
    iVar5 = FUN_0c714708(0x2cc24c84);
    if (iVar5 != 0) {
      FUN_0c6427d0(0x2cc25054,param_3,0x11);
    }
    uStack_f3 = 8;
    uVar4 = FUN_0c710448(uVar3,param_3,3,&uStack_f3);
    return uVar4;
  default:
    goto LAB_0c71bb24;
  case 3:
    if (param_3 == 0x12) {
      sVar9 = *param_2;
      if (sVar9 == 0x11) {
        bVar1 = *(byte *)(piVar15 + 0x47);
        if ((bVar1 & 0xfb) == 0) {
          FUN_0c710f40(piVar15,10000);
          iVar5 = func_0x0c4c85b0(*(undefined4 *)(param_2 + 4));
          iVar5 = hidd_receive_report_cb(iVar5 + 1);
          piVar15[0x46] = iVar5;
          if (iVar5 != 0) {
            func_0x0c4c7f10(iVar5,*(undefined4 *)(param_2 + 4));
            iRam201390e8 = FUN_0c64288c();
            FUN_0c642290(bVar1 & 0xfb,auStack_68,piVar15 + 0xe);
            uVar4 = FUN_0c714708(0x2cc24c84);
            if (4 < uVar4) {
              iVar5 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24ef0,0x2cc244d8,iVar5 - iRam201390e8);
            }
            iRam201390e8 = FUN_0c64288c();
            FUN_0c642330(0,auStack_68,*(int *)(param_2 + 6) + 2,piVar15 + 0x1e);
            uVar4 = FUN_0c714708(0x2cc24c84);
            if (4 < uVar4) {
              iVar5 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24ef0,0x2cc244e8,iVar5 - iRam201390e8);
            }
            uVar4 = FUN_0c714708(0x2cc24c84);
            if (4 < uVar4) {
              FUN_0c6427f4(0x2cc244f0,piVar15 + 0x1e,0x20);
            }
            FUN_0c710dc8(param_1,5);
            if (cRam200defe3 == '\0') {
              uVar4 = FUN_0c71b924(uVar3);
              return uVar4;
            }
            uVar4 = FUN_0c710edc(param_1,0xb);
            return uVar4;
          }
          iVar5 = FUN_0c714708(0x2cc24c84);
          if (iVar5 != 0) {
            FUN_0c6427d0(0x2cc2508c);
          }
          uStack_f3 = 100;
          FUN_0c710448(uVar3,0x12,3,&uStack_f3);
          *(undefined1 *)(param_1 + 8) = 8;
          break;
        }
        func_0x0c4c8980(auStack_68,0,0x40);
        uStack_d4 = CONCAT31(uStack_d4._1_3_,0x40);
        FUN_0c710f40(piVar15,15000);
        iVar5 = func_0x0c4c85b0(*(undefined4 *)(param_2 + 4));
        iVar5 = hidd_receive_report_cb(iVar5 + 1);
        piVar15[0x46] = iVar5;
        if (iVar5 == 0) {
          iVar5 = FUN_0c714708(0x2cc24c84);
          if (iVar5 != 0) {
            FUN_0c6427d0(0x2cc2508c);
          }
        }
        else {
          func_0x0c4c7f10(iVar5,*(undefined4 *)(param_2 + 4));
          piVar6 = (int *)TOUCH_SLIDE_UP();
          if (piVar6 != (int *)0x0) {
            iRam201390e8 = FUN_0c64288c();
            FUN_0c642290(0,abStack_a8,piVar15 + 0xe);
            uVar4 = FUN_0c714708(0x2cc24c84);
            if (4 < uVar4) {
              iVar5 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24ef0,0x2cc244d8,iVar5 - iRam201390e8);
            }
            iRam201390e8 = FUN_0c64288c();
            piVar17 = piVar15 + 0x1e;
            FUN_0c642330(0,abStack_a8,*(int *)(param_2 + 6) + 2,piVar17);
            uVar4 = FUN_0c714708(0x2cc24c84);
            if (4 < uVar4) {
              iVar5 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24ef0,0x2cc244e8,iVar5 - iRam201390e8);
            }
            uVar4 = FUN_0c714708(0x2cc24c84);
            if (4 < uVar4) {
              FUN_0c6427f4(0x2cc244f0,piVar17,0x20);
            }
            FUN_0c6427c0(auStack_68,&uStack_d4);
            uVar4 = uStack_d4 & 0xff;
            if (uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            iVar5 = hidd_receive_report_cb(uVar4 + 0x10 & 0xff);
            if (iVar5 != 0) {
              iRam201390e8 = FUN_0c64288c();
              piVar16 = piVar15 + 6;
              FUN_0c642150(piVar16,0x10);
              func_0x0c4c8db0(iVar5,piVar16,0x10);
              func_0x0c4c8db0(iVar5 + 0x10,auStack_68,uStack_d4 & 0xff);
              FUN_0c642444(piVar17,0x20,iVar5,(uStack_d4 & 0xff) + 0x10,iVar5);
              uVar4 = FUN_0c714708(0x2cc24c84);
              if (4 < uVar4) {
                iVar8 = FUN_0c64288c();
                FUN_0c6427d0(0x2cc24ef0,0x2cc20e14,iVar8 - iRam201390e8);
              }
              uVar4 = FUN_0c714708(0x2cc24c84);
              if (4 < uVar4) {
                FUN_0c6427f4(0x2cc2445c,piVar16,0x10);
              }
              uVar4 = FUN_0c714708(0x2cc24c84);
              if (4 < uVar4) {
                FUN_0c6427f4(0x2cc20e04,auStack_68,uStack_d4 & 0xff);
              }
              uVar4 = FUN_0c714708(0x2cc24c84);
              if (4 < uVar4) {
                FUN_0c6427f4(0x2cc20ed0,iVar5,0x20);
              }
              func_0x0c4c8db0(*piVar6 + 2,piVar15 + 0xe,0x40);
              func_0x0c4c8db0(piVar6[1] + 2,piVar16,0x10);
              func_0x0c4c8db0(piVar6[2] + 2,iVar5,0x20);
              FUN_0c710448(uVar3,0x12,0x12,piVar6);
              UNSPECIFIED(piVar6);
              FUN_0c5f9cf0(iVar5);
              uVar4 = FUN_0c710dc8(param_1,4);
              return uVar4;
            }
            iVar5 = FUN_0c714708(0x2cc24c84);
            if (iVar5 != 0) {
              FUN_0c6427d0(0x2cc250c4);
            }
            uStack_f3 = 100;
            FUN_0c710448(uVar3,0x12,3,&uStack_f3);
            UNSPECIFIED(piVar6);
            goto LAB_0c71c0ca;
          }
          iVar5 = FUN_0c714708(0x2cc24c84);
          if (iVar5 != 0) {
            FUN_0c6427d0(0x2cc24eac);
          }
        }
        uStack_f3 = 100;
        FUN_0c710448(uVar3,0x12,3,&uStack_f3);
      }
      else {
code_r0x0c71bb1e:
        if (sVar9 != 3) {
          return uVar4;
        }
        iVar5 = FUN_0c714708(0x2cc24c84);
        if (iVar5 != 0) {
          FUN_0c6427d0(0x2cc250f4,(char)param_2[4]);
        }
      }
      goto LAB_0c71c0ca;
    }
    iVar5 = FUN_0c714708(0x2cc24c84);
    if (iVar5 != 0) {
      FUN_0c6427d0(0x2cc25054,param_3,0x12);
    }
LAB_0c71c052:
    uStack_f3 = 8;
    FUN_0c710448(uVar3,param_3,3,&uStack_f3);
    *(undefined1 *)(param_1 + 8) = 8;
    break;
  case 4:
  case 5:
    if (param_3 == 0x12) {
      if (((*(byte *)(piVar15 + 0x47) & 0xfb) != 0) || (*param_2 != 3)) goto LAB_0c71c046;
      iVar5 = FUN_0c714708(0x2cc24c84);
      if (iVar5 != 0) {
        FUN_0c6427d0(0x2cc250f4,(char)param_2[4]);
      }
      if ((char)param_2[4] != '\x06') goto LAB_0c71c0ca;
      uVar4 = FUN_0c714708(0x2cc24c84);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc25120);
      }
      *(undefined1 *)(param_1 + 8) = 2;
    }
    else {
      if (param_3 != 0x13) {
LAB_0c71c046:
        iVar5 = FUN_0c714708(0x2cc24c84);
        if (iVar5 != 0) {
          FUN_0c6427d0(0x2cc25054,param_3,0x13);
        }
        goto LAB_0c71c052;
      }
      sVar9 = *param_2;
      if (sVar9 != 0x13) goto code_r0x0c71bb1e;
      FUN_0c710f40(piVar15,15000);
      func_0x0c4c8db0(piVar15 + 10,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4))
      ;
      if ((*(byte *)(piVar15 + 0x47) & 0xfb) != 0) {
        func_0x0c4c8980(auStack_68,0,0x40);
        abStack_a8[0] = 0x40;
        FUN_0c6427c0(auStack_68,abStack_a8);
        bVar1 = abStack_a8[0];
        if (abStack_a8[0] < 0x10) {
          bVar1 = 0x10;
        }
        iVar5 = hidd_receive_report_cb(bVar1 + 0x10);
        if (iVar5 == 0) {
          iVar5 = FUN_0c714708(0x2cc24c84);
          if (iVar5 != 0) {
            FUN_0c6427d0(0x2cc250c4);
          }
          uStack_f3 = 100;
          FUN_0c710448(uVar3,0x13,3,&uStack_f3);
        }
        else {
          iRam201390e8 = FUN_0c64288c();
          func_0x0c4c8db0(iVar5,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
          func_0x0c4c8db0(iVar5 + 0x10,auStack_68,abStack_a8[0]);
          FUN_0c642444(piVar15 + 0x1e,0x20,iVar5,abStack_a8[0] + 0x10,iVar5);
          uVar4 = FUN_0c714708(0x2cc24c84);
          if (4 < uVar4) {
            iVar8 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc24ef0,0x2cc20e14,iVar8 - iRam201390e8);
          }
          uVar4 = FUN_0c714708(0x2cc24c84);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc2487c,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4)
                        );
          }
          uVar4 = FUN_0c714708(0x2cc24c84);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20e04,auStack_68,abStack_a8[0]);
          }
          uVar4 = FUN_0c714708(0x2cc24c84);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20ed0,iVar5,0x20);
          }
          uVar4 = FUN_0c714708(0x2cc24c84);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20eb0,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6)
                        );
          }
          iVar8 = FUN_0c130b48(iVar5,*(undefined2 **)(param_2 + 6) + 1,
                               **(undefined2 **)(param_2 + 6));
          if (iVar8 == 0) {
            FUN_0c5f9cf0(iVar5);
            goto LAB_0c71c378;
          }
          iVar8 = FUN_0c714708(0x2cc24c84);
          if (iVar8 != 0) {
            FUN_0c6427d0(0x2cc2514c);
          }
          uStack_f3 = 7;
          FUN_0c710448(uVar3,0x13,3,&uStack_f3);
          FUN_0c5f9cf0(iVar5);
        }
        goto LAB_0c71c0ca;
      }
      iRam201390e8 = FUN_0c64288c();
      func_0x0c4c8db0(auStack_68,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
      FUN_0c642444(piVar15 + 0x1e,0x20,auStack_68,0x10,auStack_68);
      uVar4 = FUN_0c714708(0x2cc24c84);
      if (4 < uVar4) {
        iVar5 = FUN_0c64288c();
        FUN_0c6427d0(0x2cc24ef0,0x2cc20e14,iVar5 - iRam201390e8);
      }
      uVar4 = FUN_0c714708(0x2cc24c84);
      if (4 < uVar4) {
        FUN_0c6427f4(0x2cc2487c,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
      }
      uVar4 = FUN_0c714708(0x2cc24c84);
      if (4 < uVar4) {
        FUN_0c6427f4(0x2cc20ed0,auStack_68,0x20);
      }
      uVar4 = FUN_0c714708(0x2cc24c84);
      if (4 < uVar4) {
        FUN_0c6427f4(0x2cc20eb0,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6));
      }
      iVar5 = FUN_0c130b48(auStack_68,*(undefined2 **)(param_2 + 6) + 1,
                           **(undefined2 **)(param_2 + 6));
      if (iVar5 == 0) {
LAB_0c71c378:
        puVar7 = (undefined1 *)FUN_0c710a3c();
        *puVar7 = 1;
        FUN_0c710448(uVar3,0x13,0x14,puVar7);
        FUN_0c710a44(puVar7);
        uVar4 = FUN_0c710dc8(param_1,6);
        return uVar4;
      }
      iVar5 = FUN_0c714708(0x2cc24c84);
      if (iVar5 != 0) {
        FUN_0c6427d0(0x2cc2514c);
      }
      uStack_f3 = 7;
      FUN_0c710448(uVar3,0x13,3,&uStack_f3);
      *(undefined1 *)(param_1 + 8) = 8;
    }
    break;
  case 6:
    if (param_3 != 0x19) {
      iVar5 = FUN_0c714708(0x2cc24c84);
      if (iVar5 != 0) {
        FUN_0c6427d0(0x2cc25054,param_3,0x19);
      }
      goto LAB_0c71c052;
    }
    sVar9 = *param_2;
    if (sVar9 != 0x1d) goto code_r0x0c71bb1e;
    uStack_d4 = uRam2cd9e874;
    uStack_d0 = uRam2cd9e878;
    iStack_cc = iRam2cd9e87c;
    iStack_c8 = iRam2cd9e880;
    uStack_c4 = uRam2cd9e884;
    uStack_c0 = uRam2cd9e888;
    uStack_bc = uRam2cd9e88c;
    uStack_b8 = uRam2cd9e890;
    uStack_b4 = uRam2cd9e894;
    uStack_b0 = uRam2cd9e898;
    uStack_ac = uRam2cd9e89c;
    func_0x0c4c8980(abStack_a8,0,0x40);
    uStack_f2 = 0x40;
    FUN_0c710f40(piVar15,15000);
    iRam201390e8 = FUN_0c64288c();
    func_0x0c4c8db0(abStack_a8,piVar15 + 10,0x10);
    func_0x0c4c8db0(auStack_98,piVar15 + 6,0x10);
    uVar2 = func_0x0c4c85b0(0x2cc24508);
    piVar6 = piVar15 + 0x26;
    FUN_0c642400(piVar15 + 0x1e,0x20,abStack_a8,0x20,0x2cc24508,uVar2,piVar6,0x40);
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (4 < uVar4) {
      iVar5 = FUN_0c64288c();
      FUN_0c6427d0(0x2cc24ef0,0x2cc20d64,iVar5 - iRam201390e8);
    }
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (4 < uVar4) {
      FUN_0c6427f4(0x2cc2517c,piVar6,0x10);
    }
    uVar4 = FUN_0c714708(0x2cc24c84);
    piVar17 = piVar15 + 0x2a;
    if (4 < uVar4) {
      FUN_0c6427f4(0x2cc2519c,piVar17,0x10);
    }
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (4 < uVar4) {
      FUN_0c6427f4(0x2cc24538,piVar15 + 0x30,0x10);
    }
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (4 < uVar4) {
      FUN_0c6427d0(0x2cc251bc,piVar15[0x2e]);
    }
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (4 < uVar4) {
      FUN_0c6427d0(0x2cc251f4,piVar15[0x2f]);
    }
    iRam201390e8 = FUN_0c64288c();
    uStack_f0 = uRam2cc24b1c;
    uStack_ec = uRam2cc24b20;
    uStack_e8 = uRam2cc24b24;
    puVar19 = *(ushort **)(param_2 + 4) + 1;
    iVar5 = **(ushort **)(param_2 + 4) - 4;
    iVar5 = FUN_0c642514(piVar17,&uStack_f0,0xc,0x2cc24938,9,puVar19,iVar5,puVar19,
                         iVar5 + (int)puVar19,4);
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (4 < uVar4) {
      iVar8 = FUN_0c64288c();
      FUN_0c6427d0(0x2cc24ef0,0x2cc24944,iVar8 - iRam201390e8);
    }
    if (iVar5 == 0) {
      iRam201390e8 = FUN_0c64288c();
      FUN_0c70ddb8(auStack_e4,*(ushort **)(param_2 + 4) + 1,**(ushort **)(param_2 + 4) - 4);
      iVar5 = FUN_0c70eb1c(auStack_e4,0x2cd91774,&uStack_d4);
      uVar4 = FUN_0c714708(0x2cc24c84);
      if (4 < uVar4) {
        iVar8 = FUN_0c64288c();
        FUN_0c6427d0(0x2cc24ef0,0x2cc20f64,iVar8 - iRam201390e8);
      }
      if (iVar5 != 0) {
        uVar4 = FUN_0c714708(0x2cc24c84);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc252c4,0x2cd9e828,uStack_d4);
        }
        uVar4 = FUN_0c714708(0x2cc24c84);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc252ec,0x2cd9e828,iStack_c8);
        }
        param_1[9] = iStack_cc;
        *(undefined1 *)(param_1 + 8) = (undefined1)uStack_d0;
        param_1[10] = iStack_c8;
        uVar4 = uStack_bc & 0xff;
        param_1[0xb] = piVar15[0x46];
        if (uVar4 != 0) {
          uVar4 = (int)&uStack_bc + 1;
        }
        param_1[0xc] = uVar4;
        uVar4 = uStack_b4 >> 8 & 0xff;
        if (uVar4 != 0) {
          uVar4 = (int)&uStack_b4 + 2;
        }
        param_1[0xd] = uVar4;
        uVar4 = uStack_c4 & 0xff;
        if ((uStack_c4 & 0xff) != 0) {
          uVar4 = uStack_c0;
        }
        param_1[0xe] = uVar4;
        FUN_0c710f24(param_1);
        FUN_0c710edc(param_1,0xc);
        iVar5 = FUN_0c641f2c(0x2cc222a8,auStack_68,&uStack_f2);
        uVar4 = uStack_d4;
        if (iVar5 == 2) {
          uVar2 = func_0x0c4c85b0(uStack_d4);
          iVar5 = FUN_0c641f74(0x2cc222a8,uVar4,uVar2);
          if (iVar5 != 0) {
            iVar8 = FUN_0c714708(0x2cc24c84);
            if (iVar8 != 0) {
              FUN_0c6427d0(0x2cc25318,iVar5);
            }
            FUN_0c70ec84(0x2cd91860,&uStack_d4);
            uStack_f3 = 100;
            FUN_0c710448(uVar3,0x19,3,&uStack_f3);
            goto LAB_0c71c0ca;
          }
        }
        iVar5 = FUN_0c71de58(piVar15[0x46],piVar15 + 0x30);
        if (iVar5 == 0) {
          FUN_0c70ec84(0x2cd91774,&uStack_d4);
          FUN_0c5f9cf0(piVar15[0x46]);
          piVar15[0x46] = 0;
          uStack_f3 = 0;
          FUN_0c710448(uVar3,0x19,3,&uStack_f3);
          FUN_0c710edc(param_1,3);
          func_0x0c4c8db0(piVar15 + 0x36,piVar6,0x10);
          func_0x0c4c8db0(piVar15 + 0x3a,piVar17,0x10);
          piVar15[0x3f] = piVar15[0x2f];
          piVar15[0x3e] = piVar15[0x2e];
          FUN_0c71435c(param_1 + 0x1f,piVar15 + 0x36);
          FUN_0c710f14(param_1,1);
          FUN_0c710ea4(param_1);
          FUN_0c710d6c(param_1,0);
          uVar4 = FUN_0c714708(0x2cc24c84);
          if (uVar4 < 3) {
            return uVar4;
          }
          uVar4 = FUN_0c6427d0(0x2cc25394);
          return uVar4;
        }
        iVar8 = FUN_0c714708(0x2cc24c84);
        if (iVar8 != 0) {
          FUN_0c6427d0(0x2cc25350,iVar5);
        }
        FUN_0c70ec84(0x2cd91774,&uStack_d4);
        uStack_f3 = 100;
        FUN_0c710448(uVar3,0x19,3,&uStack_f3);
        FUN_0c5f9cf0(piVar15[0x46]);
        piVar15[0x46] = 0;
        goto LAB_0c71c0ca;
      }
      iVar5 = FUN_0c714708(0x2cc24c84);
      if (iVar5 != 0) {
        if (iStack_d8 == 0) {
          iStack_d8 = 0x2cb77080;
        }
        FUN_0c6427d0(0x2cc25284,iStack_d8);
      }
    }
    else {
      iVar8 = FUN_0c714708(0x2cc24c84);
      if (iVar8 != 0) {
        FUN_0c6427d0(0x2cc2522c,iVar5);
      }
    }
    uStack_f3 = 3;
    FUN_0c710448(uVar3,0x19,3,&uStack_f3);
LAB_0c71c0ca:
    *(undefined1 *)(param_1 + 8) = 8;
  }
  FUN_0c710edc(param_1,4);
  FUN_0c710ea4(param_1);
  uVar4 = piVar15[0x46];
  if (uVar4 != 0) {
    uVar4 = FUN_0c5f9cf0();
    piVar15[0x46] = 0;
    return uVar4;
  }
LAB_0c71bb24:
  return uVar4;
}


