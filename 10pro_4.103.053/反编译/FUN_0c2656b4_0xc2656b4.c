// FUN_0c2656b4 @ 0xc2656b4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c2656b4(int *param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  char *pcVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  undefined1 uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  char cVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  int unaff_r4;
  int iVar19;
  int unaff_r5;
  undefined4 *puVar20;
  uint unaff_r6;
  char *pcVar21;
  undefined4 *unaff_r7;
  byte bVar22;
  uint uVar23;
  undefined2 uVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined4 *puVar27;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 in_lr;
  bool bVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  int in_stack_000001b0;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 *puVar28;
  
  uVar16 = param_1[4];
  puVar12 = (undefined4 *)((param_2 << 0x1e) >> 0x1f);
  puStack_40 = puVar12;
  if ((int)(uVar16 + 0x2f) < 0 == SCARRY4(uVar16,0x2f)) {
    if (uVar16 == 0x2f) {
      iVar4 = param_1[0xe] + -1;
LAB_0c265bf8:
      puVar12 = (undefined4 *)*param_1;
      param_1[0xe] = iVar4;
      if (puVar12[0x3a] == 0) {
        uVar5 = 0x2cbe3a04;
        puVar17 = (undefined4 *)0x0;
        goto code_r0x0c25ede8;
      }
      uVar32 = FUN_0c2605f0();
      uVar16 = (uint)uVar32;
      if (uVar16 != 0) {
        return 0xffffffff;
      }
      uStack_58 = uVar16;
      FUN_0c22d4b0(param_1,(int)((ulonglong)uVar32 >> 0x20),param_1[8],param_1[9]);
      uStack_58 = param_1[10];
      uStack_54 = param_1[0xb];
      pcVar7 = *(code **)(*param_1 + 0xe8);
      uVar32 = (*pcVar7)(*param_1,pcVar7,param_1[8],param_1[9]);
      iVar4 = (int)((ulonglong)uVar32 >> 0x20);
      if (iVar4 == 6) {
        uStack_50 = 0;
        if (param_1[0x10] != 0) {
          iVar4 = *(int *)(param_1[0x10] + 0x68);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          uStack_50 = iVar4 << 1;
        }
        uStack_54 = param_1[5];
        iVar4 = *(int *)(*param_1 + 0x10);
        uStack_58 = param_1[3];
        FUN_0c225c98(*param_1,uStack_58,*(undefined4 *)(iVar4 + 0x80),*(undefined4 *)(iVar4 + 0x84))
        ;
        return 0xffffffff;
      }
      uStack_58 = uVar16;
      uVar33 = FUN_0c22d4b0(param_1,iVar4,(int)uVar32,iVar4);
      FUN_0c214a60(*param_1,(int)((ulonglong)uVar33 >> 0x20),(int)uVar32,iVar4);
      if ((int)uVar33 != 0) {
        return 0xffffffff;
      }
      FUN_0c210694(param_1,0x33);
      goto code_r0x0c265c64;
    }
    if ((int)uVar16 < 0x30) {
      if (uVar16 == 0x28) {
        if (((int)(param_2 << 0x1d) < 0) && (iVar4 = FUN_0c260a24(param_1,0,1), iVar4 == -0x5c)) {
          uStack_58 = param_1[5];
          uStack_54 = 0;
          uStack_50 = 0;
          iVar4 = FUN_0c26433c(param_1,3,0,param_1[6]);
        }
        else {
          iVar4 = FUN_0c2687cc(param_1);
        }
        goto joined_r0x0c265b06;
      }
    }
    else if ((uVar16 & 0xffffffdf) == 0x5b) {
      iVar4 = FUN_0c260a24(param_1,&uStack_30,0);
      if (iVar4 == 0x3d) {
        uStack_58 = uStack_30 & 2;
        uStack_54 = 1;
        iVar4 = FUN_0c268c30(param_1,0,0);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
      }
      else {
        if (param_1[4] != 0x7b) {
          iVar4 = FUN_0c25fc14(param_1);
          if (iVar4 != 0) {
            return 0xffffffff;
          }
          iVar4 = param_1[4];
          uVar16 = 0;
          if (iVar4 == 0x5d) {
            uVar24 = 0;
          }
          else {
            do {
              if ((iVar4 == 0x2c) || (iVar4 == -0x5b)) {
LAB_0c265904:
                uVar24 = (undefined2)uVar16;
                goto LAB_0c265906;
              }
              iVar4 = FUN_0c267b24(param_1,1);
              uVar16 = uVar16 + 1;
              if (iVar4 != 0) {
                return 0xffffffff;
              }
              if (param_1[4] != 0x2c) {
                if (param_1[4] == 0x5d) goto LAB_0c265904;
                goto LAB_0c2667d0;
              }
              iVar4 = FUN_0c25fc14(param_1);
              if (iVar4 != 0) {
                return 0xffffffff;
              }
              iVar4 = param_1[4];
              if (iVar4 == 0x5d) goto LAB_0c265904;
            } while (uVar16 != 0x20);
            uVar24 = 0x20;
          }
LAB_0c265906:
          FUN_0c210694(param_1,0x26);
          uStack_2c = CONCAT22(uStack_2c._2_2_,uVar24);
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
          iVar4 = param_1[4];
          if (iVar4 != 0x5d) {
            bVar31 = false;
            do {
              if (iVar4 == -0x5b) break;
              if (iVar4 == 0x2c) {
                bVar31 = true;
              }
              else {
                iVar4 = FUN_0c267b24(param_1,1);
                if (iVar4 != 0) {
                  return 0xffffffff;
                }
                FUN_0c210694(param_1,0x4c);
                uStack_2c = uVar16 | 0x80000000;
                FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
                iVar4 = param_1[4];
                bVar31 = false;
              }
              uVar16 = uVar16 + 1;
              if (iVar4 == 0x2c) {
                iVar4 = FUN_0c25fc14(param_1);
                if (iVar4 != 0) {
                  return 0xffffffff;
                }
                iVar4 = param_1[4];
              }
              if (iVar4 == 0x5d) {
                if (!bVar31) goto LAB_0c2667d0;
                FUN_0c210694(param_1,0x11);
                FUN_0c210694(param_1,1);
                uStack_2c = uVar16;
                FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
                goto LAB_0c2667b6;
              }
            } while (uVar16 != 0x7fffffff);
            FUN_0c210694(param_1,1);
            uStack_2c = uVar16;
            FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
            while (iVar4 = param_1[4], iVar4 != 0x5d) {
              if (iVar4 == -0x5b) {
                iVar4 = FUN_0c25fc14(param_1);
                if (iVar4 != 0) {
                  return 0xffffffff;
                }
                iVar4 = FUN_0c267b24(param_1,1);
                if (iVar4 != 0) {
                  return 0xffffffff;
                }
                FUN_0c210694(param_1,0x52);
              }
              else {
                if (iVar4 == 0x2c) {
                  bVar31 = true;
                }
                else {
                  iVar4 = FUN_0c267b24(param_1,1);
                  if (iVar4 != 0) {
                    return 0xffffffff;
                  }
                  FUN_0c210694(param_1,0x51);
                  bVar31 = false;
                }
                FUN_0c210694(param_1,0x8f);
              }
              if (param_1[4] != 0x2c) break;
              iVar4 = FUN_0c25fc14(param_1);
              if (iVar4 != 0) {
                return 0xffffffff;
              }
            }
            if (bVar31) {
              FUN_0c210694(param_1,0x12);
LAB_0c2667b6:
              FUN_0c210694(param_1,0x43);
              uStack_2c = 0x32;
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
            }
            else {
              FUN_0c210694(param_1,0xe);
            }
          }
LAB_0c2667d0:
          iVar4 = FUN_0c261d8c(param_1,0x5d);
          goto joined_r0x0c265b06;
        }
        uStack_2c = 0;
        uVar16 = FUN_0c25fc14(param_1);
        if (uVar16 != 0) {
          return 0xffffffff;
        }
        puStack_3c = (undefined4 *)uVar16;
        FUN_0c210694(param_1,0xb);
        while (param_1[4] != 0x7d) {
          uVar23 = param_1[5];
          iVar4 = param_1[6];
          if (param_1[4] == -0x5b) {
            iVar4 = FUN_0c25fc14(param_1);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            iVar4 = FUN_0c267b24(param_1,1);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            FUN_0c210694(param_1,7);
            FUN_0c210694(param_1,0x53);
            FUN_0c276e3c(param_1[0x10] + 0x100,6);
            uVar5 = 0xe;
LAB_0c2666c6:
            FUN_0c210694(param_1,uVar5);
            FUN_0c210694(param_1,0xe);
          }
          else {
            uStack_58 = uVar16;
            iVar19 = FUN_0c26849c(param_1,&uStack_2c,1);
            uVar26 = uStack_2c;
            if (iVar19 < 0) goto LAB_0c266a5e;
            if (iVar19 == 1) {
              FUN_0c210694(param_1,0xb6);
              FUN_0c211dbc(param_1,uVar26);
              puStack_34 = (undefined4 *)
                           CONCAT22(puStack_34._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
              FUN_0c276d7c(param_1[0x10] + 0x100,&puStack_34,2);
LAB_0c26673a:
              FUN_0c210694(param_1,0x4c);
              FUN_0c211dbc(param_1,uVar26);
            }
            else {
              if (param_1[4] != 0x28) {
                iVar4 = FUN_0c261d8c(param_1,0x3a);
                if ((iVar4 != 0) || (iVar4 = FUN_0c267b24(param_1,1), iVar4 != 0))
                goto LAB_0c266a5e;
                if (uVar26 == 0) {
                  FUN_0c212f54(param_1);
                  uVar5 = 0x51;
                  goto LAB_0c2666c6;
                }
                if (uVar26 == 0x46) {
                  if (puStack_3c != (undefined4 *)0x0) {
                    FUN_0c25ede8(param_1,0x2cbe3a64);
                    return 0xffffffff;
                  }
                  FUN_0c210694(param_1,0x4f);
                  puStack_3c = (undefined4 *)0x1;
                  goto LAB_0c266664;
                }
                FUN_0c212ff8(param_1,uVar26);
                goto LAB_0c26673a;
              }
              switch(iVar19) {
              case 2:
              case 3:
                uVar5 = 0;
                uVar9 = iVar19 + 2U & 0xff;
                break;
              case 4:
                uVar5 = 1;
                uVar9 = 6;
                break;
              case 5:
                uVar5 = 2;
                uVar9 = 6;
                break;
              case 6:
                uVar5 = 3;
                uVar9 = 6;
                break;
              default:
                uVar5 = 0;
                uVar9 = 6;
              }
              uStack_58 = uVar23;
              uStack_54 = uVar16;
              uStack_50 = uVar16;
              iVar4 = FUN_0c26433c(param_1,uVar9,uVar5,iVar4);
              if (iVar4 != 0) goto LAB_0c266a5e;
              if (uVar26 == 0) {
                FUN_0c210694(param_1,0x55);
                if (1 < iVar19 - 2U) {
                  FUN_0c276e3c(param_1[0x10] + 0x100,4);
                  goto LAB_0c266664;
                }
LAB_0c26677e:
                uVar23 = iVar19 - 1U & 0xff | 4;
              }
              else {
                FUN_0c210694(param_1,0x54);
                FUN_0c211dbc(param_1,uVar26);
                if (iVar19 - 2U < 2) goto LAB_0c26677e;
                uVar23 = 4;
              }
              FUN_0c276e3c(param_1[0x10] + 0x100,uVar23);
            }
            if (0xd3 < (int)uVar26) {
              FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),uVar26);
            }
          }
LAB_0c266664:
          uStack_2c = uVar16;
          if (param_1[4] != 0x2c) break;
          iVar4 = FUN_0c25fc14(param_1);
          if (iVar4 != 0) {
            return 0xffffffff;
          }
        }
        iVar4 = FUN_0c261d8c(param_1,0x7d);
        uVar26 = uStack_2c;
        if (iVar4 != 0) {
LAB_0c266a5e:
          if ((int)uVar26 < 0xd4) {
            return 0xffffffff;
          }
          FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),uVar26);
          return 0xffffffff;
        }
      }
      goto LAB_0c2657b0;
    }
