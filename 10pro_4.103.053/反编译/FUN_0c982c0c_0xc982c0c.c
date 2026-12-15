// FUN_0c982c0c @ 0xc982c0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c982c0c(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r5;
  uint uVar13;
  uint uVar14;
  uint unaff_r8;
  int *unaff_r9;
  uint uVar15;
  int in_r12;
  int iVar16;
  bool bVar17;
  longlong lVar18;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  uint *puStack_74;
  byte bStack_69;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint uStack_28;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = param_1;
    FUN_0ca3dfe4(0x2ccef620,0x8d3);
LAB_0c982ff0:
    uVar13 = unaff_r8;
    if (puVar3 == (undefined4 *)0xfffffff5) {
LAB_0c982ff6:
      *(undefined1 *)(param_1 + 0x1f) = 0;
      iVar16 = FUN_0c9817f4(param_1,0);
      if (iVar16 < 0) {
        FUN_0c983d6c(0x2ce0f48c,0x2ccef9c0,iVar16);
      }
      else {
        iVar16 = FUN_0c981658(param_1);
        if (-1 < iVar16) {
          iVar16 = FUN_0c9818c4(param_1,1);
          if (iVar16 < 0) {
            FUN_0c983d6c(0x2ce0f48c,0x2ccef9e4,iVar16);
          }
          else {
            iVar16 = param_1[0xe];
            uStack_68 = CONCAT31(uStack_68._1_3_,0x6b);
            uStack_58 = *(uint *)(*(int *)(iVar16 + 4) + 8);
            pbStack_50 = (byte *)&uStack_68;
            uStack_4c = 1;
            uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar16 + 4) + 4));
            pbStack_38 = &bStack_69;
            uStack_40 = *(undefined4 *)(*(int *)(iVar16 + 4) + 8);
            uStack_3c = *(undefined2 *)(*(int *)(iVar16 + 4) + 4);
            uStack_34 = 1;
            uStack_3a = 1;
            iVar16 = FUN_0c9810f0(param_1,puStack_74,2);
            if (iVar16 < 0) {
              FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar16);
            }
            else {
              uStack_68 = CONCAT22(uStack_68._2_2_,CONCAT11(bStack_69,0x6b)) & 0xfffffeff;
              pbStack_50 = (byte *)&uStack_68;
              uStack_58 = *(uint *)(*(int *)(param_1[0xe] + 4) + 8);
              uStack_54 = (uint)*(ushort *)(*(int *)(param_1[0xe] + 4) + 4);
              uStack_4c = 2;
              bStack_69 = bStack_69 & 0xfe;
              iVar16 = FUN_0c9810f0(param_1,puStack_74,1);
              if (-1 < iVar16) {
                iVar16 = param_1[0xe];
                uStack_68 = CONCAT31(uStack_68._1_3_,0x6d);
                uStack_58 = *(uint *)(*(int *)(iVar16 + 4) + 8);
                pbStack_50 = (byte *)&uStack_68;
                uStack_4c = 1;
                uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar16 + 4) + 4));
                pbStack_38 = &bStack_69;
                uStack_40 = *(undefined4 *)(*(int *)(iVar16 + 4) + 8);
                uStack_3c = *(undefined2 *)(*(int *)(iVar16 + 4) + 4);
                uStack_34 = 1;
                uStack_3a = 1;
                iVar16 = FUN_0c9810f0(param_1,puStack_74,2);
                if (iVar16 < 0) {
                  FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar16);
                }
                else {
                  bVar9 = bStack_69 & 0xe0;
                  bStack_69 = bVar9 | 10;
                  uStack_68 = CONCAT22(uStack_68._2_2_,CONCAT11(bVar9,0x6d)) | 0xa00;
                  pbStack_50 = (byte *)&uStack_68;
                  uStack_58 = *(uint *)(*(int *)(param_1[0xe] + 4) + 8);
                  uStack_54 = (uint)*(ushort *)(*(int *)(param_1[0xe] + 4) + 4);
                  uStack_4c = 2;
                  iVar16 = FUN_0c9810f0(param_1,puStack_74,1);
                  if (-1 < iVar16) {
                    iVar16 = FUN_0c9814e8(param_1);
                    if (iVar16 < 0) {
                      FUN_0c983d6c(0x2ce0f48c,0x2ccefa4c,iVar16);
                    }
                    else {
                      iVar16 = param_1[0xe];
                      uStack_68 = CONCAT31(uStack_68._1_3_,0x3d);
                      uStack_58 = *(uint *)(*(int *)(iVar16 + 4) + 8);
                      pbStack_50 = (byte *)&uStack_68;
                      uStack_4c = 1;
                      uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar16 + 4) + 4));
                      pbStack_38 = &bStack_69;
                      uStack_40 = *(undefined4 *)(*(int *)(iVar16 + 4) + 8);
                      uStack_3c = *(undefined2 *)(*(int *)(iVar16 + 4) + 4);
                      uStack_3a = 1;
                      uStack_34 = 1;
                      iVar16 = FUN_0c9810f0(param_1,puStack_74,2);
                      if (iVar16 < 0) {
                        FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar16);
                      }
                      else {
                        uStack_68 = CONCAT22(uStack_68._2_2_,CONCAT11(bStack_69,0x3d)) & 0xfffffcff;
                        uStack_58 = *(uint *)(*(int *)(param_1[0xe] + 4) + 8);
                        pbStack_50 = (byte *)&uStack_68;
                        uStack_54 = (uint)*(ushort *)(*(int *)(param_1[0xe] + 4) + 4);
                        uStack_4c = 2;
                        bStack_69 = bStack_69 & 0xfc;
                        iVar16 = FUN_0c9810f0(param_1,puStack_74,1);
                        if (-1 < iVar16) {
                          iVar16 = FUN_0c9817f4(param_1,1);
                          if (-1 < iVar16) {
                            *(undefined1 *)(param_1 + 0x1d) = 0;
                            goto LAB_0c982fa4;
                          }
                          FUN_0c983d6c(0x2ce0f48c,0x2ccefa98,iVar16);
                          goto LAB_0c98320c;
                        }
                        FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar16);
                      }
                      FUN_0c983d6c(0x2ce0f48c,0x2ccefa7c,iVar16);
                    }
                    goto LAB_0c98320c;
                  }
                  FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar16);
                }
                FUN_0c983d6c(0x2ce0f48c,0x2ccefa24,iVar16);
                goto LAB_0c98320c;
              }
              FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar16);
            }
            FUN_0c983d6c(0x2ce0f48c,0x2ccefa08,iVar16);
          }
        }
      }
