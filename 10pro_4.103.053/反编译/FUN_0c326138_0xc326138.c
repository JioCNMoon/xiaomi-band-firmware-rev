// FUN_0c326138 @ 0xc326138  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c326138(uint param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  code *UNRECOVERED_JUMPTABLE;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  char *pcVar19;
  uint unaff_r4;
  undefined1 *puVar20;
  uint unaff_r5;
  undefined4 unaff_r6;
  byte *pbVar21;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  byte *in_r12;
  int *piVar27;
  undefined4 in_lr;
  byte *pbVar28;
  bool bVar29;
  uint *puVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  char acStackY_138 [104];
  uint uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined1 *puStack_9c;
  byte *pbStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  uint uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined1 auStack_48 [4];
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  piVar27 = (int *)auStack_48;
  iVar15 = *(int *)(param_1 + 0x2b0);
  uVar22 = param_3;
  if (iVar15 != 0) {
    uVar16 = param_1;
    if (iVar15 != 1) {
      *(int *)(param_1 + 0x2b0) = iVar15 + -1;
      if (iVar15 + -1 != 1) goto LAB_0c32615e;
      FUN_0c3245cc(param_1,param_3);
      iVar15 = 0x2cbf7664;
      goto code_r0x0c31bcb0;
    }
code_r0x0c3245cc:
    *(undefined4 *)((int)piVar27 + 0x44) = in_lr;
    *(undefined4 *)((int)piVar27 + 0x40) = unaff_r8;
    *(undefined1 **)((int)piVar27 + 0x3c) = unaff_r7;
    *(undefined4 *)((int)piVar27 + 0x38) = unaff_r6;
    *(uint *)((int)piVar27 + 0x34) = unaff_r5;
    *(uint *)((int)piVar27 + 0x30) = unaff_r4;
    if (uVar22 == 0) {
LAB_0c324672:
      iVar15 = *(int *)(uVar16 + 0x148) << 2;
      uVar22 = *(uint *)(uVar16 + 0xa4);
      if (iVar15 < 0) goto LAB_0c324616;
LAB_0c324680:
      if ((int)(uVar22 << 0x14) < 0) goto LAB_0c324684;
    }
    else {
      if (uVar16 == 0) {
        do {
          if (uVar22 < 0x401) {
            uVar22 = 0;
          }
          else {
            uVar22 = uVar22 - 0x400;
          }
        } while (uVar22 != 0);
        goto LAB_0c324672;
      }
      do {
        unaff_r5 = uVar22;
        if (0x3ff < uVar22) {
          unaff_r5 = 0x400;
        }
        FUN_0c31f788(uVar16,(undefined1 *)((int)piVar27 + -0x3d0),unaff_r5);
        uVar22 = uVar22 - unaff_r5;
        FUN_0c318c5c(uVar16,(undefined1 *)((int)piVar27 + -0x3d0),unaff_r5);
      } while (uVar22 != 0);
      uVar22 = *(uint *)(uVar16 + 0xa4);
      iVar15 = *(int *)(uVar16 + 0x148) << 2;
      if (-1 < iVar15) goto LAB_0c324680;
LAB_0c324616:
      if ((uVar22 & 0x300) == 0x300) {
LAB_0c324684:
        *(undefined4 *)(uVar16 + 0x2dc) = 0x81;
        FUN_0c31f788(uVar16,(undefined1 *)((int)piVar27 + -0x3d0),4);
        return (byte *)0x0;
      }
    }
    *(undefined4 *)(uVar16 + 0x2dc) = 0x81;
    FUN_0c31f788(uVar16,(undefined1 *)((int)piVar27 + -0x3d0),4);
    uVar22 = *(uint *)((int)piVar27 + -0x3d0);
    if (*(uint *)(uVar16 + 0x164) ==
        (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
        uVar22 >> 0x18)) {
      return (byte *)0x0;
    }
    iVar11 = *(int *)(uVar16 + 0x148);
    if (iVar11 << 2 < 0) {
      if (-1 < *(int *)(uVar16 + 0xa4) << 0x16) goto LAB_0c32464e;
    }
    else {
      iVar11 = *(int *)(uVar16 + 0xa4) << 0x15;
      if (iVar11 < 0) {
LAB_0c32464e:
        FUN_0c31b8f4(uVar16,0x2cbf7340);
        return (byte *)0x1;
      }
    }
    uVar5 = 0xc3246a5;
    uVar31 = FUN_0c31bc90(uVar16,0x2cbf7340);
    uVar22 = (uint)((ulonglong)uVar31 >> 0x20);
    iVar7 = (int)uVar31;
    *(char *)(iVar7 + 0xd) = (char)uVar31;
    *(undefined4 *)((int)piVar27 + -0x3d4) = uVar5;
    *(undefined1 **)((int)piVar27 + -0x3d8) = (undefined1 *)((int)piVar27 + -0x3d0);
    *(uint *)((int)piVar27 + -0x3dc) = uVar16;
    *(uint *)((int)piVar27 + -0x3e0) = unaff_r5;
    *(int *)((int)piVar27 + -0x3e4) = iVar15;
    *(int *)((int)piVar27 + -1000) = iVar11;
    if (*(int *)(iVar7 + 0x2c0) == 0) {
      uVar16 = *(uint *)(iVar7 + 0x2b4);
    }
    else {
      FUN_0c31c09c();
      uVar16 = *(uint *)(iVar7 + 0x2b4);
      *(undefined4 *)(iVar7 + 0x2c0) = 0;
    }
    if ((uVar16 != 0) && (uVar16 < uVar22)) {
LAB_0c3246fe:
      FUN_0c3245cc(iVar7,uVar22);
      FUN_0c31bcb0(iVar7,0x2cbf73ec);
      return (byte *)0x0;
    }
    uVar16 = *(uint *)(iVar7 + 0x148);
    *(uint *)(iVar7 + 0x2b8) =
         uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
         uVar16 >> 0x18;
    *(uint *)(iVar7 + 0x2c4) = uVar22;
    *(char *)(iVar7 + 0x2c8) = (char)*(undefined4 *)(iVar7 + 0xa0);
    *(undefined1 *)(iVar7 + 700) = 0;
    if (uVar22 == 0) {
      *(undefined4 *)(iVar7 + 0x2c0) = 0;
    }
    else {
      iVar15 = FUN_0c31c068(iVar7,uVar22);
      *(int *)(iVar7 + 0x2c0) = iVar15;
      if (iVar15 == 0) goto LAB_0c3246fe;
      FUN_0c31f788(iVar7,iVar15,uVar22);
      FUN_0c318c5c(iVar7,iVar15,uVar22);
    }
    FUN_0c324150(iVar7);
    return (byte *)0x1;
  }