LAB_0c265898:
    uVar5 = 0x2cbe3b90;
    puVar12 = (undefined4 *)(param_1[0xe] - param_1[6]);
    puVar17 = (undefined4 *)param_1[6];
    goto code_r0x0c25ede8;
  }
  if ((int)(uVar16 + 0x80) < 0 != SCARRY4(uVar16,0x80)) goto LAB_0c265898;
  switch(uVar16) {
  case 0xffffff80:
    uVar16 = param_1[8];
    if (param_1[9] == 0) {
      FUN_0c210694(param_1,1);
      uStack_2c = uVar16;
      FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
    }
    else {
      uStack_58 = 0;
      iVar4 = FUN_0c22d4b0(param_1,0,uVar16);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
    }
    goto code_r0x0c265c64;
  case 0xffffff81:
    uStack_58 = 1;
    iVar4 = FUN_0c22d4b0(param_1,1,param_1[8],param_1[9]);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
code_r0x0c265c64:
    iVar4 = FUN_0c25fc14(param_1);
    goto joined_r0x0c265b06;
  case 0xffffff82:
    iVar4 = FUN_0c268820(param_1,0);
    goto joined_r0x0c265b06;
  case 0xffffff83:
    uVar16 = param_1[10];
    if (uVar16 != 0) {
      puVar27 = &uStack_60;
      puVar28 = &uStack_60;
      unaff_r7 = &uStack_60;
      puVar12 = &uStack_60;
      uVar16 = param_1[8];
      if ((int)uVar16 < 0) {
        FUN_0ca46938(&uStack_60,0x40,0x2cca9584,uVar16 & 0x7fffffff);
        goto LAB_0c26112c;
      }
      if (*(uint *)(*(int *)(*param_1 + 0x10) + 0x2c) <= uVar16) {
        FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
        goto LAB_0c26117c;
      }
      if (uVar16 == 0) {
        uStack_60 = uRam2cbe17a8;
        uStack_5c = (undefined2)uRam2cbe17ac;
        uStack_5a = (undefined1)((uint)uRam2cbe17ac >> 0x10);
        puVar12 = &uStack_60;
        goto LAB_0c26112c;
      }
      unaff_r6 = *(uint *)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar16 * 4);
      if ((unaff_r6 & 1) != 0) {
        puVar12 = (undefined4 *)0x0;
        in_lr = 0xc26118f;
        FUN_0ca3dfe4(0x2cbe1774,0xc52);
        param_1 = (int *)(unaff_r5 >> 0x1e);
        unaff_r4 = (int)unaff_r6 >> 0x1d;
        puVar17 = (undefined4 *)((uint)*(byte *)(extraout_r1 + 0x6e) << 0x1f);
        in_stack_000001b0 = unaff_r5;
        if (-1 < (int)puVar17) {
          if ((((*(int *)(extraout_r1 + 0x38) != 0) && (*(short *)(extraout_r1 + 0x6c) != 0x602)) &&
              (*(char *)(extraout_r1 + 0x6d) != '\x03')) &&
             (*(char *)(extraout_r1 + 0x6d) != '\x06')) {
            return 0;
          }
          puVar20 = *(undefined4 **)(extraout_r1 + 0x88);
          if ((int)puVar20 < 1) {
            return 0;
          }
          puVar25 = *(undefined4 **)(extraout_r1 + 0x80);
LAB_0c2611c2:
          puVar12 = (undefined4 *)*puVar25;
          if (puVar12 != (undefined4 *)0x0) {
            puVar30 = (undefined4 *)0x0;
            goto LAB_0c26124a;
          }
          puVar30 = (undefined4 *)0x0;
          do {
            do {
              do {
                puVar29 = puVar30;
                puVar30 = (undefined4 *)((int)puVar29 + 1);
                if (puVar20 == puVar30) {
                  return 0;
                }
                puVar12 = (undefined4 *)puVar25[(int)puVar30 * 4];
              } while (puVar12 == (undefined4 *)0x0);
              puVar17 = (undefined4 *)0x0;
              do {
                if (puVar12 == (undefined4 *)puVar25[(int)puVar17 * 4]) goto LAB_0c2611f4;
                bVar31 = puVar29 != puVar17;
                puVar17 = (undefined4 *)((int)puVar17 + 1);
              } while (bVar31);
LAB_0c26124a:
            } while (*(int *)(extraout_r1 + 0x7c) < 1);
            iVar4 = 0;
            puVar17 = *(undefined4 **)(extraout_r1 + 0x74);
            do {
              iVar4 = iVar4 + 1;
              if ((puVar12 == (undefined4 *)*puVar17) && (puVar17[1] == 0)) goto LAB_0c2611f4;
              puVar17 = puVar17 + 4;
            } while (iVar4 != *(int *)(extraout_r1 + 0x7c));
          } while( true );
        }
        if ((*(int *)(extraout_r1 + 0x38) != 0) ||
           (puVar17 = *(undefined4 **)(extraout_r1 + 0x40), puVar17 == (undefined4 *)0x0)) {
          if ((puVar12 == (undefined4 *)0x3c) || (puVar12 == (undefined4 *)0x4f)) {
            uVar5 = 0x2cbe33f0;
            register0x00000054 = (BADSPACEBASE *)&uStack_60;
            goto code_r0x0c25ede8;
          }
          puVar20 = *(undefined4 **)(extraout_r1 + 0x88);
          if ((int)puVar20 < 1) {
            return 0;
          }
          puVar17 = (undefined4 *)0x0;
          puVar25 = *(undefined4 **)(extraout_r1 + 0x80);
          do {
            puVar12 = (undefined4 *)puVar25[(int)puVar17 * 4];
            puVar17 = (undefined4 *)((int)puVar17 + 1);
            if ((puVar12 == (undefined4 *)0x3c) || (puVar12 == (undefined4 *)0x4f)) {
              uVar5 = 0x2cbe3418;
              register0x00000054 = (BADSPACEBASE *)&uStack_60;
              unaff_r7 = puVar28;
              goto code_r0x0c25ede8;
            }
          } while (puVar17 != puVar20);
          goto LAB_0c2611c2;
        }
        uVar5 = 0x2cbe33a0;
        goto LAB_0c2611f8;
      }
      puVar12 = &uStack_60;
      if (unaff_r6 != 0) {
        cVar13 = *(char *)(unaff_r6 + 7);
        uVar16 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
        if (-1 < cVar13) {
          if (uVar16 != 0) {
            pbVar11 = (byte *)(unaff_r6 + 0xf);
            pbVar1 = pbVar11 + uVar16;
            bVar2 = 0;
            do {
              pbVar11 = pbVar11 + 1;
              bVar2 = bVar2 | *pbVar11;
            } while (pbVar11 != pbVar1);
            if (0x7f < bVar2) goto LAB_0c2610d8;
          }
LAB_0c26117c:
          puVar12 = (undefined4 *)(unaff_r6 + 0x10);
          goto LAB_0c26112c;
        }
        puVar12 = &uStack_60;
        if (uVar16 != 0) {
LAB_0c2610d8:
          iVar4 = 0;
          puVar12 = &uStack_60;
          while( true ) {
            if (cVar13 < '\0') {
              uVar3 = *(ushort *)(unaff_r6 + 0x10 + iVar4 * 2);
            }
            else {
              uVar3 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar4);
            }
            if (0x39 < (int)puVar12 - (int)&uStack_60) break;
            if (uVar3 < 0x80) {
              puVar15 = (undefined1 *)((int)puVar12 + 1);
              *(char *)puVar12 = (char)uVar3;
              puVar12 = (undefined4 *)puVar15;
              if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
            }
            else {
              iVar19 = FUN_0c276f84(puVar12);
              puVar15 = (undefined1 *)((int)puVar12 + iVar19);
              puVar12 = (undefined4 *)puVar15;
              if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
            }
            iVar4 = iVar4 + 1;
            cVar13 = *(char *)(unaff_r6 + 7);
            puVar12 = (undefined4 *)puVar15;
          }
        }
      }
      *(undefined1 *)puVar12 = 0;
      puVar12 = &uStack_60;