LAB_0c98320c:
      iVar4 = FUN_0c9817f4(param_1,0);
      if (iVar4 < 0) {
        FUN_0c983d6c(0x2ce0f48c,0x2ccefabc);
      }
      uVar6 = 0x2ccefae8;
      goto LAB_0c98321e;
    }
LAB_0c982f94:
    FUN_0c983d6c(0x2ce0f48c,0x2ccef9a8);
    bVar9 = *(byte *)(param_1 + 0x1f);
LAB_0c982fa0:
    uVar13 = unaff_r8;
    if (9 < bVar9) goto LAB_0c982ff6;
  }
  else {
    unaff_r9 = (int *)0x200b8060;
    unaff_r5 = param_1 + 0x16;
    puVar3 = param_1;
    do {
      bVar17 = *unaff_r5 == 0x7fffffff;
      if (bVar17) {
        bVar17 = (bool)hasExclusiveAccess(unaff_r5);
        if (bVar17) {
          *unaff_r5 = *(uint *)(iRam200b8060 + 0x34);
        }
        puVar3 = (undefined4 *)(uint)!bVar17;
        bVar17 = puVar3 == (undefined4 *)0x0;
      }
    } while (((!bVar17) && (puVar3 = (undefined4 *)FUN_0ca67ca8(unaff_r5), (int)puVar3 < 0)) &&
            ((puVar3 == (undefined4 *)0xfffffffc || (puVar3 == (undefined4 *)0xffffff83))));
    uVar13 = (uint)*(byte *)(param_1 + 9);
    if (uVar13 == 0) {
      ExclusiveAccess(unaff_r5);
      bVar17 = *unaff_r5 == (*unaff_r5 & 0x7fffffff);
      if (bVar17) {
        *unaff_r5 = 0x7fffffff;
        puVar3 = (undefined4 *)0x0;
      }
      if (bVar17 && puVar3 == (undefined4 *)0x0) {
        return puVar3;
      }
      uVar13 = param_1[0x17] & 4;
      bVar9 = 0;
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        uVar6 = getBasePriority();
        bVar9 = (byte)uVar6;
      }
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority(0x80);
      }
      if (uVar13 == 0) {
        uVar11 = *unaff_r5;
        do {
          if (uVar11 == 0x7fffffff) {
            puVar3 = (undefined4 *)0xffffffb5;
            goto LAB_0ca68064;
          }
          ExclusiveAccess(unaff_r5);
          uVar7 = *unaff_r5;
          bVar17 = uVar7 != uVar11;
          if (!bVar17) {
            *unaff_r5 = uVar11 + 1;
            in_r12 = 0;
          }
          uVar11 = uVar7;
        } while (bVar17 || in_r12 != 0);
        if (-1 < (int)uVar7) goto LAB_0ca68062;
      }
      else {
        uVar11 = 0;
        bVar17 = (bool)isCurrentModePrivileged();
        if (bVar17) {
          uVar11 = getCurrentExceptionNumber();
          uVar11 = uVar11 & 0x1f;
        }
        if (uVar11 == 0) {
          uVar11 = *unaff_r5;
          lVar18 = CONCAT44(uVar11,unaff_r5);
          *unaff_r5 = uVar11 | 0x80000000;
          if (uVar11 == 0xffffffff) goto LAB_0ca68030;
        }
        else {
          lVar18 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
        }
        unaff_r5 = (uint *)lVar18;
        uVar11 = (uint)((ulonglong)lVar18 >> 0x20) & 0x7fffffff;
        if (uVar11 != *(uint *)(iRam200b8060 + 0x34)) {
          uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
          *(undefined2 *)(uVar11 + 2) = uVar2;
          puVar12 = puRam00000087;
          puVar3 = (undefined4 *)0xb;
          uVar11 = 0;
          bVar17 = (bool)isCurrentModePrivileged();
          if (bVar17) {
            uVar11 = getBasePriority();
          }
          bVar17 = (bool)isCurrentModePrivileged();
          if (bVar17) {
            setBasePriority(0x80);
          }
          if (cRam00000053 != '\x05') goto LAB_0ca68106;
          uStack_28 = uVar13;
          if (puRam00000087 == (uint *)0x0) {
            FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar11);
            uVar13 = extraout_r1_00;
          }
          else {
            if (puRam0000000f == (uint *)0x0) {
              puRam00000087[2] = uRam0000000b;
            }
            else {
              *puRam0000000f = uRam0000000b;
            }
            if (uRam0000000b == 0) {
              puVar12[3] = (uint)puRam0000000f;
            }
            else {
              *(uint **)(uRam0000000b + 4) = puRam0000000f;
            }
            uRam0000000b = 0;
            puRam0000000f = (uint *)0x0;
            uVar13 = puVar12[1] & 4;
            puVar8 = puVar12;
            if (uVar13 != 0) {
              puVar8 = (uint *)puVar12[2];
              if (puVar8 != (uint *)0x0) {
LAB_0ca68106:
                bVar17 = (bool)isCurrentModePrivileged();
                if (bVar17) {
                  setBasePriority(uVar11 & 0xff);
                }
                return puVar3;
              }
              puVar3 = (undefined4 *)*puVar12;
              *puVar12 = (uint)puVar3 & 0x7fffffff;
              if ((int)puVar3 < 0) goto LAB_0ca68106;
              FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar11);
              uVar13 = extraout_r1;
            }
            if ((int)*puVar8 < 0) {
              uVar13 = *puVar8;
              *puVar8 = uVar13 + 1;
              bVar17 = (bool)isCurrentModePrivileged();
              if (bVar17) {
                setBasePriority(uVar11 & 0xff);
              }
              return (undefined4 *)(uVar13 + 1);
            }
          }
          FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar13);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (-1 < lVar18) {
          *unaff_r5 = 0x7fffffff;
          goto LAB_0ca68062;
        }
      }