LAB_0c32615e:
  uVar16 = *(uint *)(param_1 + 0xa0);
  if ((int)(uVar16 << 0x1f) < 0) {
    bVar29 = (int)(uVar16 << 0x1d) < 0;
    iVar15 = *(int *)(param_1 + 0x2d0);
    if (bVar29) {
      uVar16 = uVar16 | 8;
    }
    if (bVar29) {
      *(uint *)(param_1 + 0xa0) = uVar16;
    }
    if (iVar15 == 0) {
LAB_0c326226:
      iVar15 = FUN_0c31bf40(param_1,param_3);
      if (iVar15 == 0) {
        FUN_0c3245cc(param_1,param_3);
        iVar15 = 0x2cbf6e20;
        goto code_r0x0c31bcb0;
      }
      func_0x0c596e18(iVar15,0,param_3);
      *(int *)(param_1 + 0x2d0) = iVar15;
      *(uint *)(param_1 + 0x2d4) = param_3;
    }
    else if (*(uint *)(param_1 + 0x2d4) < param_3) {
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      *(undefined4 *)(param_1 + 0x2d4) = 0;
      FUN_0c31c09c(param_1,iVar15);
      goto LAB_0c326226;
    }
    FUN_0c31f788(param_1,iVar15,param_3);
    FUN_0c318c5c(param_1,iVar15,param_3);
    pbVar8 = (byte *)FUN_0c324150(param_1);
    if (pbVar8 != (byte *)0x0) {
      return pbVar8;
    }
    if (param_3 != 0) {
      pcVar13 = (char *)(iVar15 + -1);
      uVar22 = 0;
      do {
        uVar16 = uVar22;
        pcVar13 = pcVar13 + 1;
        if (*pcVar13 == '\0') {
          uVar24 = uVar16;
          uVar16 = uVar16 - 1;
          break;
        }
        uVar22 = uVar16 + 1;
        uVar24 = param_3;
      } while (param_3 != uVar16 + 1);
      if (uVar16 < 0x4f) {
        if (param_3 < uVar24 + 3) {
          iVar15 = 0x2cbf6148;
        }
        else {
          bVar2 = *(byte *)(iVar15 + uVar24 + 1);
          uVar22 = (uint)bVar2;
          if (uVar22 == 0) {
            iStack_44 = -1;
            pbVar8 = (byte *)FUN_0c3241d0(param_1,param_3,uVar24 + 2,&iStack_44);
            if (pbVar8 == (byte *)0x1) {
              iVar15 = *(int *)(param_1 + 0x2d0);
              if (iVar15 == 0) {
                iVar15 = 0x2cbf76cc;
              }
              else {
                iStack_38 = uVar24 + 2 + iVar15;
                *(byte *)(iVar15 + iStack_44 + uVar24 + 2) = bVar2;
                iStack_34 = iStack_44;
                uStack_40 = uVar22;
                iStack_3c = iVar15;
                uStack_30 = uVar22;
                uStack_2c = uVar22;
                uStack_28 = uVar22;
                iVar15 = FUN_0c327d14(param_1,param_2,&uStack_40,1);
                if (iVar15 == 0) {
                  return (byte *)0x0;
                }
                iVar15 = 0x2cbe79e8;
              }
            }
            else {
              iVar15 = *(int *)(param_1 + 200);
              if (iVar15 == 0) {
                return pbVar8;
              }
            }
          }
          else {
            iVar15 = 0x2cbf76ec;
          }
        }
        goto code_r0x0c31bcb0;
      }
    }
    iVar15 = 0x2cbf74c4;
  }
  else {
    in_lr = 0xc3262e3;
    uVar31 = FUN_0c31bc90(param_1,0x2cbf7420);
    pbVar8 = (byte *)((ulonglong)uVar31 >> 0x20);
    bVar3 = (byte)param_1;
    *(byte *)(param_3 + 0x1b) = bVar3;
    *(byte *)((int)uVar31 + 0x13) = bVar3;
    *(int *)(pbVar8 + 0x14) = (int)uVar31;
    *(byte *)(param_1 + 0x19) = bVar3;
    bVar2 = *(byte *)(param_3 + 7);
    uVar16 = (uint)bVar2;
    pbVar8[0x1b] = bVar3;
    *(byte *)(param_1 + 0x10) = bVar2;
    piVar27 = &iStack_90;
    iVar15 = *(int *)(uVar16 + 0x2b0);
    uStack_6c = param_1;
    uStack_68 = param_3;
    uStack_64 = param_2;
    if (iVar15 == 0) {
LAB_0c326326:
      pbVar17 = *(byte **)(uVar16 + 0xa0);
      if (-1 < (int)pbVar17 << 0x1f) {
        uVar5 = 0xc326517;
        uVar24 = uVar22;
        puStack_60 = auStack_48;
        uVar31 = FUN_0c31bc90(uVar16,0x2cbf7420);
        pbVar21 = (byte *)((ulonglong)uVar31 >> 0x20);
        pbVar21[0x1c] = (byte)uVar31;
        *(int *)(pbVar21 + 0x14) = (int)uVar31;
        uVar4 = (undefined1)uVar22;
        *(undefined1 *)((int)uVar31 + 0x13) = uVar4;
        *(undefined1 *)(uVar22 + 0x19) = uVar4;
        uStack_78._0_2_ = CONCAT11(uVar4,(undefined1)uStack_78);
        bVar2 = *(byte *)(uVar16 + 7);
        uVar26 = (uint)bVar2;
        *(byte *)(uVar22 + 0x10) = bVar2;
        uStack_a8 = uVar22;
        uStack_a4 = uVar16;
        uStack_a0 = param_2;
        pbStack_98 = pbVar8;
        uStack_94 = uVar5;
        if (*(int *)(uVar26 + 0x264) == 0) {
          if (pbVar17 == (byte *)0x0) {
            pbVar17 = *(byte **)(uVar26 + 0x268);
          }
          if (pbVar17 == (byte *)0x3) {
            puStack_9c = (undefined1 *)&iStack_90;
            pbVar10 = (byte *)FUN_0c3246a8(uVar26,uVar24);
            if (pbVar10 != (byte *)0x0) {
LAB_0c3265b4:
              iVar15 = *(int *)(uVar26 + 0x2b0);
              if (iVar15 != 1) {
                if (iVar15 != 2) {
                  if (iVar15 != 0) {
                    *(int *)(uVar26 + 0x2b0) = iVar15 + -1;
                  }
                  pbVar8 = (byte *)FUN_0c3281dc(uVar26,pbVar21,uVar26 + 0x2b8,1);
LAB_0c3265d6:
                  if (*(int *)(uVar26 + 0x2c0) == 0) {
                    return pbVar8;
                  }
                  pbVar8 = (byte *)FUN_0c31c09c(uVar26);
                  *(undefined4 *)(uVar26 + 0x2c0) = 0;
                  return pbVar8;
                }
                *(undefined4 *)(uVar26 + 0x2b0) = 1;
                pbVar10 = (byte *)FUN_0c31bcb0(uVar26,0x2cbf7664);
              }
            }
          }
          else if (pbVar17 == (byte *)0x2) {
            pbVar17 = (byte *)(*(int *)(uVar26 + 0x148) << 2);
            if ((int)pbVar17 < 0) {
              puStack_9c = (undefined1 *)&iStack_90;
              pbVar10 = (byte *)FUN_0c3246a8(uVar26,uVar24);
              if (pbVar10 == (byte *)0x0) goto LAB_0c3265f4;
            }
            else {
              puStack_9c = (undefined1 *)&iStack_90;
              pbVar10 = (byte *)FUN_0c3245cc();
            }
LAB_0c3265ac:
            uVar24 = *(int *)(uVar26 + 0x148) << 2;
            if ((int)uVar24 < 0) goto LAB_0c3265b4;
          }
          else {
            puStack_9c = (undefined1 *)&iStack_90;
            pbVar10 = (byte *)FUN_0c3245cc(uVar26);
          }
LAB_0c3265f4:
          if (*(int *)(uVar26 + 0x2c0) != 0) {
            pbVar10 = (byte *)FUN_0c31c09c(uVar26);
            *(undefined4 *)(uVar26 + 0x2c0) = 0;
          }
LAB_0c326584:
          UNRECOVERED_JUMPTABLE = (code *)(*(int *)(uVar26 + 0x148) << 2);
          if ((int)UNRECOVERED_JUMPTABLE < 0) {
            return pbVar10;
          }
          FUN_0c31bc90(uVar26,0x2cbf7798);
        }
        else {
          puStack_9c = (undefined1 *)&iStack_90;
          pbVar8 = (byte *)FUN_0c3246a8(uVar26,uVar24);
          if (pbVar8 == (byte *)0x0) {
LAB_0c326574:
            pbVar10 = pbVar8;
            if (*(int *)(uVar26 + 0x2c0) != 0) {
              pbVar10 = (byte *)FUN_0c31c09c(uVar26);
              *(byte **)(uVar26 + 0x2c0) = pbVar8;
            }
            goto LAB_0c326584;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(uVar26 + 0x264);
          pbVar8 = (byte *)(*UNRECOVERED_JUMPTABLE)(uVar26,uVar26 + 0x2b8);
          if (-1 < (int)pbVar8) {
            if (pbVar8 != (byte *)0x0) goto LAB_0c3265d6;
            pbVar10 = (byte *)0x0;
            if ((int)pbVar17 < 2) {
              if (*(int *)(uVar26 + 0x268) < 2) {
                FUN_0c31b8f4(uVar26,0x2cbf7734);
                pbVar10 = (byte *)FUN_0c31bad0(uVar26,0x2cbf774c);
              }
            }
            else {
              if (pbVar17 == (byte *)0x3) goto LAB_0c3265b4;
              if (pbVar17 != (byte *)0x2) goto LAB_0c326574;
            }
            goto LAB_0c3265ac;
          }
        }
        uVar31 = FUN_0c31bc90(uVar26,0x2cbf7720);
        pbVar28 = (byte *)((ulonglong)uVar31 >> 0x20);
        iVar15 = (int)uVar31;
        *(byte *)(uVar26 + 0x19) = bVar2;
        pbVar21[0x1c] = bVar2;
        pbVar28[0x1d] = bVar2;
        UNRECOVERED_JUMPTABLE[0x1e] = SUB81(uVar31,0);
        *(code *)(uVar26 + 0x1c) = SUB81(uVar31,0);
        bVar2 = *(byte *)(iVar15 + 0x183);
        uVar22 = (uint)bVar2;
        pbVar14 = *(byte **)(iVar15 + 300);
        bVar3 = *(byte *)(iVar15 + 0x179);
        uVar16 = (uint)bVar3;
        pbVar10 = pbVar17;
        if (uVar22 != 0) {
          pbVar12 = (byte *)(*(int *)(iVar15 + 0x150) + 1);
          if (*(byte **)(iVar15 + 0x15c) != (byte *)0x0) {
            if (uVar22 < 8) {
              pbVar10 = (byte *)((int)pbVar14 * uVar22 + 7 >> 3);
            }
            else {
              pbVar10 = (byte *)((int)pbVar14 * (uint)(bVar2 >> 3));
            }
            if (*(byte **)(iVar15 + 0x15c) == pbVar10) goto LAB_0c3266ac;
            uVar5 = 0xc3267e7;
            uVar32 = FUN_0c31bab8(iVar15,0x2cbf77d0,pbVar14,iVar15,UNRECOVERED_JUMPTABLE,uVar26,
                                  pbVar17,pbVar21,&uStack_a8,pbVar8);
            uVar31 = CONCAT44(uVar5,iVar15);
LAB_0c3267e6:
            pbVar17 = (byte *)uVar32;
            pbVar28 = (byte *)uVar31;
            pbVar10 = (byte *)(uVar22 << 0x1d);
            if (pbVar10 == (byte *)0x0) {
              pbVar28 = (byte *)(uint)(bVar2 >> 3);
              iVar15 = (int)pbVar28 * (int)in_r12;
              pbVar10 = (byte *)((int)((ulonglong)uVar31 >> 0x20) + iVar15);
              pbVar21 = (byte *)((int)pbVar28 * (int)pbVar14 - iVar15);
              pbVar8 = (byte *)((int)((ulonglong)uVar32 >> 0x20) + iVar15);
              pbVar14 = pbVar28;
              if ((uVar24 != 0) &&
                 (pbVar14 = (byte *)((int)pbVar28 << (6 - uVar16 >> 1 & 0xff)), pbVar21 <= pbVar14))
              {
                pbVar14 = pbVar21;
              }
              pbVar28 = (byte *)((int)pbVar28 << (7 - uVar16 >> 1 & 0xff));
              if (pbVar14 == (byte *)0x2) {
                do {
                  *pbVar10 = *pbVar8;
                  pbVar10[1] = pbVar8[1];
                  if (pbVar21 <= pbVar28) {
                    return pbVar17;
                  }
                  pbVar21 = pbVar21 + -(int)pbVar28;
                  pbVar8 = pbVar8 + (int)pbVar28;
                  pbVar10 = pbVar10 + (int)pbVar28;
                } while (pbVar21 != (byte *)0x1);
                *pbVar10 = *pbVar8;
                return pbVar17;
              }
              if (pbVar14 == (byte *)0x3) {
                *pbVar10 = *pbVar8;
                pbVar10[1] = pbVar8[1];
                pbVar10[2] = pbVar8[2];
                for (; pbVar28 < pbVar21; pbVar21 = pbVar21 + -(int)pbVar28) {
                  pbVar8 = pbVar8 + (int)pbVar28;
                  pbVar10 = pbVar10 + (int)pbVar28;
                  *pbVar10 = *pbVar8;
                  pbVar10[1] = pbVar8[1];
                  pbVar10[2] = pbVar8[2];
                }
                return pbVar17;
              }
              if (pbVar14 == (byte *)0x1) {
                *pbVar10 = *pbVar8;
                pbVar14 = pbVar28;
                for (; pbVar28 < pbVar21; pbVar21 = pbVar21 + -(int)pbVar28) {
                  pbVar10[(int)pbVar14] = pbVar8[(int)pbVar14];
                  pbVar14 = pbVar14 + (int)pbVar28;
                }
                return pbVar17;
              }
              if ((byte *)0xf < pbVar14) {
LAB_0c3268fa:
                while (pbVar17 = (byte *)func_0x0c595e30(pbVar10,pbVar8,pbVar14), pbVar28 < pbVar21)
                {
                  pbVar21 = pbVar21 + -(int)pbVar28;
                  if (pbVar21 <= pbVar14) {
                    pbVar14 = pbVar21;
                  }
                  pbVar8 = pbVar8 + (int)pbVar28;
                  pbVar10 = pbVar10 + (int)pbVar28;
                }
                return pbVar17;
              }
              pbVar17 = (byte *)(((uint)pbVar10 | (uint)pbVar8) << 0x1f);
              if (((int)pbVar17 < 0) || ((int)(((uint)pbVar14 | (uint)pbVar28) << 0x1f) < 0))
              goto LAB_0c3268fa;
              iVar15 = (int)pbVar28 - (int)pbVar14;
              pbVar12 = pbVar10;
              if ((((uint)pbVar14 | (uint)pbVar28 | (uint)pbVar10 | (uint)pbVar8) & 3) == 0) {
                while( true ) {
                  do {
                    pbVar23 = pbVar8 + 4;
                    pbVar18 = pbVar10 + 4;
                    *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
                    pbVar10 = pbVar18;
                    pbVar8 = pbVar23;
                  } while (pbVar12 + ((int)pbVar14 - (int)pbVar18) != (byte *)0x0);
                  if (pbVar21 <= pbVar28) break;
                  pbVar21 = pbVar21 + -(int)pbVar28;
                  pbVar10 = pbVar18 + iVar15;
                  pbVar8 = pbVar23 + iVar15;
                  pbVar12 = pbVar10;
                  if (pbVar21 < pbVar14) {
                    pbVar10 = pbVar10 + -1;
                    pbVar14 = pbVar8;
                    do {
                      pbVar28 = pbVar14 + 1;
                      pbVar10 = pbVar10 + 1;
                      *pbVar10 = *pbVar14;
                      pbVar14 = pbVar28;
                    } while (pbVar21 + (int)pbVar8 != pbVar28);
                    return pbVar17;
                  }
                }
                return pbVar17;
              }
              do {
                do {
                  pbVar23 = pbVar8 + 2;
                  pbVar18 = pbVar10 + 2;
                  *(undefined2 *)pbVar10 = *(undefined2 *)pbVar8;
                  pbVar10 = pbVar18;
                  pbVar8 = pbVar23;
                } while (pbVar12 + ((int)pbVar14 - (int)pbVar18) != (byte *)0x0);
                if (pbVar21 <= pbVar28) {
                  return pbVar17;
                }
                pbVar21 = pbVar21 + -(int)pbVar28;
                pbVar10 = pbVar18 + iVar15;
                pbVar8 = pbVar23 + iVar15;
                pbVar12 = pbVar10;
              } while (pbVar14 <= pbVar21);
              pbVar28 = pbVar21 + -1;
              if ((byte *)0x5 < pbVar28) {
                pbVar28 = pbVar8 + 1;
                pbVar14 = (byte *)0x0;
                if ((uint)((int)pbVar10 - (int)pbVar28) < 3) {
                  *pbVar10 = *pbVar8;
                  goto LAB_0c326996;
                }
                goto LAB_0c326a7c;
              }
            }
            else {
              pbVar17 = (byte *)FUN_0c31bab8(pbVar28,0x2cbf7810);
            }
            *pbVar10 = *pbVar8;
            if (pbVar28 == (byte *)0x0) {
              return pbVar17;
            }
            pbVar28 = pbVar8 + 1;
LAB_0c326996:
            pbVar10[1] = *pbVar28;
            if (pbVar21 == (byte *)0x2) {
              return pbVar17;
            }
            pbVar10[2] = pbVar8[2];
            if (pbVar21 == (byte *)0x3) {
              return pbVar17;
            }
            pbVar10[3] = pbVar8[3];
            if (pbVar21 == (byte *)0x4) {
              return pbVar17;
            }
            pbVar10[4] = pbVar8[4];
            if (pbVar21 == (byte *)0x5) {
              return pbVar17;
            }
            pbVar10[5] = pbVar8[5];
            if (pbVar21 == (byte *)0x6) {
              return pbVar17;
            }
            pbVar10[6] = pbVar8[6];
            if (pbVar21 == (byte *)0x7) {
              return pbVar17;
            }
            pbVar10[7] = pbVar8[7];
            if (pbVar21 == (byte *)0x8) {
              return pbVar17;
            }
            pbVar10[8] = pbVar8[8];
            if (pbVar21 == (byte *)0x9) {
              return pbVar17;
            }
            pbVar10[9] = pbVar8[9];
            if (pbVar21 == (byte *)0xa) {
              return pbVar17;
            }
            pbVar10[10] = pbVar8[10];
            if (pbVar21 == (byte *)0xb) {
              return pbVar17;
            }
            pbVar10[0xb] = pbVar8[0xb];
            if (pbVar21 == (byte *)0xc) {
              return pbVar17;
            }
            pbVar10[0xc] = pbVar8[0xc];
            if (pbVar21 == (byte *)0xd) {
              return pbVar17;
            }
            pbVar10[0xd] = pbVar8[0xd];
            return pbVar17;
          }
LAB_0c3266ac:
          if (pbVar14 != (byte *)0x0) {
            uVar9 = (int)pbVar14 * uVar22;
            uVar26 = uVar9 & 7;
            if (uVar26 == 0) {
              cVar1 = *(char *)(iVar15 + 0x178);
              pbVar21 = (byte *)0x0;
              pbVar17 = pbVar21;
              pbVar8 = pbVar21;
            }
            else {
              if (uVar22 < 8) {
                uVar25 = uVar9 + 7 >> 3;
              }
              else {
                uVar25 = (int)pbVar14 * (uint)(bVar2 >> 3);
              }
              if ((*(uint *)(iVar15 + 0xa8) & 0x10000) == 0) {
                pbVar8 = (byte *)(0xff >> uVar26);
              }
              else {
                pbVar8 = (byte *)(0xff << uVar26);
              }
              cVar1 = *(char *)(iVar15 + 0x178);
              pbVar21 = (byte *)(uint)pbVar28[uVar25 - 1];
              pbVar17 = pbVar28 + (uVar25 - 1);
            }
            if (cVar1 != '\0') {
              pbVar10 = *(byte **)(iVar15 + 0xa8);
              uVar32 = CONCAT44(pbVar12,pbVar10);
              if (((((uint)pbVar10 & 2) != 0) && (uVar16 < 6)) &&
                 ((uVar24 == 0 || ((uVar24 == 1 && ((bVar3 & 1) != 0)))))) {
                in_r12 = (byte *)((uVar16 & 1) << (3 - (uVar16 + 1 >> 1) & 0xff) & 7);
                if (pbVar14 <= in_r12) {
                  return pbVar10;
                }
                if (uVar22 < 8) {
                  if (((uint)pbVar10 & 0x10000) == 0) {
                    if (uVar24 == 0) {
                      iVar15 = 0;
                      if (uVar22 != 1) {
                        if (uVar22 == 2) {
                          iVar15 = 1;
                        }
                        else {
                          iVar15 = 2;
                        }
                      }
                      pbVar10 = *(byte **)((uVar16 + iVar15 * 6 + 0x12) * 4 + 0x2cd9eca8);
                    }
                    else {
                      iVar15 = 0;
                      if (uVar22 != 1) {
                        if (uVar22 == 2) {
                          iVar15 = 1;
                        }
                        else {
                          iVar15 = 2;
                        }
                      }
                      pbVar10 = *(byte **)((iVar15 * 3 + (uint)(bVar3 >> 1) + 9) * 4 + 0x2cd9ed38);
                    }
                  }
                  else if (uVar24 == 0) {
                    iVar15 = 0;
                    if (uVar22 != 1) {
                      if (uVar22 == 2) {
                        iVar15 = 1;
                      }
                      else {
                        iVar15 = 2;
                      }
                    }
                    pbVar10 = *(byte **)((uVar16 + iVar15 * 6) * 4 + 0x2cd9eca8);
                  }
                  else {
                    if (uVar22 == 1) {
                      iVar15 = 0;
                    }
                    else if (uVar22 == 2) {
                      iVar15 = 1;
                    }
                    else {
                      iVar15 = 2;
                    }
                    pbVar10 = *(byte **)((iVar15 * 3 + (uint)(bVar3 >> 1)) * 4 + 0x2cd9ed38);
                  }
                  while( true ) {
                    if (((uint)pbVar10 & 0xff) != 0) {
                      if (((uint)pbVar10 & 0xff) == 0xff) {
                        *pbVar28 = *pbVar12;
                      }
                      else {
                        *pbVar28 = *pbVar28 ^ (*pbVar28 ^ *pbVar12) & (byte)pbVar10;
                      }
                    }
                    if (pbVar14 <= (byte *)(8 / uVar22)) break;
                    pbVar14 = pbVar14 + -(int)(8 / uVar22);
                    pbVar28 = pbVar28 + 1;
                    pbVar12 = pbVar12 + 1;
                    pbVar10 = (byte *)((uint)pbVar10 >> 8 | (int)pbVar10 << 0x18);
                  }
                  goto LAB_0c3267b4;
                }
                goto LAB_0c3267e6;
              }
            }
            if (uVar22 < 8) {
              uVar22 = uVar9 + 7 >> 3;
            }
            else {
              uVar22 = (uint)(bVar2 >> 3) * (int)pbVar14;
            }
            pbVar10 = (byte *)func_0x0c595e30(pbVar28,pbVar12,uVar22);
LAB_0c3267b4:
            if (pbVar17 != (byte *)0x0) {
              *pbVar17 = *pbVar17 ^ ((byte)pbVar21 ^ *pbVar17) & (byte)pbVar8;
            }
            return pbVar10;
          }
          iVar15 = FUN_0c31bab8(iVar15,0x2cbf77f4,0,iVar15,UNRECOVERED_JUMPTABLE,uVar26,pbVar17,
                                pbVar21,&uStack_a8,pbVar8);
        }
        FUN_0c31bab8(iVar15,0x2cbf77b4);
LAB_0c326a7c:
        pbVar17 = (byte *)((uint)pbVar21 & 0xfffffffc);
        do {
          *(undefined4 *)(pbVar10 + (int)pbVar14) = *(undefined4 *)(pbVar8 + (int)pbVar14);
          pbVar14 = pbVar14 + 4;
        } while (pbVar17 != pbVar14);
        pbVar14 = pbVar21 + -(int)pbVar17;
        if (pbVar17 == pbVar21) {
          return pbVar14;
        }
        pbVar10[((uint)pbVar21 >> 2) * 4] = pbVar8[((uint)pbVar21 >> 2) * 4];
        if (pbVar14 == (byte *)0x1) {
          return (byte *)0x1;
        }
        (pbVar10 + (int)pbVar17)[1] = (pbVar8 + (int)pbVar17)[1];
        if (pbVar14 == (byte *)0x2) {
          return (byte *)0x2;
        }
        (pbVar10 + (int)pbVar17)[2] = (pbVar8 + (int)pbVar17)[2];
        return pbVar14;
      }
      bVar29 = (int)pbVar17 << 0x1d < 0;
      iVar11 = *(int *)(uVar16 + 0x2d0);
      if (bVar29) {
        pbVar17 = (byte *)((uint)pbVar17 | 8);
      }
      if (bVar29) {
        *(byte **)(uVar16 + 0xa0) = pbVar17;
      }
      uVar24 = uVar22 + 1;
      puStack_60 = auStack_48;
      if (iVar11 == 0) {
LAB_0c3263ba:
        iVar11 = FUN_0c31bf40(uVar16,uVar24);
        if (iVar11 == 0) {
          FUN_0c31b8f4(uVar16,0x2cbf767c);
          FUN_0c3245cc(uVar16,uVar22);
          iVar15 = 0x2cbf6e20;
          register0x00000054 = (BADSPACEBASE *)auStack_48;
          param_1 = uVar16;
          unaff_r4 = uStack_6c;
          unaff_r5 = uStack_68;
          unaff_r7 = puStack_60;
          goto code_r0x0c31bcb0;
        }
        func_0x0c596e18(iVar11,0,uVar24);
        *(int *)(uVar16 + 0x2d0) = iVar11;
        *(uint *)(uVar16 + 0x2d4) = uVar24;
      }
      else {
        puStack_60 = auStack_48;
        if (*(uint *)(uVar16 + 0x2d4) < uVar24) {
          *(undefined4 *)(uVar16 + 0x2d0) = 0;
          *(undefined4 *)(uVar16 + 0x2d4) = 0;
          puStack_60 = auStack_48;
          FUN_0c31c09c(uVar16,iVar11);
          goto LAB_0c3263ba;
        }
      }
      FUN_0c31f788(uVar16,iVar11,uVar22);
      FUN_0c318c5c(uVar16,iVar11,uVar22);
      pbVar17 = (byte *)FUN_0c324150(uVar16);
      if (pbVar17 != (byte *)0x0) {
        return pbVar17;
      }
      if (uVar22 != 0) {
        pcVar13 = (char *)(iVar11 + -1);
        uVar24 = 0;
        do {
          uVar26 = uVar24;
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\0') {
            uVar9 = uVar26;
            uVar26 = uVar26 - 1;
            break;
          }
          uVar24 = uVar26 + 1;
          uVar9 = uVar22;
        } while (uVar22 != uVar26 + 1);
        if (uVar26 < 0x4f) {
          if (uVar22 < uVar9 + 5) goto LAB_0c3263d4;
          cVar1 = *(char *)(iVar11 + uVar9 + 1);
          if ((cVar1 != '\0') && ((cVar1 != '\x01' || (*(char *)(iVar11 + uVar9 + 2) != '\0')))) {
            iVar15 = 0x2cbf7708;
            goto LAB_0c3263d6;
          }
          uVar26 = uVar9 + 3;
          uVar24 = uVar26;
          if (uVar26 < uVar22) {
            pcVar13 = (char *)(uVar9 + 2 + iVar11);
            do {
              pcVar13 = pcVar13 + 1;
              uVar9 = uVar24 + 1;
              if (*pcVar13 == '\0') break;
              uVar24 = uVar9;
            } while (uVar9 < uVar22);
          }
          uVar25 = uVar24 + 1;
          uVar9 = uVar25;
          if (uVar25 < uVar22) {
            pcVar13 = (char *)(uVar24 + iVar11);
            do {
              pcVar13 = pcVar13 + 1;
              uVar24 = uVar9 + 1;
              if (*pcVar13 == '\0') break;
              uVar9 = uVar24;
            } while (uVar24 < uVar22);
          }
          uVar9 = uVar9 + 1;
          if (cVar1 == '\0') {
            if (uVar22 < uVar9) goto LAB_0c3263d4;
            *(undefined1 *)(iVar11 + uVar22) = 0;
            iStack_90 = uVar22 - uVar9;
            uStack_8c = 1;
          }
          else {
            if (uVar22 <= uVar9) {
LAB_0c3263d4:
              iVar15 = 0x2cbf6148;
              goto LAB_0c3263d6;
            }
            iStack_90 = -1;
            iVar15 = FUN_0c3241d0(uVar16,uVar22,uVar9,&iStack_90);
            if (iVar15 == 1) {
              iVar11 = *(int *)(uVar16 + 0x2d0);
              *(undefined1 *)(iVar11 + iStack_90 + uVar9) = 0;
            }
            else {
              iVar15 = *(int *)(uVar16 + 200);
              if (iVar15 != 0) goto LAB_0c3263d6;
              *(undefined1 *)(iVar11 + iStack_90 + uVar9) = 0;
            }
            uStack_8c = 2;
          }
          uStack_78 = iVar11 + uVar26;
          iStack_84 = iVar11 + uVar9;
          iStack_74 = iVar11 + uVar25;
          uStack_80 = 0;
          iStack_88 = iVar11;
          iStack_7c = iStack_90;
          iVar15 = FUN_0c327d14(uVar16,pbVar8,&uStack_8c,1);
          if (iVar15 == 0) {
            return (byte *)0x0;
          }
          iVar15 = 0x2cbe79e8;
          goto LAB_0c3263d6;
        }
      }
      iVar15 = 0x2cbf74c4;
      register0x00000054 = (BADSPACEBASE *)auStack_48;
      param_1 = uVar16;
      unaff_r4 = uStack_6c;
      unaff_r5 = uStack_68;
      unaff_r7 = puStack_60;
    }
    else {
      unaff_r4 = param_1;
      unaff_r5 = param_3;
      unaff_r6 = param_2;
      unaff_r7 = auStack_48;
      puStack_60 = auStack_48;
      if (iVar15 == 1) goto code_r0x0c3245cc;
      *(int *)(uVar16 + 0x2b0) = iVar15 + -1;
      if (iVar15 + -1 != 1) goto LAB_0c326326;
      puStack_60 = auStack_48;
      FUN_0c3245cc(uVar16,uVar22);
      iVar15 = 0x2cbf7664;
LAB_0c3263d6:
      register0x00000054 = (BADSPACEBASE *)auStack_48;
      param_1 = uVar16;
      unaff_r4 = uStack_6c;
      unaff_r5 = uStack_68;
      unaff_r7 = puStack_60;
    }
  }