LAB_0c26112c:
      uVar5 = FUN_0c25ede8(param_1,0x2cbe3380,puVar12);
      return uVar5;
    }
    if ((param_2 & 4) == 0) {
      iVar4 = param_1[8];
code_r0x0c265c84:
      if (iVar4 != 0x87) goto code_r0x0c265c8c;
      if (param_1[9] != 0) goto code_r0x0c265ca4;
      uStack_2c = param_1[0xe];
      iVar19 = FUN_0c212414(&uStack_2c,1);
      if (iVar19 == 10) {
        iVar4 = param_1[8];
        goto code_r0x0c265c8c;
      }
      iVar19 = param_1[6];
      uVar23 = param_1[5];
      uVar16 = FUN_0c25fc14(param_1);
      if (uVar16 != 0) {
        return 0xffffffff;
      }
      iVar18 = param_1[4];
      if (iVar18 == -0x3b) {
        uStack_58 = uVar23;
        uStack_54 = uVar16;
        uStack_50 = uVar16;
        iVar4 = FUN_0c26433c(param_1,2,2,iVar19);
        goto joined_r0x0c265b06;
      }
      if ((param_2 & 4) != 0) {
        if (iVar18 == 0x28) {
          iVar18 = FUN_0c260a24(param_1,0,1);
          if (iVar18 != -0x5c) {
            iVar18 = param_1[4];
            goto code_r0x0c266bb0;
          }
code_r0x0c266bd0:
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_58 = uVar23;
          iVar4 = FUN_0c26433c(param_1,3,2,iVar19);
          goto joined_r0x0c265b06;
        }
code_r0x0c266bb0:
        if ((iVar18 == -0x7d) && (param_1[10] == 0)) {
          uStack_2c = param_1[0xe];
          iVar18 = FUN_0c212414(&uStack_2c,1);
          if (iVar18 == -0x5c) goto code_r0x0c266bd0;
        }
      }
    }
    else {
      uStack_2c = param_1[0xe];
      iVar4 = FUN_0c212414(&uStack_2c,1);
      if (iVar4 == -0x5c) {
        uStack_58 = param_1[5];
        uStack_54 = uVar16;
        uStack_50 = uVar16;
        iVar4 = FUN_0c26433c(param_1,3,0,param_1[6]);
        goto joined_r0x0c265b06;
      }
      iVar4 = param_1[8];
      if (param_1[4] == -0x7d) goto code_r0x0c265c84;
code_r0x0c265c8c:
      if (iVar4 == 0x4f) {
        if (*(int *)(param_1[0x10] + 0x5c) == 0) {
          FUN_0c25ede8(param_1,0x2cbe3a20);
          return 0xffffffff;
        }
      }
      else if (0xd3 < iVar4) {
        FUN_0c21111c(*(undefined4 *)(*param_1 + 0x10),iVar4);
      }
code_r0x0c265ca4:
      iVar19 = FUN_0c25fc14(param_1);
      if (iVar19 != 0) {
        return 0xffffffff;
      }
    }
    FUN_0c210694(param_1,0xb6);
    uStack_2c = iVar4;
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
    uStack_2c = CONCAT22(uStack_2c._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
    goto LAB_0c2657b0;
  default:
    goto LAB_0c265898;
  case 0xffffff86:
    iVar4 = param_1[0xe] + -2;
    goto LAB_0c265bf8;
  case 0xffffffab:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_0c210694(param_1,7);
    puVar20 = (undefined4 *)param_1[0x10];
    iVar4 = param_1[4];
    puVar25 = (undefined4 *)0x0;
    break;
  case 0xffffffac:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_0c210694(param_1,9);
    puVar20 = (undefined4 *)param_1[0x10];
    iVar4 = param_1[4];
    puVar25 = (undefined4 *)0x0;
    break;
  case 0xffffffad:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_0c210694(param_1,10);
    puVar20 = (undefined4 *)param_1[0x10];
    iVar4 = param_1[4];
    puVar25 = (undefined4 *)0x0;
    break;
  case 0xffffffb2:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_0c210694(param_1,0xb6);
    uStack_2c = 8;
code_r0x0c265b7a:
    puVar25 = (undefined4 *)0x0;
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
    uStack_2c = uStack_2c & 0xffff0000;
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
    puVar20 = (undefined4 *)param_1[0x10];
    iVar4 = param_1[4];
    break;
  case 0xffffffb6:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    if (param_1[4] == 0x2e) {
      iVar4 = FUN_0c25fc14(param_1,0);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      puVar17 = (undefined4 *)(param_1[4] + 0x7d);
      if (((puVar17 != (undefined4 *)0x0) ||
          (puVar17 = (undefined4 *)param_1[8], puVar17 != (undefined4 *)0x58)) ||
         (puVar17 = (undefined4 *)param_1[9], puVar17 != (undefined4 *)0x0)) {
        uVar5 = 0x2cbe3a88;
        goto code_r0x0c25ede8;
      }
      if (*(int *)(param_1[0x10] + 0x50) == 0) {
        uVar5 = 0x2cbe3a9c;
        puVar17 = (undefined4 *)0x0;
        goto code_r0x0c25ede8;
      }
      iVar4 = FUN_0c25fc14();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      FUN_0c210694(param_1,0xb6);
      uStack_2c = 0x73;
      goto code_r0x0c265b7a;
    }
    iVar4 = FUN_0c2656b4();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    if (param_1[4] == 0x28) {
      puVar20 = (undefined4 *)param_1[0x10];
      puVar25 = (undefined4 *)0x1;
      puStack_40 = (undefined4 *)0x1;
      iVar4 = 0x28;
    }
    else {
      FUN_0c210694(param_1,0x11);
      FUN_0c210694(param_1,0x21);
      uStack_2c = (uint)uStack_2c._2_2_ << 0x10;
      FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
      puVar20 = (undefined4 *)param_1[0x10];
      puStack_40 = (undefined4 *)0x1;
      iVar4 = param_1[4];
      puVar25 = (undefined4 *)0x0;
    }
    break;
  case 0xffffffc5:
    uStack_58 = param_1[5];
    uStack_54 = 0;
    uStack_50 = 0;
    iVar4 = FUN_0c26433c(param_1,2,0,param_1[6]);
    goto joined_r0x0c265b06;
  case 0xffffffc8:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = param_1[3];
    iVar19 = *param_1;
    uVar5 = func_0x0c5975d8(iVar4);
    uVar34 = FUN_0c2310e4(iVar19,iVar4,uVar5);
    uVar5 = (undefined4)(uVar34 >> 0x20);
    goto code_r0x0c265af4;
  case 0xffffffc9:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    pcVar6 = (char *)param_1[3];
    cVar13 = *pcVar6;
    if (cVar13 == '\0') {
code_r0x0c26652a:
      iVar4 = *param_1;
      uVar5 = func_0x0c5975d8(0x2ccef414);
      uVar34 = FUN_0c2310e4(iVar4,0x2ccef414,uVar5);
    }
    else {
      iVar4 = 0;
      iVar19 = iVar4;
      pcVar21 = pcVar6;
      do {
        iVar18 = iVar4;
        if ((cVar13 != '/') && ((cVar13 == '?' || (iVar18 = iVar19, cVar13 == '#')))) break;
        pcVar21 = pcVar21 + 1;
        cVar13 = *pcVar21;
        iVar4 = iVar4 + 1;
        iVar19 = iVar18;
      } while (cVar13 != '\0');
      if (iVar19 < 1) goto code_r0x0c26652a;
      uVar34 = FUN_0c2310e4(*param_1,pcVar6,iVar19 + 1);
    }
    uVar5 = (undefined4)(uVar34 >> 0x20);
    uVar34 = uVar34 & 0xffffffff;
code_r0x0c265af4:
    uStack_58 = 0;
    uVar32 = FUN_0c22d4b0(param_1,(int)(uVar34 >> 0x20),(int)uVar34,uVar5);
    iVar4 = (int)uVar32;
    FUN_0c214a60(*param_1,(int)((ulonglong)uVar32 >> 0x20),(int)uVar34,uVar5);
    goto joined_r0x0c265b06;
  case 0xffffffca:
    iVar4 = FUN_0c26a264(param_1,1,0);
joined_r0x0c265b06:
    if (iVar4 != 0) {
      return 0xffffffff;
    }
LAB_0c2657b0:
    puVar25 = (undefined4 *)0x0;
    puVar20 = (undefined4 *)param_1[0x10];
    iVar4 = param_1[4];
    break;
  case 0xffffffcf:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    puVar17 = (undefined4 *)param_1[4];
    if (puVar17 == (undefined4 *)0x2e) {
      iVar4 = FUN_0c25fc14(param_1);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      puVar17 = (undefined4 *)(param_1[4] + 0x7d);
      if (((puVar17 != (undefined4 *)0x0) ||
          (puVar17 = (undefined4 *)param_1[8], puVar17 != (undefined4 *)0x7d)) ||
         (puVar17 = (undefined4 *)param_1[9], puVar17 != (undefined4 *)0x0)) {
        uVar5 = 0x2cbe3b3c;
        goto code_r0x0c25ede8;
      }
      if (param_1[0x11] == 0) {
        uVar5 = 0x2cbe3b4c;
        puVar17 = (undefined4 *)0x0;
        goto code_r0x0c25ede8;
      }
      iVar4 = FUN_0c25fc14();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      FUN_0c210694(param_1,0xc);
      FUN_0c276e3c(param_1[0x10] + 0x100,6);
      puVar20 = (undefined4 *)param_1[0x10];
      iVar4 = param_1[4];
      puVar25 = (undefined4 *)0x0;
    }
    else {
      iVar4 = FUN_0c261d8c(param_1,0x28);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      if ((param_2 & 2) == 0) {
        uVar5 = 0x2cbe3b74;
        goto code_r0x0c25ede8;
      }
      iVar4 = FUN_0c267b24(param_1,1);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      iVar4 = FUN_0c261d8c(param_1,0x29);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      FUN_0c210694(param_1,0x35);
      puVar20 = (undefined4 *)param_1[0x10];
      puStack_40 = (undefined4 *)0x1;
      iVar4 = param_1[4];
      puVar25 = (undefined4 *)0x0;
    }
    break;
  case 0xffffffd0:
    iVar4 = FUN_0c25fc14();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    puVar17 = (undefined4 *)param_1[4];
    if (puVar17 == (undefined4 *)0x28) {
      puVar20 = (undefined4 *)param_1[0x10];
      if (puVar20[0x15] == 0) {
        uVar5 = 0x2cbe3ac8;
        puVar12 = (undefined4 *)0x0;
        goto code_r0x0c25ede8;
      }
      puVar25 = (undefined4 *)0x2;
      iVar4 = 0x28;
    }
    else {
      if ((puVar17 != (undefined4 *)0x2e) && (puVar17 != (undefined4 *)0x5b)) {
        uVar5 = 0x2cbe3b24;
        goto code_r0x0c25ede8;
      }
      if (*(int *)(param_1[0x10] + 0x58) == 0) {
        uVar5 = 0x2cbe3b00;
        puVar17 = (undefined4 *)0x0;
        goto code_r0x0c25ede8;
      }
      FUN_0c210694(param_1,0xb6);
      puVar25 = (undefined4 *)0x0;
      uStack_2c = 8;
      FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
      uStack_2c = uStack_2c & 0xffff0000;
      FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
      FUN_0c210694(param_1,0xb6);
      uStack_2c = 0x75;
      FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
      uStack_2c = uStack_2c & 0xffff0000;
      FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
      FUN_0c210694(param_1,0x34);
      puVar20 = (undefined4 *)param_1[0x10];
      iVar4 = param_1[4];
    }
  }
  puVar12 = (undefined4 *)0xffffffff;
  puStack_34 = (undefined4 *)0xffffffff;
  puStack_3c = puVar20;
  if (iVar4 == -0x59) goto LAB_0c265858;
