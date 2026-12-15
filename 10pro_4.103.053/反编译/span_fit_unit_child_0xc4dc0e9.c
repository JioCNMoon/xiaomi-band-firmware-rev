// span_fit_unit_child @ 0xc4dc0e9  (thumb)

/* WARNING: Possible PIC construction at 0x0c4dc9c2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4dc9c6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void span_fit_unit_child(code *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  code *pcVar1;
  ushort uVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_r2;
  int extraout_r2_00;
  undefined1 *puVar8;
  int *piVar9;
  int extraout_r3;
  undefined4 uVar10;
  code *unaff_r4;
  int iVar11;
  uint unaff_r5;
  int iVar12;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 unaff_r8;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 unaff_lr;
  int *piVar21;
  uint in_fpscr;
  uint uVar22;
  undefined4 in_cr7;
  undefined4 in_cr10;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined4 uStack_78;
  uint uStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  int iStack_2c;
  
  puVar20 = &uStack_78;
  puVar6 = &uStack_68;
  uStack_68 = param_2;
  uStack_58 = param_3;
  if (5 < param_3 - 0x66) {
    uStack_78 = 0x50;
    uStack_74 = param_3;
    func_0x0ca4ef40(6,0,_DAT_0c4dc584,_DAT_0c4dc578);
    return;
  }
  iStack_54 = *(int *)(param_1 + 0xc);
  uVar17 = *(uint *)(param_1 + 0x24);
  if (uVar17 == 0) {
    iVar16 = 0;
  }
  else {
    uVar15 = uVar17 - 1;
    if ((uVar17 & uVar15) == 0) {
      iVar7 = *(int *)(param_1 + 0x20);
      uVar22 = param_3 & uVar15;
      piVar4 = *(int **)(iVar7 + uVar22 * 4);
    }
    else {
      uVar22 = param_3;
      if (uVar17 <= param_3) {
        uVar22 = param_3 - uVar17 * (param_3 / uVar17);
      }
      iVar7 = *(int *)(param_1 + 0x20);
      piVar4 = *(int **)(iVar7 + uVar22 * 4);
    }
    iVar16 = uVar22 << 2;
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uVar17 & uVar15) == 0) {
        do {
          if (param_3 == piVar4[1]) {
            if (piVar4[2] == param_3) goto LAB_0c4dc170;
          }
          else if (uVar22 != (uVar15 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar15 = piVar4[1];
        if (param_3 == uVar15) goto LAB_0c4dc166;
        while( true ) {
          if (uVar17 <= uVar15) {
            uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
          }
          if (uVar22 != uVar15) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c4dc1b6;
            uVar15 = piVar4[1];
            if (param_3 != uVar15) break;
LAB_0c4dc166:
            if (param_3 == piVar4[2]) goto LAB_0c4dc170;
          }
        }
      }
    }
  }
LAB_0c4dc1b6:
  uStack_50 = uVar17;
  piVar4 = (int *)func_0x0c9c1e5c(0x20);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = param_3;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[4] = 0;
  }
  fVar23 = (float)VectorUnsignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
  fVar24 = (float)VectorUnsignedToFloat(*(int *)(param_1 + 0x2c) + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar23 = fVar23 * *(float *)(param_1 + 0x30);
  uVar15 = in_fpscr & 0xfffffff | (uint)(fVar24 < fVar23) << 0x1f | (uint)(fVar24 == fVar23) << 0x1e
  ;
  in_fpscr = uVar15 | (uint)(NAN(fVar24) || NAN(fVar23)) << 0x1c;
  bVar3 = (byte)(uVar15 >> 0x18);
  piVar4[1] = param_3;
  *piVar4 = 0;
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
    if (uVar17 == 0) {
      uVar15 = 1;
      goto LAB_0c4dc30a;
    }
    iVar7 = *(int *)(param_1 + 0x20);
    uVar15 = uStack_50;
LAB_0c4dc212:
    piVar21 = *(int **)(iVar7 + iVar16);
    if (piVar21 != (int *)0x0) goto LAB_0c4dc21a;
LAB_0c4dc67c:
    iVar12 = *(int *)(param_1 + 0x28);
    *(int **)(param_1 + 0x28) = piVar4;
    *piVar4 = iVar12;
    *(code **)(iVar7 + iVar16) = param_1 + 0x28;
    if (*piVar4 != 0) {
      uVar17 = *(uint *)(*piVar4 + 4);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar17 = uVar17 & uVar15 - 1;
      }
      else if (uVar15 <= uVar17) {
        uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
      }
      *(int **)(*(int *)(param_1 + 0x20) + uVar17 * 4) = piVar4;
    }
  }
  else {
    uVar15 = uVar17 * 2;
    if (uVar17 < 3) {
      uVar15 = uVar15 + 1;
    }
    else if ((uVar17 - 1 & uVar17) != 0) {
      uVar15 = uVar15 + 1;
    }
LAB_0c4dc30a:
    coprocessor_function2(10,0xf,2,in_cr7,in_cr10,in_cr7);
    uVar17 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar17 < uVar15) {
      uVar17 = uVar15;
    }
    if (uVar17 == 1) {
      uVar15 = *(uint *)(param_1 + 0x24);
      if (uVar15 < 2) {
        puVar5 = (undefined4 *)func_0x0c9c1e5c(8);
        iVar16 = *(int *)(param_1 + 0x20);
        *(undefined4 **)(param_1 + 0x20) = puVar5;
        if (iVar16 != 0) {
          uVar17 = 2;
LAB_0c4dc34e:
          func_0x0c9c1eac(iVar16,*(int *)(param_1 + 0x24) << 2);
          puVar5 = *(undefined4 **)(param_1 + 0x20);
          goto LAB_0c4dc358;
        }
        uVar17 = 2;
        *puVar5 = 0;
        *(int *)(param_1 + 0x24) = 2;
LAB_0c4dc366:
        iVar16 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar16) = 0;
          iVar16 = iVar16 + 4;
          if (uVar17 * 4 == iVar16) break;
          puVar5 = *(undefined4 **)(param_1 + 0x20);
        }
        piVar21 = *(int **)(param_1 + 0x28);
        if (piVar21 != (int *)0x0) {
          uVar15 = uVar17 - 1;
          uVar22 = piVar21[1];
          if ((uVar15 & uVar17) == 0) {
LAB_0c4dca54:
            *(code **)(*(int *)(param_1 + 0x20) + (uVar15 & uVar22) * 4) = param_1 + 0x28;
            piVar9 = (int *)*piVar21;
            if (piVar9 != (int *)0x0) {
              uVar17 = uVar15 & uVar22;
              do {
                uVar22 = piVar9[1] & uVar15;
                if (uVar22 == uVar17) {
                  piVar21 = piVar9;
                }
                else if (*(int *)(*(int *)(param_1 + 0x20) + uVar22 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = piVar21;
                  piVar21 = piVar9;
                }
                else {
                  *piVar21 = *piVar9;
                  *piVar9 = **(int **)(*(int *)(param_1 + 0x20) + uVar22 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = piVar9;
                  uVar22 = uVar17;
                }
                piVar9 = (int *)*piVar21;
                uVar17 = uVar22;
              } while (piVar9 != (int *)0x0);
            }
          }
          else {
            if (uVar17 <= uVar22) {
              uVar22 = uVar22 - uVar17 * (uVar22 / uVar17);
            }
            *(code **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = param_1 + 0x28;
            piVar9 = (int *)*piVar21;
            if (piVar9 != (int *)0x0) {
              do {
                uVar15 = piVar9[1];
                if (uVar17 <= uVar15) {
                  uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
                }
                if (uVar22 == uVar15) {
                  piVar21 = piVar9;
                }
                else if (*(int *)(*(int *)(param_1 + 0x20) + uVar15 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x20) + uVar15 * 4) = piVar21;
                  piVar21 = piVar9;
                }
                else {
                  *piVar21 = *piVar9;
                  *piVar9 = **(int **)(*(int *)(param_1 + 0x20) + uVar15 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar15 * 4) = piVar9;
                  uVar15 = uVar22;
                }
                piVar9 = (int *)*piVar21;
                uVar22 = uVar15;
              } while (piVar9 != (int *)0x0);
            }
          }
        }
        goto LAB_0c4dc660;
      }
      uVar17 = 2;
LAB_0c4dc7ba:
      if (uVar15 <= uVar17) goto LAB_0c4dc662;
      fVar23 = (float)VectorUnsignedToFloat(*(int *)(param_1 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
      coprocessor_function2(10,0xf,3,in_cr7,in_cr10,in_cr7);
      uVar22 = (uint)(0.0 < fVar23 / *(float *)(param_1 + 0x30)) *
               (int)(fVar23 / *(float *)(param_1 + 0x30));
      if ((2 < uVar15) && ((uVar15 - 1 & uVar15) == 0)) {
        if (1 < uVar22) {
          uVar22 = 1 << (0x20U - LZCOUNT(uVar22 - 1) & 0xff);
          if (uVar17 < uVar22) goto LAB_0c4dc7f8;
          goto LAB_0c4dc7fe;
        }
        if (uVar22 <= uVar17) goto LAB_0c4dcb22;
        uVar17 = 1;
LAB_0c4dc806:
        puVar5 = (undefined4 *)func_0x0c9c1e5c(uVar17 * 4);
        iVar16 = *(int *)(param_1 + 0x20);
        *(undefined4 **)(param_1 + 0x20) = puVar5;
        if (iVar16 == 0) {
          *(uint *)(param_1 + 0x24) = uVar17;
        }
        else {
          func_0x0c9c1eac(iVar16,*(int *)(param_1 + 0x24) << 2);
          puVar5 = *(undefined4 **)(param_1 + 0x20);
          *(uint *)(param_1 + 0x24) = uVar17;
        }
        uVar15 = 0;
        *puVar5 = 0;
        if (uVar17 == 1) {
          piVar21 = *(int **)(param_1 + 0x28);
          if (piVar21 != (int *)0x0) {
            uVar22 = piVar21[1];
LAB_0c4dcc34:
            uVar22 = uVar22 & uVar15;
            *(code **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = param_1 + 0x28;
            piVar9 = (int *)*piVar21;
            if (piVar9 != (int *)0x0) {
              do {
                uVar17 = piVar9[1] & uVar15;
                if (uVar17 == uVar22) {
LAB_0c4dcc80:
                  piVar21 = piVar9;
                  uVar22 = uVar17;
                }
                else {
                  if (*(int *)(*(int *)(param_1 + 0x20) + uVar17 * 4) == 0) {
                    *(int **)(*(int *)(param_1 + 0x20) + uVar17 * 4) = piVar21;
                    goto LAB_0c4dcc80;
                  }
                  *piVar21 = *piVar9;
                  *piVar9 = **(int **)(*(int *)(param_1 + 0x20) + uVar17 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar17 * 4) = piVar9;
                }
                piVar9 = (int *)*piVar21;
              } while (piVar9 != (int *)0x0);
            }
          }
        }
        else {
          iVar16 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while (uVar17 * 4 != iVar16);
          piVar21 = *(int **)(param_1 + 0x28);
          if (piVar21 != (int *)0x0) {
            uVar15 = uVar17 - 1;
            uVar22 = piVar21[1];
            if ((uVar15 & uVar17) == 0) goto LAB_0c4dcc34;
            if (uVar17 <= uVar22) {
              uVar22 = uVar22 - uVar17 * (uVar22 / uVar17);
            }
            *(code **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = param_1 + 0x28;
            piVar9 = (int *)*piVar21;
            while (piVar9 != (int *)0x0) {
              uVar15 = piVar9[1];
              if (uVar17 <= uVar15) {
                uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
              }
              if (uVar15 == uVar22) {
LAB_0c4dc8b2:
                piVar21 = piVar9;
                uVar22 = uVar15;
              }
              else {
                if (*(int *)(*(int *)(param_1 + 0x20) + uVar15 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x20) + uVar15 * 4) = piVar21;
                  goto LAB_0c4dc8b2;
                }
                *piVar21 = *piVar9;
                *piVar9 = **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar15 * 4);
                **(int **)(*(int *)(param_1 + 0x20) + uVar15 * 4) = (int)piVar9;
              }
              piVar9 = (int *)*piVar21;
            }
          }
        }
        goto LAB_0c4dc660;
      }
      uStack_50 = uVar15;
      uVar22 = func_0x0c9b1a94();
      if (uVar17 < uVar22) {
        uVar15 = uStack_50;
LAB_0c4dc7f8:
        uVar17 = uVar22;
        if (uVar15 <= uVar22) goto LAB_0c4dc660;
LAB_0c4dc7fe:
        if (0x3fffffff < uVar17) goto LAB_0c4dcd02;
        goto LAB_0c4dc806;
      }
LAB_0c4dcb22:
      if (uVar17 != 0) goto LAB_0c4dc7fe;
      iVar16 = *(int *)(param_1 + 0x20);
      *(int *)(param_1 + 0x20) = 0;
      if (iVar16 == 0) {
        *(int *)(param_1 + 0x24) = 0;
        iVar7 = 0;
      }
      else {
        func_0x0c9c1eac(iVar16,*(int *)(param_1 + 0x24) << 2);
        iVar7 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0x24) = 0;
      }
      uVar15 = 0;
      uVar17 = param_3;
LAB_0c4dc8ea:
      iVar16 = uVar17 << 2;
      goto LAB_0c4dc212;
    }
    if ((uVar17 - 1 & uVar17) != 0) {
      uVar17 = func_0x0c9b1a94(uVar17);
    }
    uVar15 = *(uint *)(param_1 + 0x24);
    if (uVar17 <= uVar15) goto LAB_0c4dc7ba;
    if (0x3fffffff < uVar17) goto LAB_0c4dcd02;
    puVar5 = (undefined4 *)func_0x0c9c1e5c(uVar17 << 2);
    iVar16 = *(int *)(param_1 + 0x20);
    *(undefined4 **)(param_1 + 0x20) = puVar5;
    if (iVar16 != 0) goto LAB_0c4dc34e;
LAB_0c4dc358:
    uVar15 = 0;
    *(uint *)(param_1 + 0x24) = uVar17;
    *puVar5 = 0;
    if (uVar17 != 1) {
      puVar5 = *(undefined4 **)(param_1 + 0x20);
      goto LAB_0c4dc366;
    }
    piVar21 = *(int **)(param_1 + 0x28);
    if (piVar21 != (int *)0x0) {
      uVar22 = piVar21[1];
      goto LAB_0c4dca54;
    }
LAB_0c4dc660:
    uVar15 = *(uint *)(param_1 + 0x24);
LAB_0c4dc662:
    iVar7 = *(int *)(param_1 + 0x20);
    if ((uVar15 - 1 & uVar15) == 0) {
      uVar17 = uVar15 - 1 & param_3;
      goto LAB_0c4dc8ea;
    }
    if (uVar15 <= param_3) {
      uVar17 = param_3 - uVar15 * (param_3 / uVar15);
      goto LAB_0c4dc8ea;
    }
    iVar16 = param_3 * 4;
    piVar21 = *(int **)(iVar7 + iVar16);
    if (piVar21 == (int *)0x0) goto LAB_0c4dc67c;
LAB_0c4dc21a:
    *piVar4 = *piVar21;
    *piVar21 = (int)piVar4;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  uStack_50 = piVar4[6];
  iStack_4c = piVar4[7];
  if (param_4 == (int *)0x0) {
    uVar17 = *(uint *)(param_1 + 0x24);
    piStack_64 = param_4;
    piStack_60 = param_4;
  }
  else {
    uVar17 = *(uint *)(param_1 + 0x24);
LAB_0c4dc23e:
    piStack_64 = (int *)param_4[1];
    piStack_60 = (int *)*param_4;
  }
  if (uVar17 != 0) {
    iVar7 = *(int *)(param_1 + 0x20);
    goto LAB_0c4dc256;
  }
  iVar16 = 0;
LAB_0c4dc444:
  uStack_5c = uVar17;
  piVar4 = (int *)func_0x0c9c1e5c(0x20);
  piVar21 = piVar4 + 2;
  if (piVar21 != (int *)0x0) {
    piVar4[2] = param_3;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[4] = 0;
  }
  fVar23 = (float)VectorUnsignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
  fVar24 = (float)VectorUnsignedToFloat(*(int *)(param_1 + 0x2c) + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar23 = fVar23 * *(float *)(param_1 + 0x30);
  uVar15 = in_fpscr & 0xfffffff | (uint)(fVar24 < fVar23) << 0x1f | (uint)(fVar24 == fVar23) << 0x1e
  ;
  uVar22 = uVar15 | (uint)(NAN(fVar24) || NAN(fVar23)) << 0x1c;
  bVar3 = (byte)(uVar15 >> 0x18);
  piVar4[1] = param_3;
  *piVar4 = 0;
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) {
    if (uVar17 == 0) {
      uVar15 = 1;
      goto LAB_0c4dc50a;
    }
    iVar7 = *(int *)(param_1 + 0x20);
    uVar15 = uStack_5c;
LAB_0c4dc49c:
    piVar9 = *(int **)(iVar7 + iVar16);
    if (piVar9 != (int *)0x0) goto LAB_0c4dc4a6;
LAB_0c4dc634:
    iVar12 = *(int *)(param_1 + 0x28);
    *(int **)(param_1 + 0x28) = piVar4;
    *piVar4 = iVar12;
    *(code **)(iVar7 + iVar16) = param_1 + 0x28;
    if (*piVar4 != 0) {
      uVar17 = *(uint *)(*piVar4 + 4);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar17 = uVar17 & uVar15 - 1;
      }
      else if (uVar15 <= uVar17) {
        uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
      }
      *(int **)(*(int *)(param_1 + 0x20) + uVar17 * 4) = piVar4;
    }
  }
  else {
    uVar15 = uVar17 * 2;
    if (uVar17 < 3) {
      uVar15 = uVar15 + 1;
    }
    else if ((uVar17 - 1 & uVar17) != 0) {
      uVar15 = uVar15 + 1;
    }
LAB_0c4dc50a:
    coprocessor_function2(10,0xf,2,in_cr7,in_cr10,in_cr7);
    uVar17 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar17 < uVar15) {
      uVar17 = uVar15;
    }
    if (uVar17 == 1) {
      uVar15 = *(uint *)(param_1 + 0x24);
      if (uVar15 < 2) {
        puVar5 = (undefined4 *)func_0x0c9c1e5c(8);
        iVar16 = *(int *)(param_1 + 0x20);
        *(undefined4 **)(param_1 + 0x20) = puVar5;
        if (iVar16 != 0) {
          uVar17 = 2;
LAB_0c4dc552:
          func_0x0c9c1eac(iVar16,*(int *)(param_1 + 0x24) << 2);
          puVar5 = *(undefined4 **)(param_1 + 0x20);
          goto LAB_0c4dc55c;
        }
        *puVar5 = 0;
        uVar17 = 2;
        *(int *)(param_1 + 0x24) = 2;
LAB_0c4dc56e:
        iVar16 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar16) = 0;
          iVar16 = iVar16 + 4;
          if (uVar17 * 4 == iVar16) break;
          puVar5 = *(undefined4 **)(param_1 + 0x20);
        }
        piVar9 = *(int **)(param_1 + 0x28);
        if (piVar9 != (int *)0x0) {
          uVar15 = uVar17 - 1;
          uVar22 = piVar9[1];
          if ((uVar15 & uVar17) == 0) {
LAB_0c4dc9ea:
            *(code **)(*(int *)(param_1 + 0x20) + (uVar22 & uVar15) * 4) = param_1 + 0x28;
            piVar19 = (int *)*piVar9;
            if (piVar19 != (int *)0x0) {
              uVar17 = uVar22 & uVar15;
              do {
                uVar22 = piVar19[1] & uVar15;
                if (uVar17 == uVar22) {
                  piVar9 = piVar19;
                }
                else if (*(int *)(*(int *)(param_1 + 0x20) + uVar22 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = piVar9;
                  piVar9 = piVar19;
                }
                else {
                  *piVar9 = *piVar19;
                  *piVar19 = **(int **)(*(int *)(param_1 + 0x20) + uVar22 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = piVar19;
                  uVar22 = uVar17;
                }
                piVar19 = (int *)*piVar9;
                uVar17 = uVar22;
              } while (piVar19 != (int *)0x0);
            }
          }
          else {
            if (uVar17 <= uVar22) {
              uVar22 = uVar22 - uVar17 * (uVar22 / uVar17);
            }
            *(code **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = param_1 + 0x28;
            piVar19 = (int *)*piVar9;
            if (piVar19 != (int *)0x0) {
              do {
                uVar15 = piVar19[1];
                if (uVar17 <= uVar15) {
                  uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
                }
                if (uVar15 == uVar22) {
                  piVar9 = piVar19;
                }
                else if (*(int *)(*(int *)(param_1 + 0x20) + uVar15 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x20) + uVar15 * 4) = piVar9;
                  piVar9 = piVar19;
                }
                else {
                  *piVar9 = *piVar19;
                  *piVar19 = **(int **)(*(int *)(param_1 + 0x20) + uVar15 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar15 * 4) = piVar19;
                  uVar15 = uVar22;
                }
                piVar19 = (int *)*piVar9;
                uVar22 = uVar15;
              } while (piVar19 != (int *)0x0);
            }
          }
        }
        goto LAB_0c4dc60a;
      }
      uVar17 = 2;
LAB_0c4dc6b4:
      if (uVar15 <= uVar17) goto LAB_0c4dc60c;
      fVar23 = (float)VectorUnsignedToFloat(*(int *)(param_1 + 0x2c),(byte)(uVar22 >> 0x16) & 3);
      coprocessor_function2(10,0xf,3,in_cr7,in_cr10,in_cr7);
      uVar22 = (uint)(0.0 < fVar23 / *(float *)(param_1 + 0x30)) *
               (int)(fVar23 / *(float *)(param_1 + 0x30));
      if ((2 < uVar15) && ((uVar15 - 1 & uVar15) == 0)) {
        if (1 < uVar22) {
          uVar22 = 1 << (0x20U - LZCOUNT(uVar22 - 1) & 0xff);
          if (uVar17 < uVar22) goto LAB_0c4dc6f0;
          goto LAB_0c4dc6f4;
        }
        if (uVar22 <= uVar17) goto LAB_0c4dcafe;
        uVar17 = 1;
LAB_0c4dc6fc:
        puVar5 = (undefined4 *)func_0x0c9c1e5c(uVar17 * 4);
        iVar16 = *(int *)(param_1 + 0x20);
        *(undefined4 **)(param_1 + 0x20) = puVar5;
        if (iVar16 == 0) {
          *(uint *)(param_1 + 0x24) = uVar17;
        }
        else {
          func_0x0c9c1eac(iVar16,*(int *)(param_1 + 0x24) << 2);
          puVar5 = *(undefined4 **)(param_1 + 0x20);
          *(uint *)(param_1 + 0x24) = uVar17;
        }
        *puVar5 = 0;
        if (uVar17 == 1) {
          piVar9 = *(int **)(param_1 + 0x28);
          if (piVar9 != (int *)0x0) {
            uVar15 = piVar9[1];
            uVar22 = 0;
LAB_0c4dcc9e:
            uVar15 = uVar22 & uVar15;
            *(code **)(*(int *)(param_1 + 0x20) + uVar15 * 4) = param_1 + 0x28;
            piVar19 = (int *)*piVar9;
            if (piVar19 != (int *)0x0) {
              do {
                uVar17 = uVar22 & piVar19[1];
                if (uVar17 == uVar15) {
LAB_0c4dccee:
                  uVar15 = uVar17;
                  piVar9 = piVar19;
                }
                else {
                  if (*(int *)(*(int *)(param_1 + 0x20) + uVar17 * 4) == 0) {
                    *(int **)(*(int *)(param_1 + 0x20) + uVar17 * 4) = piVar9;
                    goto LAB_0c4dccee;
                  }
                  *piVar9 = *piVar19;
                  *piVar19 = **(int **)(*(int *)(param_1 + 0x20) + uVar17 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar17 * 4) = piVar19;
                }
                piVar19 = (int *)*piVar9;
              } while (piVar19 != (int *)0x0);
            }
          }
        }
        else {
          iVar16 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while (uVar17 * 4 != iVar16);
          piVar9 = *(int **)(param_1 + 0x28);
          if (piVar9 != (int *)0x0) {
            uVar22 = uVar17 - 1;
            uVar15 = piVar9[1];
            if ((uVar22 & uVar17) == 0) goto LAB_0c4dcc9e;
            if (uVar17 <= uVar15) {
              uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
            }
            *(code **)(*(int *)(param_1 + 0x20) + uVar15 * 4) = param_1 + 0x28;
            piVar19 = (int *)*piVar9;
            while (piVar19 != (int *)0x0) {
              uVar22 = piVar19[1];
              if (uVar17 <= uVar22) {
                uVar22 = uVar22 - uVar17 * (uVar22 / uVar17);
              }
              if (uVar22 == uVar15) {
LAB_0c4dc7aa:
                piVar9 = piVar19;
                uVar15 = uVar22;
              }
              else {
                if (*(int *)(*(int *)(param_1 + 0x20) + uVar22 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = piVar9;
                  goto LAB_0c4dc7aa;
                }
                *piVar9 = *piVar19;
                *piVar19 = **(undefined4 **)(*(int *)(param_1 + 0x20) + uVar22 * 4);
                **(int **)(*(int *)(param_1 + 0x20) + uVar22 * 4) = (int)piVar19;
              }
              piVar19 = (int *)*piVar9;
            }
          }
        }
        goto LAB_0c4dc60a;
      }
      uStack_5c = uVar15;
      uVar22 = func_0x0c9b1a94();
      if (uVar17 < uVar22) {
        uVar15 = uStack_5c;
LAB_0c4dc6f0:
        uVar17 = uVar22;
        if (uVar15 <= uVar22) goto LAB_0c4dc60a;
LAB_0c4dc6f4:
        if (0x3fffffff < uVar17) {
LAB_0c4dcd02:
          puVar6 = (undefined4 *)func_0x0ca47fd4();
          uVar14 = _DAT_0c4dcd40;
          uVar25 = uRam0c4dcd38;
          *(undefined8 *)(puVar6 + 4) = uRam0c4dcd38;
          *(undefined8 *)(puVar6 + 6) = uVar25;
          *puVar6 = uVar14;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[8] = 0;
          puVar6[9] = 0;
          puVar6[10] = 0;
          puVar6[0xb] = 0;
          puVar6[0xc] = 0x3f800000;
          return;
        }
        goto LAB_0c4dc6fc;
      }
LAB_0c4dcafe:
      if (uVar17 != 0) goto LAB_0c4dc6f4;
      iVar16 = *(int *)(param_1 + 0x20);
      *(int *)(param_1 + 0x20) = 0;
      if (iVar16 == 0) {
        *(int *)(param_1 + 0x24) = 0;
        iVar7 = 0;
      }
      else {
        func_0x0c9c1eac(iVar16,*(int *)(param_1 + 0x24) << 2);
        iVar7 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0x24) = 0;
      }
      uVar15 = 0;
LAB_0c4dc8f2:
      iVar16 = uStack_58 << 2;
      goto LAB_0c4dc49c;
    }
    if ((uVar17 - 1 & uVar17) != 0) {
      uVar17 = func_0x0c9b1a94(uVar17);
    }
    uVar15 = *(uint *)(param_1 + 0x24);
    if (uVar17 <= uVar15) goto LAB_0c4dc6b4;
    if (0x3fffffff < uVar17) goto LAB_0c4dcd02;
    puVar5 = (undefined4 *)func_0x0c9c1e5c(uVar17 << 2);
    iVar16 = *(int *)(param_1 + 0x20);
    *(undefined4 **)(param_1 + 0x20) = puVar5;
    if (iVar16 != 0) goto LAB_0c4dc552;
LAB_0c4dc55c:
    uVar15 = 0;
    *(uint *)(param_1 + 0x24) = uVar17;
    *puVar5 = 0;
    if (uVar17 != 1) {
      puVar5 = *(undefined4 **)(param_1 + 0x20);
      goto LAB_0c4dc56e;
    }
    piVar9 = *(int **)(param_1 + 0x28);
    if (piVar9 != (int *)0x0) {
      uVar22 = piVar9[1];
      goto LAB_0c4dc9ea;
    }
LAB_0c4dc60a:
    uVar15 = *(uint *)(param_1 + 0x24);
LAB_0c4dc60c:
    iVar7 = *(int *)(param_1 + 0x20);
    if ((uVar15 - 1 & uVar15) == 0) {
      uStack_58 = uVar15 - 1 & param_3;
      goto LAB_0c4dc8f2;
    }
    if (param_3 < uVar15) {
      iVar16 = param_3 << 2;
    }
    else {
      iVar16 = (param_3 - uVar15 * (param_3 / uVar15)) * 4;
    }
    piVar9 = *(int **)(iVar7 + iVar16);
    if (piVar9 == (int *)0x0) goto LAB_0c4dc634;
LAB_0c4dc4a6:
    *piVar4 = *piVar9;
    *piVar9 = (int)piVar4;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
LAB_0c4dc2b0:
  iVar16 = piVar21[2];
  uStack_78 = 0x5b;
  uStack_74 = iVar16;
  func_0x0ca4ef40(6,0,_DAT_0c4dc57c,_DAT_0c4dc578);
  if ((param_3 == 0x6b) && (param_4 != (int *)0x0)) {
    uStack_74 = param_4[2];
    uStack_78 = 0x5e;
    func_0x0ca4ef40(3,0,_DAT_0c4dcbbc,_DAT_0c4dcbc0);
  }
  uVar25 = func_0x0c4c0ef4(uStack_50,iStack_4c);
  if ((int)uVar25 != 0) {
    uStack_78 = 0x62;
    uStack_74 = iVar16;
    func_0x0ca4ef40(4,0,_DAT_0c4dc580,_DAT_0c4dc578);
    return;
  }
  piStack_6c = piStack_64;
  piStack_70 = piStack_60;
  uStack_78 = 0;
  uStack_74 = 3;
  uVar26 = func_0x0c4c19b0(iStack_54,(int)((ulonglong)uVar25 >> 0x20),uStack_50,iStack_4c);
  uVar14 = (undefined4)(uVar26 >> 0x20);
  iVar7 = func_0x0c4c0edc();
  if (iVar7 == 0) {
    param_3 = unaff_r5;
    iVar16 = unaff_r6;
    puVar6 = unaff_r7;
    uVar14 = unaff_r8;
    puVar20 = (undefined4 *)register0x00000054;
    uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  }
  else {
    uStack_78 = 0x66;
    uStack_74 = iVar16;
    func_0x0ca4ef40(3,0,_DAT_0c4dcbc4,_DAT_0c4dcbc0);
    uVar26 = func_0x0c4c1a54(iStack_54);
    unaff_r4 = param_1;
    if (param_3 != 0x6b) {
      uStack_48 = uVar26;
      param_3 = func_0x0c5975d8(iVar16);
      if (param_3 < 0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)(param_3 << 1));
        iVar7 = (int)&uStack_40 + 1;
        if (param_3 != 0) goto LAB_0c4dcbac;
      }
      else {
        uVar17 = param_3 + 0x10 & 0xfffffff0;
        iVar7 = func_0x0c9c1e5c(uVar17);
        uStack_40 = uVar17 | 1;
        uStack_3c = param_3;
        iStack_38 = iVar7;
LAB_0c4dcbac:
        iVar7 = func_0x0c595c58(iVar7,iVar16,param_3);
      }
      *(undefined1 *)(iVar7 + param_3) = 0;
      func_0x0c9c303c(&uStack_40,_DAT_0c4dcbc8);
      uStack_34 = 1;
      puStack_30 = &uStack_48;
      if ((int)(uStack_40 << 0x1f) < 0) {
        iStack_2c = iStack_38;
      }
      else {
        iStack_2c = (int)&uStack_40 + 1;
      }
      unaff_r4 = *(code **)(*(int *)param_1 + 8);
      (*unaff_r4)(param_1,uStack_68,0x6b,&uStack_34);
      uVar26 = uStack_48;
      if ((int)(uStack_40 << 0x1f) < 0) {
        func_0x0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
        uVar26 = uStack_48;
      }
    }
    unaff_lr = 0xc4dc9c7;
    uStack_48 = uVar26;
  }
  iVar7 = iStack_54;
  uVar17 = (uint)(uVar26 >> 0x20);
  piVar4 = (int *)uVar26;
  if (uVar26 < 0xfffffff500000000) {
    return;
  }
  *(undefined4 *)((int)puVar20 + -4) = unaff_lr;
  *(undefined4 *)((int)puVar20 + -8) = uVar14;
  *(undefined4 **)((int)puVar20 + -0xc) = puVar6;
  *(int *)((int)puVar20 + -0x10) = iVar16;
  *(uint *)((int)puVar20 + -0x14) = param_3;
  *(code **)((int)puVar20 + -0x18) = unaff_r4;
  func_0x0c271450();
  iVar16 = *piVar4;
  *piVar4 = iVar16 + -1;
  if (0 < iVar16 + -1) {
    return;
  }
  iVar12 = *(int *)((int)puVar20 + -0x10);
  uVar14 = *(undefined4 *)((int)puVar20 + -8);
  *(undefined4 *)((int)puVar20 + -4) = *(undefined4 *)((int)puVar20 + -4);
  *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)((int)puVar20 + -0xc);
  piVar21 = (int *)((int)puVar20 + -0xc);
  *piVar21 = *(int *)((int)puVar20 + -0x14);
  *(undefined4 *)((int)puVar20 + -0x10) = *(undefined4 *)((int)puVar20 + -0x18);
  iVar16 = *(int *)(iVar7 + 0x10);
  switch(uVar17) {
  case 0xfffffff8:
    goto code_r0x0c21766c;
  case 0xfffffff9:
    goto code_r0x0c217678;
  default:
LAB_0c2176bc:
    func_0x0ca4ef40(6,0,_DAT_0c2176d8);
  case 0xfffffffd:
    func_0x0ca47fd4();
    goto code_r0x0c2176ca;
  case 0xfffffffe:
  case 0xffffffff:
    if (*(char *)(iVar16 + 0x68) == '\x02') {
      return;
    }
    iVar7 = piVar4[2];
    piVar21 = (int *)piVar4[3];
    *(int **)(iVar7 + 4) = piVar21;
    *piVar21 = iVar7;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar21 = *(int **)(iVar16 + 0x5c);
    *(int **)(iVar16 + 0x5c) = piVar4 + 2;
    piVar4[2] = iVar16 + 0x58;
    piVar4[3] = (int)piVar21;
    *piVar21 = (int)(piVar4 + 2);
    if (*(char *)(iVar16 + 0x68) != '\0') {
      return;
    }
    iVar7 = *(int *)(iVar16 + 0x5c);
    *(undefined1 *)(iVar16 + 0x68) = 1;
    while (iVar16 + 0x58 != iVar7) {
      if (*(int *)(iVar7 + -8) != 0) {
        func_0x0ca3dfe4(uRam0c2176d4,0x15df,0);
        goto LAB_0c2176bc;
      }
      func_0x0c216590(iVar16,iVar7 + -8);
      iVar7 = *(int *)(iVar16 + 0x5c);
    }
code_r0x0c2176ca:
    *(undefined1 *)(iVar16 + 0x68) = 0;
    return;
  }
LAB_0c4dc170:
  uStack_50 = piVar4[6];
  iStack_4c = piVar4[7];
  if (param_4 != (int *)0x0) goto LAB_0c4dc23e;
  piStack_64 = param_4;
  piStack_60 = param_4;
LAB_0c4dc256:
  uVar15 = uVar17 - 1;
  if ((uVar15 & uVar17) == 0) {
    uVar22 = param_3 & uVar15;
  }
  else {
    uVar22 = param_3;
    if (uVar17 <= param_3) {
      uVar22 = param_3 - uVar17 * (param_3 / uVar17);
    }
  }
  piVar4 = *(int **)(iVar7 + uVar22 * 4);
  iVar16 = uVar22 << 2;
  if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
    if ((uVar15 & uVar17) == 0) {
      do {
        if (param_3 == piVar4[1]) {
          piVar21 = piVar4 + 2;
          if (piVar4[2] == param_3) goto LAB_0c4dc2b0;
        }
        else if (uVar22 != (uVar15 & piVar4[1])) break;
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    else {
      do {
        uVar15 = piVar4[1];
        if (param_3 == uVar15) {
          piVar21 = piVar4 + 2;
          if (param_3 == piVar4[2]) goto LAB_0c4dc2b0;
        }
        else {
          if (uVar17 <= uVar15) {
            uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
          }
          if (uVar22 != uVar15) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  goto LAB_0c4dc444;
code_r0x0c217678:
  uVar17 = (uint)*(byte *)((int)piVar4 + 0xb);
  if (uVar17 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar16 + 4))(iVar16 + 0x10);
    return;
  }
code_r0x0c21766c:
  uVar10 = *(undefined4 *)((int)puVar20 + -0x10);
  iVar7 = *piVar21;
  *(undefined4 *)((int)puVar20 + -4) = *(undefined4 *)((int)puVar20 + -4);
  *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)((int)puVar20 + -8);
  *piVar21 = iVar12;
  *(int *)((int)puVar20 + -0x10) = iVar7;
  *(undefined4 *)((int)puVar20 + -0x14) = uVar10;
  *(uint *)((int)puVar20 + -0x18) = uVar17;
  iVar7 = piVar4[3];
  iVar11 = *(int *)(iVar16 + 0x38);
  if ((*(byte *)((int)piVar4 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar18 = iVar7 << 2;
  }
  else {
    iVar12 = *(int *)(iVar16 + 0x34);
    uVar17 = *(int *)(iVar16 + 0x24) - 1U & piVar4[2] & 0x3fffffffU;
    iVar7 = *(int *)(iVar12 + uVar17 * 4);
    piVar9 = *(int **)(iVar11 + iVar7 * 4);
    iVar18 = iVar7 << 2;
    if (piVar4 == piVar9) {
      *(int *)(iVar12 + uVar17 * 4) = piVar4[3];
      iVar11 = *(int *)(iVar16 + 0x38);
    }
    else {
      do {
        piVar19 = piVar9;
        if (iVar7 == 0) {
          func_0x0ca3dfe4(_LAB_0c2102b8,0xbc1);
          iVar7 = extraout_r2;
          goto LAB_0c210272;
        }
        iVar7 = piVar19[3];
        piVar9 = *(int **)(iVar11 + iVar7 * 4);
        iVar18 = iVar7 << 2;
      } while (piVar4 != piVar9);
      piVar19[3] = piVar4[3];
      iVar11 = *(int *)(iVar16 + 0x38);
    }
  }
  *(uint *)(iVar11 + iVar18) = *(int *)(iVar16 + 0x3c) << 1 | 1;
  *(int *)(iVar16 + 0x3c) = iVar7;
  (**(code **)(iVar16 + 4))(iVar16 + 0x10);
  iVar7 = *(int *)(iVar16 + 0x28) + -1;
  *(int *)(iVar16 + 0x28) = iVar7;
  if (-1 < iVar7) {
    return;
  }
  uVar10 = func_0x0ca3dfe4(_LAB_0c2102b8,0xbd5,0);
  *(undefined4 *)((int)puVar20 + -0x1c) = 0xc2102b7;
  *(undefined4 *)((int)puVar20 + -0x20) = uVar14;
  *(uint **)((int)puVar20 + -0x24) = (uint *)((int)puVar20 + -0x18);
  *(int *)((int)puVar20 + -0x28) = iVar12;
  *(int *)((int)puVar20 + -0x2c) = iVar11;
  *(int *)((int)puVar20 + -0x30) = iVar12 >> 0x1d;
  piVar4 = (int *)((int)puVar20 + -0x40);
  iVar16 = *(int *)((int)puVar20 + -0x10);
  if ((extraout_r3 != -1) || (*(short *)(extraout_r2_00 + 6) != 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  }
  puVar6 = *(undefined4 **)(extraout_r2_00 + 0x20);
  puVar13 = (undefined1 *)*piVar21;
  if (iVar16 < (int)(uint)*(byte *)(puVar6 + 1)) {
    piVar4 = (int *)((int)puVar20 + (uint)*(byte *)(puVar6 + 1) * -8 + -0x40);
    puVar13 = (undefined1 *)((int)piVar4 + 0x10);
    if (0 < iVar16) {
      func_0x0c595e30(puVar13,(undefined1 *)*piVar21,iVar16 << 3);
      if ((int)(uint)*(byte *)(puVar6 + 1) <= iVar16) goto LAB_0c2102e0;
    }
    puVar8 = puVar13 + (iVar16 + 0x1fffffff) * 8;
    iVar7 = iVar16;
    do {
      *(undefined8 *)(puVar8 + 8) = uRam0c210348;
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 8;
    } while (iVar7 < (int)(uint)*(byte *)(puVar6 + 1));
  }
LAB_0c2102e0:
  piVar4[3] = (int)(puVar6 + 2);
  uVar2 = *(ushort *)((int)puVar6 + 6);
  *piVar4 = iVar16;
  piVar4[1] = (int)puVar13;
  piVar4[2] = (uint)uVar2;
  (*(code *)*puVar6)(uVar10,(code *)*puVar6,*(undefined4 *)((int)puVar20 + -0x18),
                     *(undefined4 *)((int)puVar20 + -0x14));
  return;
}