code_r0x0c31bcb0:
  uVar31 = CONCAT44(iVar15,param_1);
  iVar15 = *(int *)(param_1 + 0xa4) << 0xb;
  if (-1 < iVar15) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    uVar5 = 0xc31bcc5;
    uVar31 = FUN_0c31bc90();
    pcVar13 = (char *)((ulonglong)uVar31 >> 0x20);
    iVar11 = (int)uVar31;
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
    *(undefined4 **)((int)register0x00000054 + -0x10) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    puVar30 = (uint *)((int)register0x00000054 + -0x14);
    *puVar30 = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = iVar15;
    uVar22 = *(uint *)(iVar11 + 0xa0) & 0x8000;
    if (*(int *)(iVar11 + 0xa4) << 0xb < 0) {
      if ((uVar22 == 0) || (uVar22 = *(uint *)(iVar11 + 0x148), uVar22 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        uVar16 = *puVar30;
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *puVar30 = unaff_r5;
        *(uint *)((int)register0x00000054 + -0x18) = uVar16;
        pcVar19 = pcVar13;
        if (iVar11 != 0) {
          if (*pcVar13 == '#') {
            if (pcVar13[1] == ' ') {
              pcVar19 = pcVar13 + 1;
            }
            else if (pcVar13[2] == ' ') {
              pcVar19 = pcVar13 + 2;
            }
            else if (pcVar13[3] == ' ') {
              pcVar19 = pcVar13 + 3;
            }
            else if (pcVar13[4] == ' ') {
              pcVar19 = pcVar13 + 4;
            }
            else if (pcVar13[5] == ' ') {
              pcVar19 = pcVar13 + 5;
            }
            else if (pcVar13[6] == ' ') {
              pcVar19 = pcVar13 + 6;
            }
            else if (pcVar13[7] == ' ') {
              pcVar19 = pcVar13 + 7;
            }
            else if (pcVar13[8] == ' ') {
              pcVar19 = pcVar13 + 8;
            }
            else if (pcVar13[9] == ' ') {
              pcVar19 = pcVar13 + 9;
            }
            else if (pcVar13[10] == ' ') {
              pcVar19 = pcVar13 + 10;
            }
            else if (pcVar13[0xb] == ' ') {
              pcVar19 = pcVar13 + 0xb;
            }
            else if (pcVar13[0xc] == ' ') {
              pcVar19 = pcVar13 + 0xc;
            }
            else if (pcVar13[0xd] == ' ') {
              pcVar19 = pcVar13 + 0xd;
            }
            else if (pcVar13[0xe] == ' ') {
              pcVar19 = pcVar13 + 0xe;
            }
            else {
              pcVar19 = pcVar13 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar11 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pbVar8 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar11,pcVar19);
            return pbVar8;
          }
        }
        uVar5 = FUN_0ca47eb0(2,pcVar13,uVar22,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar5,0x2cbf6854,pcVar19);
        iVar15 = FUN_0ca47eb0(2);
        uVar22 = *(uint *)((int)register0x00000054 + -0x18);
        uVar16 = *puVar30;
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x10);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar22 == 0) || (*(int *)(iVar11 + 0x148) == 0)) {
        FUN_0c31bab8(iVar11,pcVar13);
      }
      uVar31 = FUN_0c31bc90();
    }
    unaff_r4 = *puVar30;
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -0x10);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar5 = (undefined4)((ulonglong)uVar31 >> 0x20);
  iVar15 = (int)uVar31;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar20 = (undefined1 *)((int)register0x00000054 + -0xe8);
  if (iVar15 == 0) {
    uVar6 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar6,0x2cbf6854,uVar5);
    iVar15 = FUN_0ca47eb0(2);
    uVar22 = *(uint *)((int)register0x00000054 + -0x10);
    uVar16 = *(uint *)((int)register0x00000054 + -0xc);
    uVar5 = *(undefined4 *)((int)register0x00000054 + -8);
    uVar6 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(undefined4 *)((int)register0x00000054 + -4) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -8) = uVar5;
    *(uint *)((int)register0x00000054 + -0xc) = uVar16;
    *(uint *)((int)register0x00000054 + -0x10) = uVar22;
    pbVar8 = (byte *)0xa;
    FUN_0ca47e70(iVar15);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar11 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar15);
    if ((iVar11 < 1) ||
       (((int)((uint)*(byte *)(iVar15 + 0x7e) << 0x1d) < 0 &&
        (iVar11 = FUN_0ca47954(iVar15), iVar11 < 0)))) {
      pbVar8 = (byte *)0xffffffff;
    }
    FUN_0ca47e80(iVar15);
    return pbVar8;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar15 + 0x148),(undefined1 *)((int)register0x00000054 + -0xe8),uVar5
              );
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar15 + 0x7c);
        puVar20 = (undefined1 *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar20 = (undefined1 *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar15 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar5 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar5,0x2cbf6854,puVar20);
    uVar5 = FUN_0ca47eb0(2);
    pbVar8 = (byte *)FUN_0ca47a88(10,uVar5);
    return pbVar8;
  }
  pbVar8 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar15,puVar20);
  return pbVar8;
}