LAB_0c2657c6:
  if (iVar4 == -0x7e) {
    if (puVar25 != (undefined4 *)0x0) goto LAB_0c265d32;
    if ((int)puStack_34 < 0) {
      iVar4 = puStack_3c[0x46];
      if (iVar4 < 0) goto LAB_0c26601a;
      iVar19 = puStack_3c[0x40];
      bVar2 = *(byte *)(iVar19 + iVar4);
      puVar12 = (undefined4 *)(iVar19 + iVar4);
      if (bVar2 == 0x4a) {
        uVar10 = 0x47;
LAB_0c265f68:
        *(undefined1 *)(iVar19 + iVar4) = uVar10;
        iVar4 = FUN_0c268820(param_1,1,&uStack_30);
      }
      else {
        if (bVar2 < 0x4b) {
          if (bVar2 != 0x41) {
            if (bVar2 != 0x47) goto LAB_0c26601a;
            uVar10 = 0x48;
            goto LAB_0c265f68;
          }
          uVar10 = 0x42;
        }
        else {
          if (bVar2 == 0xb6) {
            iVar4 = 3;
            uVar16 = (uint)*(ushort *)((int)puVar12 + 5);
            puVar17 = (undefined4 *)0x0;
            puVar20 = puStack_3c;
            goto LAB_0c2662ba;
          }
          if (bVar2 != 0xbc) goto LAB_0c26601a;
          uVar10 = 0xbd;
        }
        *(undefined1 *)(iVar19 + iVar4) = uVar10;
        iVar4 = FUN_0c268820(param_1,1,&uStack_30);
      }
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      uVar24 = (undefined2)uStack_30;
LAB_0c265f80:
      uVar5 = 0x24;
      do {
        FUN_0c210694(param_1,uVar5);
        uStack_2c = CONCAT22(uStack_2c._2_2_,uVar24);
        FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
LAB_0c265f9c:
        puVar25 = (undefined4 *)0x0;
        while( true ) {
          iVar4 = param_1[4];
          puVar12 = (undefined4 *)param_1[0x10];
          puStack_3c = puVar12;
          if (iVar4 != -0x59) goto LAB_0c2657c6;
LAB_0c265858:
          iVar4 = FUN_0c25fc14(param_1);
          if (iVar4 != 0) {
            return 0xffffffff;
          }
          iVar4 = param_1[4];
          if (iVar4 == 0x28) break;
          if (iVar4 == 0x5b) {
            cVar13 = '\0';
            if (-1 < (int)puStack_3c[0x46]) {
              cVar13 = *(char *)(puStack_3c[0x40] + puStack_3c[0x46]);
            }
            FUN_0c22e34c(param_1,&puStack_34);
LAB_0c2657f2:
            iVar4 = FUN_0c25fc14(param_1);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            iVar4 = FUN_0c268408(param_1,1);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            if (param_1[4] == 0x5d) {
              iVar4 = FUN_0c25fc14(param_1);
            }
            else {
              iVar4 = FUN_0c25ede8(param_1,0x2cbe32c4,0x5d);
            }
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            iVar4 = param_1[0x10];
            iVar19 = iVar4 + 0x100;
            if (cVar13 == '4') {
              if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
                FUN_0c276e3c(iVar19,0xc0);
                uStack_2c = param_1[1];
                FUN_0c276d7c(iVar19,&uStack_2c,4);
                *(int *)(iVar4 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
              FUN_0c276e3c(iVar19,0x4a);
            }
            else {
              if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
                FUN_0c276e3c(iVar19,0xc0);
                uStack_2c = param_1[1];
                FUN_0c276d7c(iVar19,&uStack_2c,4);
                *(int *)(iVar4 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
              FUN_0c276e3c(iVar19,0x47);
            }
          }
          else {
            if (iVar4 == -0x57) {
              if (-1 < (int)puStack_3c[0x46]) {
                puVar12 = (undefined4 *)puStack_3c[0x40];
                puVar17 = (undefined4 *)(uint)*(byte *)((int)puVar12 + puStack_3c[0x46]);
                if (puVar17 == (undefined4 *)0x34) goto LAB_0c2660e0;
              }
              FUN_0c22e34c(param_1,&puStack_34);
LAB_0c26606e:
              FUN_0c210694(param_1,0xbc);
              FUN_0c211dbc(param_1,param_1[8]);
              uStack_2c = CONCAT22(uStack_2c._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
            }
            else {
              if (iVar4 == -0x7d) {
                if (-1 < (int)puStack_3c[0x46]) {
                  cVar13 = *(char *)(puStack_3c[0x40] + puStack_3c[0x46]);
joined_r0x0c266222:
                  if (cVar13 == '4') {
LAB_0c266224:
                    uVar32 = FUN_0c232d74(*param_1,param_1[8]);
                    uVar5 = (undefined4)((ulonglong)uVar32 >> 0x20);
                    uStack_58 = 1;
                    uVar33 = FUN_0c22d4b0(param_1,uVar5,(int)uVar32,uVar5);
                    FUN_0c214a60(*param_1,(int)((ulonglong)uVar33 >> 0x20),(int)uVar32,uVar5);
                    if ((int)uVar33 != 0) {
                      return 0xffffffff;
                    }
                    FUN_0c210694(param_1,0x4a);
                    goto LAB_0c26600c;
                  }
                }
              }
              else {
                puVar17 = (undefined4 *)(iVar4 + 0x55);
                if ((undefined4 *)0x2f < (undefined4 *)(iVar4 + 0x55)) goto LAB_0c26609e;
                if (-1 < (int)puStack_3c[0x46]) {
                  cVar13 = *(char *)(puStack_3c[0x40] + puStack_3c[0x46]);
                  goto joined_r0x0c266222;
                }
              }
              FUN_0c22e34c(param_1,&puStack_34);
LAB_0c265fdc:
              FUN_0c210694(param_1,0x41);
              uStack_2c = param_1[8];
              if (0xd3 < (int)uStack_2c) {
                piVar8 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_2c * 4);
                *piVar8 = *piVar8 + 1;
              }
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
            }
LAB_0c26600c:
            iVar4 = FUN_0c25fc14(param_1);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
          }
        }
        puVar17 = puStack_40;
        if (puStack_40 == (undefined4 *)0x0) goto LAB_0c26609e;
LAB_0c265d54:
        iVar4 = FUN_0c25fc14(param_1);
        if (iVar4 != 0) {
          return 0xffffffff;
        }
        bVar2 = 0;
        if (puVar25 != (undefined4 *)0x0) {
          if (puVar25 != (undefined4 *)0x3) {
            if (puVar25 == (undefined4 *)0x2) {
              FUN_0c210694(param_1,0xb6);
              uStack_2c = 0x74;
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
              uStack_2c = uStack_2c & 0xffff0000;
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
              FUN_0c210694(param_1,0x34);
              FUN_0c210694(param_1,0xb6);
              uStack_2c = 0x73;
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
              uStack_2c = uStack_2c & 0xffff0000;
              puVar12 = puVar25;
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c);
            }
            else if (puVar25 == (undefined4 *)0x1) {
              FUN_0c210694(param_1,0x11);
            }
            goto LAB_0c265e62;
          }
LAB_0c26601a:
          iVar4 = FUN_0c268820(param_1,1,&uStack_30);
          if (iVar4 != 0) {
            return 0xffffffff;
          }
LAB_0c26602c:
          FUN_0c210694(param_1,0x22);
          uStack_2c = CONCAT22(uStack_2c._2_2_,(short)uStack_30);
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
          goto LAB_0c265f9c;
        }
        iVar19 = puStack_3c[0x46];
        iVar4 = 0;
        if (iVar19 < 0) {
LAB_0c2660e6:
          bVar22 = bVar2;
          if (puVar17 != (undefined4 *)0x0) {
LAB_0c265daa:
            if ((int)puStack_34 < 0) {
              puStack_34 = (undefined4 *)FUN_0c22d1f4(param_1[0x10]);
            }
            puVar12 = puStack_34;
            FUN_0c210694(param_1,0x11);
            FUN_0c210694(param_1,0xb0);
            uVar5 = FUN_0c22d5b0(param_1,0x69);
            puVar20 = (undefined4 *)0x0;
            iStack_44 = iVar4;
            do {
              while( true ) {
                iVar4 = param_1[0x10];
                iVar19 = iVar4 + 0x100;
                if (*(int *)(iVar4 + 0x11c) == param_1[1]) break;
                iStack_48 = iVar4;
                FUN_0c276e3c(iVar19,0xc0);
                uStack_2c = param_1[1];
                FUN_0c276d7c(iVar19,&uStack_2c,4);
                *(int *)(iStack_48 + 0x11c) = param_1[1];
                *(undefined4 *)(iStack_48 + 0x118) = *(undefined4 *)(iStack_48 + 0x104);
                puVar20 = (undefined4 *)((int)puVar20 + 1);
                FUN_0c276e3c(iVar19,0xe);
                if (puVar20 == puVar17) goto LAB_0c265e38;
              }
              *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
              puVar20 = (undefined4 *)((int)puVar20 + 1);
              FUN_0c276e3c(iVar19,0xe);
            } while (puVar17 != puVar20);
LAB_0c265e38:
            iVar4 = iStack_44;
            FUN_0c210694(param_1,6);
            FUN_0c22d8d4(param_1,0x6b);
            FUN_0c211f18(param_1,uVar5);
            if (iVar4 == 3) {
              iVar4 = FUN_0c268820(param_1,1,&uStack_30);
              if (iVar4 != 0) {
                return 0xffffffff;
              }
              uVar24 = (undefined2)uStack_30;
              if ((bVar22 != 0x41) &&
                 ((bVar22 < 0x42 || (((bVar22 != 0xba && (bVar22 != 0xbc)) && (bVar22 != 0x47))))))
              goto LAB_0c26602c;
              goto LAB_0c265f80;
            }
LAB_0c265e5e:
            puVar25 = (undefined4 *)0x0;
            bVar2 = bVar22;
          }
        }
        else {
          iVar18 = puStack_3c[0x40];
          bVar22 = *(byte *)(iVar18 + iVar19);
          puVar12 = (undefined4 *)(iVar18 + iVar19);
          if (bVar22 == 0x4a) {
            puVar12 = (undefined4 *)0x47;
            *(undefined1 *)(iVar18 + iVar19) = 0x47;
            if (puVar17 != (undefined4 *)0x0) {
LAB_0c265da2:
              puVar17 = (undefined4 *)0x2;
              bVar22 = 0x47;
              goto LAB_0c265daa;
            }
LAB_0c2664d8:
            bVar2 = 0x47;
            goto LAB_0c265e62;
          }
          if (0x4a < bVar22) {
            if (bVar22 != 0xb6) {
              if (bVar22 != 0xbc) goto LAB_0c2660e6;
              puVar12 = (undefined4 *)0xbd;
              *(undefined1 *)(iVar18 + iVar19) = 0xbd;
              goto joined_r0x0c266280;
            }
            uVar16 = (uint)*(ushort *)((int)puVar12 + 5);
            puVar20 = puStack_3c;
            if ((*(int *)((int)puVar12 + 1) == 0x3c) && (puVar17 == (undefined4 *)0x0)) {
              bVar2 = 0x31;
              goto LAB_0c265e62;
            }
LAB_0c2662ba:
            do {
              iVar19 = *(int *)(puVar20[0x33] + uVar16 * 8 + 4);
              if (-1 < iVar19) {
                do {
                  if (*(int *)(puVar20[0x1d] + iVar19 * 0x10) == 0x56) {
                    bVar22 = 0xba;
                    *(undefined1 *)puVar12 = 0xba;
                    goto LAB_0c2662e6;
                  }
                  iVar19 = *(int *)(puVar20[0x1d] + iVar19 * 0x10 + 8);
                } while (-1 < iVar19);
              }
              uVar16 = puVar20[3];
              puVar25 = puVar20 + 1;
              puVar20 = (undefined4 *)*puVar25;
            } while ((undefined4 *)*puVar25 != (undefined4 *)0x0);
            bVar22 = 0xb6;
LAB_0c2662e6:
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c265daa;
            if (iVar4 != 3) goto LAB_0c265e5e;
            iVar4 = FUN_0c268820(param_1,1,&uStack_30);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            uVar24 = (undefined2)uStack_30;
            if (bVar22 != 0xba) goto LAB_0c26602c;
            goto LAB_0c265f80;
          }
          if (bVar22 != 0x41) {
            if (bVar22 != 0x47) goto LAB_0c2660e6;
            puVar12 = (undefined4 *)0x48;
            *(undefined1 *)(iVar18 + iVar19) = 0x48;
            if (puVar17 == (undefined4 *)0x0) goto LAB_0c2664d8;
            goto LAB_0c265da2;
          }
          puVar12 = (undefined4 *)0x42;
          *(undefined1 *)(iVar18 + iVar19) = 0x42;
joined_r0x0c266280:
          bVar2 = bVar22;
          if (puVar17 != (undefined4 *)0x0) {
            puVar17 = (undefined4 *)0x2;
            goto LAB_0c265daa;
          }
        }
LAB_0c265e62:
        uVar16 = 0;
        uStack_30 = 0;
        while (puVar17 = (undefined4 *)param_1[4], puVar17 != (undefined4 *)0x29) {
          while( true ) {
            if (uVar16 == 0xffff) {
              uVar5 = 0x2cbe3bec;
              goto code_r0x0c25ede8;
            }
            if (puVar17 == (undefined4 *)0xffffffa5) {
              FUN_0c210694(param_1,0x26);
              uStack_2c = CONCAT22(uStack_2c._2_2_,(short)uVar16);
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
              FUN_0c210694(param_1,1);
              uStack_2c = uVar16;
              FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
              goto LAB_0c266360;
            }
            iVar4 = FUN_0c267b24(param_1,1);
            uVar16 = uVar16 + 1;
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            uStack_30 = uVar16;
            if (param_1[4] == 0x29) goto LAB_0c265eb4;
            if (param_1[4] == 0x2c) break;
            puVar12 = (undefined4 *)0x2c;
            iVar4 = FUN_0c25ede8(param_1,0x2cbe32c4);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            puVar17 = (undefined4 *)param_1[4];
            if (puVar17 == (undefined4 *)0x29) goto LAB_0c265eb4;
          }
          iVar4 = FUN_0c25fc14(param_1);
          if (iVar4 != 0) {
            return 0xffffffff;
          }
        }
LAB_0c265eb4:
        uVar24 = (undefined2)uVar16;
        iVar4 = FUN_0c25fc14(param_1);
        if (iVar4 != 0) {
          return 0xffffffff;
        }
        if (bVar2 == 0x41) goto LAB_0c265f80;
        if (bVar2 < 0x42) {
          if (bVar2 != 0x31) goto LAB_0c2661de;
          FUN_0c210694(param_1,0x31);
          uStack_2c = CONCAT22(uStack_2c._2_2_,uVar24);
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
          iVar4 = param_1[0x10];
          goto LAB_0c265ef8;
        }
        if (((bVar2 == 0xba) || (bVar2 == 0xbc)) || (bVar2 == 0x47)) goto LAB_0c265f80;
LAB_0c2661de:
        if (puVar25 == (undefined4 *)0x2) {
          FUN_0c210694(param_1,0x21);
          uStack_2c = CONCAT22(uStack_2c._2_2_,uVar24);
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
          FUN_0c210694(param_1,0x11);
          FUN_0c210694(param_1,0xbb);
          uStack_2c = 8;
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
          uStack_2c = uStack_2c & 0xffff0000;
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
          FUN_0c22d6d8(param_1);
          goto LAB_0c265f9c;
        }
        if (puVar25 != (undefined4 *)0x1) goto LAB_0c26602c;
        uVar5 = 0x21;
      } while( true );
    }
    uVar5 = 0x2cbe3bb8;
    puVar17 = puStack_34;
    goto code_r0x0c25ede8;
  }
  if (iVar4 == 0x28) {
    if (puStack_40 != (undefined4 *)0x0) {
      puVar17 = (undefined4 *)0x0;
      goto LAB_0c265d54;
    }
  }
  else {
    if (iVar4 == 0x2e) {
      iVar4 = FUN_0c25fc14(param_1);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      iVar4 = param_1[4];
      if (iVar4 == -0x57) {
        if ((int)puStack_3c[0x46] < 0) goto LAB_0c26606e;
        puVar12 = (undefined4 *)puStack_3c[0x40];
        puVar17 = (undefined4 *)(uint)*(byte *)((int)puVar12 + puStack_3c[0x46]);
        if (puVar17 != (undefined4 *)0x34) goto LAB_0c26606e;
LAB_0c2660e0:
        uVar5 = 0x2cbe3c04;
      }
      else {
        if ((iVar4 == -0x7d) ||
           (puVar17 = (undefined4 *)(iVar4 + 0x55), puVar17 < (undefined4 *)0x30)) {
          if ((int)puStack_3c[0x46] < 0) goto LAB_0c265fdc;
          if (*(char *)(puStack_3c[0x40] + puStack_3c[0x46]) == '4') goto LAB_0c266224;
          goto LAB_0c265fdc;
        }
LAB_0c26609e:
        uVar5 = 0x2cbe3c30;
      }
code_r0x0c25ede8:
      *(undefined4 **)((int)register0x00000054 + -4) = puVar17;
      *(undefined4 **)((int)register0x00000054 + -8) = puVar12;
      *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x10) = in_lr;
      *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r7;
      *(uint *)((int)register0x00000054 + -0x18) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x1c) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x20) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
      iVar19 = *param_1;
      *(undefined4 **)((int)register0x00000054 + -0x24) =
           (undefined4 *)((int)register0x00000054 + -8);
      FUN_0c23cb50(iVar19,3,*(undefined4 *)((int)register0x00000054 + -0xc));
      iVar4 = param_1[0x10];
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x68);
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        iVar4 = iVar4 << 1;
      }
      iVar18 = param_1[3];
      uVar5 = *(undefined4 *)(*(int *)(iVar19 + 0x10) + 0x80);
      uVar14 = *(undefined4 *)(*(int *)(iVar19 + 0x10) + 0x84);
      *(int *)((int)register0x00000054 + -0x34) = param_1[2];
      *(int *)((int)register0x00000054 + -0x30) = iVar4;
      *(int *)((int)register0x00000054 + -0x38) = iVar18;
      FUN_0c225c98(iVar19,iVar4,uVar5,uVar14);
      return 0xffffffff;
    }
    if (iVar4 == 0x5b) {
      if ((int)puStack_3c[0x46] < 0) {
        cVar13 = '\0';
        goto LAB_0c2657f2;
      }
      cVar13 = *(char *)(puStack_3c[0x40] + puStack_3c[0x46]);
      goto LAB_0c2657f2;
    }
  }