LAB_0ca68030:
      puVar12 = (uint *)unaff_r5[2];
      if (puVar12 != (uint *)0x0) {
        uVar11 = *puVar12;
        if (uVar11 == 0) {
          unaff_r5[2] = 0;
          unaff_r5[3] = 0;
        }
        else {
          unaff_r5[2] = uVar11;
          *(undefined4 *)(uVar11 + 4) = 0;
        }
        *puVar12 = 0;
        puVar12[1] = 0;
        iVar16 = iRam200b8060;
        if (uVar13 != 0) {
          uVar13 = unaff_r5[2];
          if (uVar13 != 0) {
            uVar13 = 1;
          }
          *unaff_r5 = puVar12[0xd] | uVar13 << 0x1f;
        }
        FUN_0ca6c034(puVar12 + 0x16);
        puVar12[0x1f] = 0;
        iVar4 = FUN_0ca665ac(puVar12);
        if (iVar4 != 0) {
          FUN_0ca67360(iRam200b8060,iVar16);
        }
      }
LAB_0ca68062:
      puVar3 = (undefined4 *)0x0;
LAB_0ca68064:
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority((uint)bVar9);
      }
      return puVar3;
    }
    uStack_7c = param_1[0xc];
    uStack_80 = param_1[0xd];
    piVar10 = (int *)param_1[0xe];
    iStack_78 = *(int *)(*piVar10 + 8);
    if (*(char *)(param_1 + 0x1d) == '\0') {
      uStack_68 = CONCAT31(uStack_68._1_3_,0x10);
      uStack_58 = *(uint *)(piVar10[1] + 8);
      uStack_4c = 1;
      pbStack_50 = (byte *)&uStack_68;
      uStack_54 = CONCAT22(0x40,*(undefined2 *)(piVar10[1] + 4));
      puStack_74 = &uStack_58;
      uStack_40 = *(undefined4 *)(piVar10[1] + 8);
      uStack_3c = *(undefined2 *)(piVar10[1] + 4);
      uStack_3a = 1;
      pbStack_38 = &bStack_69;
      uStack_34 = 1;
      puVar3 = (undefined4 *)FUN_0c9810f0(param_1,puStack_74,2);
      unaff_r8 = 0;
      if ((int)puVar3 < 0) {
LAB_0c982f72:
        FUN_0c983d6c(0x2ce0f48c,0x2cceed98);
        cVar1 = *(char *)(param_1 + 0x1f);
        if (cVar1 == -1) goto LAB_0c982ff0;
        bVar9 = cVar1 + 1;
        *(char *)(param_1 + 0x1f) = cVar1 + '\x01';
        if (puVar3 == (undefined4 *)0xfffffff5) goto LAB_0c982fa0;
        goto LAB_0c982f94;
      }
      if ((char)bStack_69 < '\0') {
        iVar16 = param_1[0xe];
        bStack_69 = 0x13;
        uStack_58 = *(uint *)(*(int *)(iVar16 + 4) + 8);
        pbStack_50 = &bStack_69;
        uStack_4c = 1;
        uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar16 + 4) + 4));
        uStack_40 = *(undefined4 *)(*(int *)(iVar16 + 4) + 8);
        uStack_3c = *(undefined2 *)(*(int *)(iVar16 + 4) + 4);
        uStack_3a = 1;
        pbStack_38 = (byte *)&uStack_68;
        uStack_34 = 5;
        puVar3 = (undefined4 *)FUN_0c9810f0(param_1,puStack_74,2);
        if (-1 < (int)puVar3) {
          uVar11 = uStack_64 >> 4 & 0xf;
          switch(uVar11) {
          case 1:
            uVar11 = 0x40000;
            break;
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
            uVar11 = 1 << (0x12 - uVar11 & 0xff);
            break;
          case 9:
            uVar11 = 0x100;
            break;
          case 10:
            uVar11 = 0x40;
            break;
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
            uVar11 = 1 << (0xf - uVar11 & 0xff);
            break;
          default:
            uVar11 = 0x100000;
          }
          lVar18 = (ulonglong)((uStack_68 & 0xff) << 8 | uStack_68 >> 8 & 0xff) * (ulonglong)uVar11;
          if (*(char *)(param_1 + 0x1d) != '\0') {
            fVar5 = (float)FUN_0ca9dc2c((int)lVar18);
            lVar18 = FUN_0ca9de44(fVar5 * *(float *)(iStack_78 + 0x18));
          }
          if ((int)((ulonglong)lVar18 >> 0x20) != 0) {
            lVar18 = 0xffffffff;
          }
          uVar6 = FUN_0ca9dc2c((int)lVar18,(int)((ulonglong)lVar18 >> 0x20));
          *(undefined1 *)(param_1 + 0x1f) = 0;
          FUN_0ca61a5c(2,puStack_74);
          uStack_5c = 0;
          iVar16 = uStack_54 +
                   ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                    (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
                   (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
          uVar11 = (int)pbStack_50 / 1000;
          uStack_68 = uStack_58 * 1000000 + uVar11;
          uStack_64 = uStack_54 +
                      (((iVar16 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar16) -
                      (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
                      (uint)CARRY4(uStack_58 * 999999,uStack_58) +
                      ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar11);
          uStack_60 = uVar6;
          FUN_0c983aec(param_1 + 0x20,&uStack_68,1);
          iVar16 = (uint)*(ushort *)(iStack_78 + 10) * 1000;
          goto LAB_0c982dd2;
        }
        goto LAB_0c982f72;
      }
      cVar1 = *(char *)(param_1 + 0x1f);
      uVar13 = unaff_r8;
      if (cVar1 == -1) goto LAB_0c982ff6;
      bVar9 = cVar1 + 1;
      *(char *)(param_1 + 0x1f) = cVar1 + '\x01';
      goto LAB_0c982fa0;
    }
    uVar14 = *(uint *)(iStack_78 + 0x10) + uStack_7c;
    puStack_74 = &uStack_58;
    uVar13 = 0;
    uVar15 = uStack_80 + CARRY4(*(uint *)(iStack_78 + 0x10),uStack_7c);
    FUN_0ca61a5c(2,puStack_74);
    iVar16 = uStack_54 +
             ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
              (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
    uVar11 = (int)pbStack_50 / 1000;
    uVar7 = uStack_58 * 1000000 + uVar11;
    uVar11 = uStack_54 +
             (((iVar16 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar16) -
             (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
             (uint)CARRY4(uStack_58 * 999999,uStack_58) +
             ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar11);
    if (uVar11 <= uVar15 && (uint)(uVar14 <= uVar7) <= uVar11 - uVar15) {
      iVar16 = uVar14 - uVar7;
      goto LAB_0c982dd2;
    }
    iVar16 = FUN_0c981a0c(param_1);
    if (-1 < iVar16) {
      *(undefined1 *)(param_1 + 0x1f) = 0;
      iVar16 = (uint)*(ushort *)(iStack_78 + 10) * 1000;
      goto LAB_0c982dd2;
    }
    uVar6 = 0x2ccef978;
    *(undefined1 *)(param_1 + 0x1d) = 0;
LAB_0c98321e:
    FUN_0c983d6c(0x2ce0f48c,uVar6,iVar16);
  }
LAB_0c982fa4:
  iVar16 = *(int *)(iStack_78 + 0x14);
LAB_0c982dd2:
  if (*(char *)(param_1 + 9) != '\0') {
    if (iVar16 == 0) {
      iVar16 = 1;
    }
    iVar16 = FUN_0ca6c144(0,param_1 + 0x10,0xc982c0d,param_1,(iVar16 + 99U) / 100,0);
    if (iVar16 < 0) {
      FUN_0c983d6c(0x2ce0f48c,0x2ccefb04);
    }
  }
  if (*(char *)((int)param_1 + 0x7d) != '\0') {
    FUN_0c983918(param_1 + 0x20,*param_1,*(undefined1 *)(param_1 + 9),
                 (uint)*(ushort *)(*(int *)(*(int *)param_1[0xe] + 8) + 10) * 8000);
    *(undefined1 *)((int)param_1 + 0x7d) = 0;
  }
  uVar6 = param_1[0x27];
  FUN_0ca61a5c(2,puStack_74);
  iVar16 = uStack_54 +
           ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
            (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
  uVar11 = (int)pbStack_50 / 1000;
  puVar3 = (undefined4 *)
           FUN_0c983b58(param_1 + 0x20,uVar6,uStack_58 * 1000000 + uVar11,
                        uStack_54 +
                        (((iVar16 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar16) -
                        (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
                        (uint)CARRY4(uStack_58 * 999999,uStack_58) +
                        ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar11));
  ExclusiveAccess(unaff_r5);
  bVar17 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
  if (!bVar17) {
    *unaff_r5 = 0x7fffffff;
    puVar3 = (undefined4 *)0x0;
  }
  if (bVar17 || puVar3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0ca67ffc(unaff_r5);
  }
  if (uVar13 == 0) {
    return puVar3;
  }
  uVar13 = (*(code *)param_1[5])(param_1[7]);
  uVar11 = *(uint *)(*unaff_r9 + 0x34);
  uVar7 = *unaff_r5;
  while( true ) {
    bVar17 = uVar7 == 0x7fffffff;
    if (bVar17) {
      bVar17 = (bool)hasExclusiveAccess(unaff_r5);
      if (bVar17) {
        *unaff_r5 = uVar11;
      }
      uVar13 = (uint)!bVar17;
      bVar17 = uVar13 == 0;
    }
    if (((bVar17) || (uVar13 = FUN_0ca67ca8(unaff_r5), -1 < (int)uVar13)) ||
       ((uVar13 != 0xfffffffc && (uVar13 != 0xffffff83)))) break;
    uVar11 = *(uint *)(*unaff_r9 + 0x34);
    uVar7 = *unaff_r5;
  }
  if ((*(char *)(param_1 + 9) == '\0') ||
     (uVar13 = uStack_80, uStack_80 != param_1[0xd] || uStack_7c != param_1[0xc])) {
    ExclusiveAccess(unaff_r5);
    bVar17 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
    if (!bVar17) {
      *unaff_r5 = 0x7fffffff;
      uVar13 = 0;
    }
    if (bVar17 || uVar13 != 0) {
      FUN_0ca67ffc(unaff_r5);
    }
  }
  else {
    ExclusiveAccess(unaff_r5);
    bVar17 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
    if (!bVar17) {
      *unaff_r5 = 0x7fffffff;
      uStack_80 = 0;
    }
    if (bVar17 || uStack_80 != 0) {
      FUN_0ca67ffc(unaff_r5);
    }
    iVar16 = (*(code *)param_1[3])(param_1[7],&uStack_68,0x10);
    if (iVar16 < 0) {
      FUN_0c983d6c(0x2ce0f48c,0x2ccefb1c);
    }
  }
  puVar3 = (undefined4 *)(*(code *)param_1[6])(param_1[7]);
  return puVar3;
}