LAB_0c265d32:
  if (-1 < (int)puStack_34) {
    FUN_0c211f18(param_1);
  }
  return 0;
LAB_0c2611f4:
  uVar5 = 0x2cbe3440;
LAB_0c2611f8:
  register0x00000054 = (BADSPACEBASE *)&uStack_60;
  unaff_r7 = puVar27;
  goto code_r0x0c25ede8;
LAB_0c266360:
  if (param_1[4] == 0x29) goto LAB_0c2664de;
  if (param_1[4] == -0x5b) {
    iVar4 = FUN_0c25fc14(param_1);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = FUN_0c267b24(param_1,1);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_0c210694(param_1,0x52);
  }
  else {
    iVar4 = FUN_0c267b24(param_1,1);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_0c210694(param_1,0x51);
    FUN_0c210694(param_1,0x8f);
  }
  if (param_1[4] == 0x29) goto LAB_0c2664de;
  if (param_1[4] == 0x2c) {
    iVar4 = FUN_0c25fc14(param_1);
  }
  else {
    iVar4 = FUN_0c25ede8(param_1,0x2cbe32c4,0x2c);
  }
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  goto LAB_0c266360;
LAB_0c2664de:
  iVar4 = FUN_0c25fc14(param_1);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  FUN_0c210694(param_1,0xe);
  if (bVar2 == 0x41) {
LAB_0c266972:
    FUN_0c210694(param_1,0x18);
    FUN_0c210694(param_1,0x27);
    uStack_2c = CONCAT22(uStack_2c._2_2_,(ushort)(puVar25 == (undefined4 *)0x1));
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
    goto LAB_0c265f9c;
  }
  if (bVar2 < 0x42) {
    if (bVar2 == 0x31) {
      FUN_0c210694(param_1,0x32);
      iVar4 = param_1[0x10];
LAB_0c265ef8:
      puVar12 = puStack_3c;
      uStack_2c = CONCAT22(uStack_2c._2_2_,(short)puStack_3c[0x2f]);
      FUN_0c276d7c(iVar4 + 0x100,&uStack_2c,2);
      puVar12[0x11] = 1;
      goto LAB_0c265f9c;
    }
  }
  else if (((bVar2 == 0xba) || (bVar2 == 0xbc)) || (bVar2 == 0x47)) goto LAB_0c266972;
  if (puVar25 == (undefined4 *)0x2) {
    FUN_0c210694(param_1,0x27);
    uStack_2c = CONCAT22(uStack_2c._2_2_,1);
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
    FUN_0c210694(param_1,0x11);
    FUN_0c210694(param_1,0xbb);
    uStack_2c = 8;
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,4);
    uStack_2c = uStack_2c & 0xffff0000;
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
    FUN_0c22d6d8(param_1);
  }
  else if (puVar25 == (undefined4 *)0x1) {
    FUN_0c210694(param_1,0x18);
    FUN_0c210694(param_1,0x27);
    uStack_2c = CONCAT22(uStack_2c._2_2_,1);
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
  }
  else {
    FUN_0c210694(param_1,6);
    FUN_0c210694(param_1,0x1b);
    FUN_0c210694(param_1,0x27);
    uStack_2c = uStack_2c & 0xffff0000;
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_2c,2);
  }
  goto LAB_0c265f9c;
}


