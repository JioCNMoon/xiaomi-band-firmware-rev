// FUN_0c39da00 @ 0xc39da00  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffe54 : 0x0c39de22 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c39da00(uint *param_1,uint *param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  undefined1 auVar2 [4];
  undefined1 *puVar3;
  int iVar4;
  int ******ppppppiVar5;
  int *piVar6;
  int *****pppppiVar7;
  int *piVar8;
  int iVar9;
  int ****ppppiVar10;
  int ****ppppiVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int ***pppiVar14;
  int extraout_r1_08;
  int extraout_r1_09;
  int iVar15;
  int extraout_r1_10;
  uint uVar16;
  int iVar17;
  int ******ppppppiVar18;
  byte *pbVar19;
  int *****pppppiVar20;
  int ******ppppppiVar21;
  int ******ppppppiVar22;
  int ***pppiVar23;
  undefined1 uVar24;
  undefined4 uVar25;
  int iVar26;
  int ****ppppiVar27;
  int iVar28;
  int *piVar29;
  byte *pbVar30;
  int ******ppppppiVar31;
  int unaff_r9;
  uint uVar32;
  bool bVar33;
  undefined8 uVar34;
  uint uStack_1f4;
  uint uStack_1f0;
  undefined1 *puStack_1ec;
  int ****ppppiStack_1e8;
  undefined1 auStack_1e0 [4];
  undefined1 auStack_1dc [4];
  uint uStack_1d8;
  uint uStack_1d4;
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  byte abStack_1c0 [8];
  int *****pppppiStack_1b8;
  int *****pppppiStack_1b4;
  int ****ppppiStack_1b0;
  undefined1 auStack_1ac [4];
  int *****pppppiStack_1a8;
  int ****ppppiStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  int *****pppppiStack_190;
  int ****ppppiStack_18c;
  int ***pppiStack_188;
  int ***pppiStack_184;
  int ****ppppiStack_180;
  uint auStack_17c [18];
  uint auStack_134 [15];
  undefined1 auStack_f8 [20];
  int iStack_e4;
  uint auStack_e0 [18];
  uint auStack_98 [21];
  uint *puStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  uint uStack_34;
  
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    uVar13 = param_2[1];
    uVar16 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar13;
    param_1[2] = uVar16;
    goto LAB_0c39da18;
  }
  uVar13 = param_2[1];
  uVar16 = param_2[2];
  if (uVar13 < 0xb) {
    puVar3 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar13 << 1);
  }
  else {
    if (0xffffffef < uVar13) {
      uVar34 = FUN_0ca47fd4();
      pbVar19 = (byte *)((ulonglong)uVar34 >> 0x20);
      puVar12 = (uint *)uVar34;
      puStack_44 = param_1;
      puStack_40 = param_4;
      uStack_3c = param_3;
      puStack_38 = &stack0xffffffe0;
      uStack_34 = uVar13;
      FUN_0c39a338(auStack_1e0,0x2cc0a850);
      FUN_0c39399c(auStack_1dc,pbVar19,0);
      iVar4 = FUN_0c393978(auStack_1dc);
      if (iVar4 == 0) {
        *puVar12 = 0;
        goto LAB_0c39daac;
      }
      uVar34 = FUN_0c394b88(auStack_1dc,&uStack_1d8);
      if (((int)uVar34 != 0) && (uStack_1d4 != 0 || uStack_1d4 < (0xaf < uStack_1d8))) {
        iVar4 = FUN_0c394bfc(auStack_1dc,(int)((ulonglong)uVar34 >> 0x20),0,0,0);
        if ((iVar4 == 0) || (iVar4 = FUN_0c394bb4(auStack_1dc,auStack_f8,0xb0,0), iVar4 == 0)) {
          FUN_0c395238(auStack_194,0x2cc09ef4,4,0x2cc0a72c,0x80,0x2cc0a6d4);
          FUN_0c9b2588(auStack_1ac,&ppppiStack_180);
          if (((uint)auStack_1ac & 0xff) == 0) goto LAB_0c39df60;
          ppppiVar27 = (int ****)ppppiStack_180[-3];
          bVar33 = (*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) == 0x20;
          if (bVar33) {
            unaff_r9 = 0x1b;
          }
          uVar25 = 0x2cc0a778;
          if (bVar33) {
            iVar4 = 0;
            uVar25 = 0x2cc0a793;
          }
          else {
            iVar4 = 0x1b;
            unaff_r9 = 0;
          }
          piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
          if (*(uint *)((int)auStack_134 + (int)ppppiVar27) == 0xffffffff) {
            FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
            piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
            uVar13 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
            FUN_0c9b60ec(&uStack_1a0);
            *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar13;
          }
          else {
            uVar13 = *(uint *)((int)auStack_134 + (int)ppppiVar27) & 0xff;
          }
          if (piVar29 == (int *)0x0) {
LAB_0c39df4c:
            FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                         *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5);
          }
          else {
            iVar17 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
            if (0x1b < iVar17) {
              if ((unaff_r9 == 0) ||
                 (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a778,0x1b), iVar26 == 0x1b))
              {
                iVar26 = iVar17 + -0x1b;
                if (iVar26 < 0xb) {
                  uStack_1a0 = CONCAT31(uStack_1a0._1_3_,(char)iVar26 * '\x02');
                  iVar17 = (int)&uStack_1a0 + 1;
                }
                else {
                  uVar16 = iVar17 - 0xbU & 0xfffffff0;
                  iVar17 = FUN_0c9c1e5c(uVar16);
                  uStack_1a0 = uVar16 | 1;
                  iStack_19c = iVar26;
                  iStack_198 = iVar17;
                }
                iVar17 = func_0x0c596e18(iVar17,uVar13,iVar26);
                *(undefined1 *)(iVar17 + iVar26) = 0;
                iVar28 = uStack_1a0 << 0x1f;
                iVar17 = iVar28;
                if (iVar28 < 0) {
                  iVar17 = iStack_198;
                }
                if (iVar28 >= 0) {
                  iVar17 = (int)&uStack_1a0 + 1;
                }
                iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar17,iVar26);
                if (iVar26 == iVar17) {
                  if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                    FUN_0c39ce9c(&uStack_1a0);
                  }
                  goto LAB_0c39e162;
                }
                if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                  FUN_0c39ce9c(&uStack_1a0);
                }
              }
              goto LAB_0c39df4c;
            }
            if ((unaff_r9 != 0) &&
               (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a778,0x1b), iVar17 != 0x1b))
            goto LAB_0c39df4c;
LAB_0c39e162:
            if (iVar4 == 0) {
              *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
            }
            else {
              iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,uVar25,0x1b);
              if (iVar4 != 0x1b) goto LAB_0c39df4c;
              *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
            }
          }
LAB_0c39df60:
          puStack_1ec = auStack_1ac;
          FUN_0c9b27e8(puStack_1ec);
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
            uVar13 = *(uint *)(pbVar19 + 4);
            pbVar30 = *(byte **)(pbVar19 + 8);
          }
          else {
            pbVar30 = pbVar19 + 1;
            uVar13 = (uint)(*pbVar19 >> 1);
          }
          FUN_0c9b2588(puStack_1ec,&ppppiStack_180);
          if (auStack_1ac[0] != '\0') {
            ppppiVar27 = (int ****)ppppiStack_180[-3];
            pbVar19 = pbVar30 + uVar13;
            if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) != 0x20) {
              pbVar19 = pbVar30;
            }
            piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
            if (*(uint *)((int)auStack_134 + (int)ppppiVar27) == 0xffffffff) {
              FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
              piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
              uVar16 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
              FUN_0c9b60ec(&uStack_1a0);
              *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar16;
            }
            else {
              uVar16 = *(uint *)((int)auStack_134 + (int)ppppiVar27) & 0xff;
            }
            if (piVar29 != (int *)0x0) {
              iVar17 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
              iVar4 = (int)pbVar19 - (int)pbVar30;
              if ((int)uVar13 < iVar17) {
                if ((iVar4 < 1) ||
                   (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar30), iVar26 == iVar4)) {
                  iVar17 = iVar17 - uVar13;
                  if (iVar17 < 0xb) {
                    uStack_1a0 = CONCAT31(uStack_1a0._1_3_,(char)iVar17 * '\x02');
                    iVar4 = (int)&uStack_1a0 + 1;
                  }
                  else {
                    uVar32 = iVar17 + 0x10U & 0xfffffff0;
                    iVar4 = FUN_0c9c1e5c(uVar32);
                    uStack_1a0 = uVar32 | 1;
                    iStack_19c = iVar17;
                    iStack_198 = iVar4;
                  }
                  iVar4 = func_0x0c596e18(iVar4,uVar16,iVar17);
                  *(undefined1 *)(iVar4 + iVar17) = 0;
                  iVar26 = uStack_1a0 << 0x1f;
                  iVar4 = iVar26;
                  if (iVar26 < 0) {
                    iVar4 = iStack_198;
                  }
                  if (iVar26 >= 0) {
                    iVar4 = (int)&uStack_1a0 + 1;
                  }
                  iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar4,iVar17);
                  uVar16 = uStack_1a0 & 0xff;
                  if (iVar4 != iVar17) goto LAB_0c39e1e6;
                  if ((int)(uVar16 << 0x1f) < 0) {
                    FUN_0c39ce9c(&uStack_1a0);
                  }
                  goto LAB_0c39e1fe;
                }
              }
              else if ((iVar4 < 1) ||
                      (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar30), iVar17 == iVar4)) {
LAB_0c39e1fe:
                iVar4 = (int)(pbVar30 + uVar13) - (int)pbVar19;
                if ((iVar4 < 1) ||
                   (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar19,iVar4), iVar4 == iVar17)
                   ) {
                  *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                  goto LAB_0c39de9e;
                }
              }
            }
LAB_0c39dfea:
            FUN_0c9b213c((int)auStack_17c + (int)(ppppiStack_180[-3] + -1),
                         *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5);
          }
        }
        else {
          iVar4 = FUN_0ca4ed90(auStack_f8,0x2cda45b8,0x10);
          if (iVar4 == 0) {
            FUN_0c39a0c8(auStack_1d0,auStack_f8,0xb0);
            FUN_0c39a0fc(auStack_1d0,0x40);
            iVar4 = FUN_0c39a130(auStack_1d0);
            uVar13 = FUN_0c39a130(auStack_1d0);
            FUN_0c39a0fc(auStack_1d0,100);
            iVar17 = FUN_0c39a130(auStack_1d0);
            if (uStack_1d4 == 0 && (uVar13 <= uStack_1d8) <= uStack_1d4) {
              FUN_0c395238(auStack_194,0x2cc09ef4,4,0x2cc0a72c,0x93,0x2cc0a6d4);
              FUN_0c9b2588(auStack_1ac,&ppppiStack_180);
              if (auStack_1ac[0] != '\0') {
                ppppiVar27 = (int ****)ppppiStack_180[-3];
                uVar16 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
                iVar4 = 0x2cc0a7b7;
                if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) != 0x20) {
                  iVar4 = 0x2cc0a7a8;
                }
                piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
                if (uVar16 == 0xffffffff) {
                  FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
                  piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                  uVar16 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
                  FUN_0c9b60ec(&uStack_1a0);
                  *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar16;
                }
                if (piVar29 != (int *)0x0) {
                  iVar17 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
                  if ((iVar4 + -0x2cc0a7a8 < 1) ||
                     (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29),
                     iVar4 + -0x2cc0a7a8 == iVar26)) {
                    if (iVar17 < 0xf) {
                      iVar17 = 0xf;
                    }
                    iVar17 = iVar17 + -0xf;
                    if (iVar17 != 0) {
                      FUN_0c9c273c(&uStack_1a0,iVar17,uVar16 & 0xff);
                      iVar28 = uStack_1a0 << 0x1f;
                      iVar26 = iVar28;
                      if (iVar28 < 0) {
                        iVar26 = iStack_198;
                      }
                      if (iVar28 >= 0) {
                        iVar26 = (int)&uStack_1a0 + 1;
                      }
                      iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar26,iVar17);
                      if (iVar26 != iVar17) {
                        if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                          FUN_0c39ce9c(&uStack_1a0);
                        }
                        goto LAB_0c39e560;
                      }
                      if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                        FUN_0c39ce9c(&uStack_1a0);
                      }
                    }
                    iVar17 = 0x2cc0a7b7 - iVar4;
                    if ((iVar17 < 1) ||
                       (iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar4,iVar17),
                       iVar17 == iVar4)) {
                      *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                      goto LAB_0c39e574;
                    }
                  }
                }
LAB_0c39e560:
                FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                             *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5);
              }
LAB_0c39e574:
              puStack_1ec = auStack_1ac;
              FUN_0c9b27e8(puStack_1ec);
              piVar29 = (int *)FUN_0c9b2c28(&ppppiStack_180,uVar13);
              FUN_0c9b2588(puStack_1ec,piVar29);
              if (auStack_1ac[0] != '\0') {
                iVar4 = 0x2cc0a7b8;
                iVar17 = *(int *)(*piVar29 + -0xc) + (int)piVar29;
                uVar13 = *(uint *)(iVar17 + 0x4c);
                if ((*(uint *)(iVar17 + 4) & 0xb0) == 0x20) {
                  iVar4 = 0x2cc0a7cb;
                }
                piVar6 = *(int **)(iVar17 + 0x18);
                if (uVar13 == 0xffffffff) {
                  FUN_0c9b212c(&uStack_1a0,iVar17);
                  piVar8 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                  uVar13 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
                  FUN_0c9b60ec(&uStack_1a0);
                  *(uint *)(iVar17 + 0x4c) = uVar13;
                }
                if (piVar6 != (int *)0x0) {
                  iVar26 = *(int *)(iVar17 + 0xc);
                  if ((iVar4 + -0x2cc0a7b8 < 1) ||
                     (iVar28 = (**(code **)(*piVar6 + 0x30))(piVar6), iVar4 + -0x2cc0a7b8 == iVar28)
                     ) {
                    if (iVar26 < 0x13) {
                      iVar26 = 0x13;
                    }
                    iVar26 = iVar26 + -0x13;
                    if (iVar26 != 0) {
                      FUN_0c9c273c(&uStack_1a0,iVar26,uVar13 & 0xff);
                      bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                      iVar28 = extraout_r1_03;
                      if (bVar33) {
                        iVar28 = iStack_198;
                      }
                      if (!bVar33) {
                        iVar28 = (int)&uStack_1a0 + 1;
                      }
                      iVar28 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar28,iVar26);
                      if (iVar28 != iVar26) {
                        if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                          FUN_0c39ce9c(&uStack_1a0);
                        }
                        goto LAB_0c39e5e0;
                      }
                      if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                        FUN_0c39ce9c(&uStack_1a0);
                      }
                    }
                    iVar26 = 0x2cc0a7cb - iVar4;
                    if ((iVar26 < 1) ||
                       (iVar4 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar4,iVar26), iVar26 == iVar4)
                       ) {
                      *(undefined4 *)(iVar17 + 0xc) = 0;
                      goto LAB_0c39e5f2;
                    }
                  }
                }
LAB_0c39e5e0:
                iVar4 = *(int *)(*piVar29 + -0xc) + (int)piVar29;
                FUN_0c9b213c(iVar4,*(uint *)(iVar4 + 0x10) | 5);
              }
LAB_0c39e5f2:
              puStack_1ec = auStack_1ac;
              FUN_0c9b27e8(puStack_1ec);
              piVar29 = (int *)FUN_0c9b2cf0(piVar29,extraout_r1,uStack_1d8,uStack_1d4);
              FUN_0c9b2588(puStack_1ec,piVar29);
              if (auStack_1ac[0] != '\0') {
                iVar4 = 0x2cd056d4;
                iVar17 = *(int *)(*piVar29 + -0xc) + (int)piVar29;
                uVar13 = *(uint *)(iVar17 + 0x4c);
                if ((*(uint *)(iVar17 + 4) & 0xb0) == 0x20) {
                  iVar4 = 0x2cd056d6;
                }
                piVar6 = *(int **)(iVar17 + 0x18);
                if (uVar13 == 0xffffffff) {
                  FUN_0c9b212c(&uStack_1a0,iVar17);
                  piVar8 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                  uVar13 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
                  FUN_0c9b60ec(&uStack_1a0);
                  *(uint *)(iVar17 + 0x4c) = uVar13;
                }
                if (piVar6 != (int *)0x0) {
                  iVar26 = *(int *)(iVar17 + 0xc);
                  if ((iVar4 + -0x2cd056d4 < 1) ||
                     (iVar28 = (**(code **)(*piVar6 + 0x30))(piVar6), iVar4 + -0x2cd056d4 == iVar28)
                     ) {
                    if (iVar26 < 2) {
                      iVar26 = 2;
                    }
                    iVar26 = iVar26 + -2;
                    if (iVar26 != 0) {
                      FUN_0c9c273c(&uStack_1a0,iVar26,uVar13 & 0xff);
                      bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                      iVar28 = extraout_r1_05;
                      if (bVar33) {
                        iVar28 = iStack_198;
                      }
                      if (!bVar33) {
                        iVar28 = (int)&uStack_1a0 + 1;
                      }
                      iVar28 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar28,iVar26);
                      if (iVar28 != iVar26) {
                        if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                          FUN_0c39ce9c(&uStack_1a0);
                        }
                        goto LAB_0c39e65e;
                      }
                      if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                        FUN_0c39ce9c(&uStack_1a0);
                      }
                    }
                    iVar26 = 0x2cd056d6 - iVar4;
                    if ((iVar26 < 1) ||
                       (iVar4 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar4,iVar26), iVar26 == iVar4)
                       ) {
                      *(undefined4 *)(iVar17 + 0xc) = 0;
                      goto LAB_0c39e672;
                    }
                  }
                }
LAB_0c39e65e:
                iVar4 = *(int *)(*piVar29 + -0xc) + (int)piVar29;
                FUN_0c9b213c(iVar4,*(uint *)(iVar4 + 0x10) | 5);
              }
LAB_0c39e672:
              puStack_1ec = auStack_1ac;
              FUN_0c9b27e8(puStack_1ec);
              if ((int)((uint)*pbVar19 << 0x1f) < 0) {
                uVar13 = *(uint *)(pbVar19 + 4);
                pbVar30 = *(byte **)(pbVar19 + 8);
              }
              else {
                pbVar30 = pbVar19 + 1;
                uVar13 = (uint)(*pbVar19 >> 1);
              }
              FUN_0c9b2588(puStack_1ec,piVar29);
              if (auStack_1ac[0] != '\0') {
                iVar4 = *(int *)(*piVar29 + -0xc) + (int)piVar29;
                uVar16 = *(uint *)(iVar4 + 0x4c);
                pbVar19 = pbVar30 + uVar13;
                if ((*(uint *)(iVar4 + 4) & 0xb0) != 0x20) {
                  pbVar19 = pbVar30;
                }
                piVar6 = *(int **)(iVar4 + 0x18);
                if (uVar16 == 0xffffffff) {
                  FUN_0c9b212c(&uStack_1a0,iVar4);
                  piVar8 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                  uVar16 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
                  FUN_0c9b60ec(&uStack_1a0);
                  *(uint *)(iVar4 + 0x4c) = uVar16;
                }
                if (piVar6 != (int *)0x0) {
                  iVar17 = *(int *)(iVar4 + 0xc);
                  iVar26 = (int)pbVar19 - (int)pbVar30;
                  if ((int)uVar13 < iVar17) {
                    if ((iVar26 < 1) ||
                       (iVar28 = (**(code **)(*piVar6 + 0x30))(piVar6,pbVar30,iVar26),
                       iVar28 == iVar26)) {
                      iVar17 = iVar17 - uVar13;
                      FUN_0c9c273c(&uStack_1a0,iVar17,uVar16 & 0xff);
                      bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                      iVar26 = extraout_r1_07;
                      if (bVar33) {
                        iVar26 = iStack_198;
                      }
                      if (!bVar33) {
                        iVar26 = (int)&uStack_1a0 + 1;
                      }
                      iVar26 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar26,iVar17);
                      if (iVar17 == iVar26) {
                        if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                          FUN_0c39ce9c(&uStack_1a0);
                        }
                        goto LAB_0c39ec42;
                      }
                      if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                        FUN_0c39ce9c(&uStack_1a0);
                      }
                    }
                  }
                  else if ((iVar26 < 1) ||
                          (iVar17 = (**(code **)(*piVar6 + 0x30))(piVar6,pbVar30,iVar26),
                          iVar17 == iVar26)) {
LAB_0c39ec42:
                    iVar17 = (int)(pbVar30 + uVar13) - (int)pbVar19;
                    if ((iVar17 < 1) ||
                       (iVar26 = (**(code **)(*piVar6 + 0x30))(piVar6,pbVar19,iVar17),
                       iVar17 == iVar26)) {
                      *(undefined4 *)(iVar4 + 0xc) = 0;
                      goto LAB_0c39e706;
                    }
                  }
                }
                iVar4 = *(int *)(*piVar29 + -0xc) + (int)piVar29;
                FUN_0c9b213c(iVar4,*(uint *)(iVar4 + 0x10) | 5);
              }
LAB_0c39e706:
              puStack_1ec = auStack_1ac;
              FUN_0c9b27e8(puStack_1ec);
LAB_0c39e414:
              ppppiStack_1e8 = (int ****)auStack_194;
              FUN_0c39529c(ppppiStack_1e8);
              *puVar12 = 0;
            }
            else {
              if (iVar4 == 0) {
LAB_0c39e35a:
                FUN_0c395238(auStack_194,0x2cc09ef4,4,0x2cc0a72c,0x9b,0x2cc0a6d4);
                FUN_0c9b2588(auStack_1ac,&ppppiStack_180);
                if (auStack_1ac[0] == '\0') goto LAB_0c39e406;
                ppppiVar27 = (int ****)ppppiStack_180[-3];
                uStack_1f0 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
                bVar33 = (*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) == 0x20;
                iVar17 = 0;
                if (bVar33) {
                  iVar17 = 0x1e;
                }
                uVar25 = 0x2cc0a7cc;
                if (bVar33) {
                  iVar26 = 0;
                  uVar25 = 0x2cc0a7ea;
                }
                else {
                  iVar26 = 0x1e;
                }
                piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
                if (uStack_1f0 == 0xffffffff) {
                  FUN_0c9b212c(&uStack_1a0,(int)&ppppiStack_180 + (int)ppppiVar27);
                  piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                  uStack_1f0 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
                  FUN_0c9b60ec(&uStack_1a0);
                  *(uint *)((int)auStack_134 + (int)ppppiVar27) = uStack_1f0;
                }
                if (piVar29 == (int *)0x0) {
LAB_0c39e3f2:
                  FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                               *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5);
                }
                else {
                  iVar28 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
                  if (0x1e < iVar28) {
                    if ((iVar17 == 0) ||
                       (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a7cc,0x1e),
                       iVar17 == 0x1e)) {
                      iVar28 = iVar28 + -0x1e;
                      FUN_0c9c273c(&uStack_1a0,iVar28,uStack_1f0 & 0xff);
                      bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                      iVar17 = extraout_r1_02;
                      if (bVar33) {
                        iVar17 = iStack_198;
                      }
                      if (!bVar33) {
                        iVar17 = (int)&uStack_1a0 + 1;
                      }
                      iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar17,iVar28);
                      if (iVar28 == iVar17) {
                        if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                          FUN_0c39ce9c(&uStack_1a0);
                        }
                        goto LAB_0c39eb24;
                      }
                      if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                        FUN_0c39ce9c(&uStack_1a0);
                      }
                    }
                    goto LAB_0c39e3f2;
                  }
                  if ((iVar17 != 0) &&
                     (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a7cc,0x1e),
                     iVar17 != 0x1e)) goto LAB_0c39e3f2;
LAB_0c39eb24:
                  if (iVar26 == 0) {
                    *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                  }
                  else {
                    iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,uVar25,0x1e);
                    if (iVar17 != 0x1e) goto LAB_0c39e3f2;
                    *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                  }
                }
LAB_0c39e406:
                FUN_0c9b27e8(auStack_1ac);
                FUN_0c9b2c28(&ppppiStack_180,iVar4);
                goto LAB_0c39e414;
              }
              uVar13 = iVar4 + 0xb0;
              if (uStack_1d4 == 0 && (uVar13 <= uStack_1d8) <= uStack_1d4) goto LAB_0c39e35a;
              uVar34 = FUN_0c9c1e90(iVar4,uVar13,uStack_1d8,uStack_1d4 - (uVar13 > uStack_1d8));
              iVar26 = (int)uVar34;
              iVar28 = FUN_0c394bfc(auStack_1dc,(int)((ulonglong)uVar34 >> 0x20),0xb0,0,0);
              if ((iVar28 == 0) || (iVar28 = FUN_0c394bb4(auStack_1dc,iVar26,iVar4,0), iVar28 == 0))
              {
                FUN_0c395238(auStack_194,0x2cc09ef4,4,0x2cc0a72c,0xa4,0x2cc0a6d4);
                FUN_0c9b2588(auStack_1ac,&ppppiStack_180);
                if (auStack_1ac[0] != '\0') {
                  ppppiVar27 = (int ****)ppppiStack_180[-3];
                  uVar13 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
                  iVar4 = 0x2cc0a80c;
                  if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) != 0x20) {
                    iVar4 = 0x2cc0a7ec;
                  }
                  piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
                  if (uVar13 == 0xffffffff) {
                    FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
                    piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                    uVar13 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
                    FUN_0c9b60ec(&uStack_1a0);
                    *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar13;
                  }
                  if (piVar29 != (int *)0x0) {
                    iVar17 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
                    iVar28 = iVar4 + -0x2cc0a7ec;
                    if ((iVar28 < 1) ||
                       (iVar9 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a7ec,iVar28),
                       iVar28 == iVar9)) {
                      if (iVar17 < 0x20) {
                        iVar17 = 0x20;
                      }
                      iVar17 = iVar17 + -0x20;
                      if (iVar17 != 0) {
                        FUN_0c9c273c(&uStack_1a0,iVar17,uVar13 & 0xff);
                        bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                        iVar28 = extraout_r1_04;
                        if (bVar33) {
                          iVar28 = iStack_198;
                        }
                        if (!bVar33) {
                          iVar28 = (int)&uStack_1a0 + 1;
                        }
                        iVar28 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar28,iVar17);
                        if (iVar28 != iVar17) {
                          if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                            FUN_0c39ce9c(&uStack_1a0);
                          }
                          goto LAB_0c39e986;
                        }
                        if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                          FUN_0c39ce9c(&uStack_1a0);
                        }
                      }
                      iVar17 = 0x2cc0a80c - iVar4;
                      if ((iVar17 < 1) ||
                         (iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar4,iVar17),
                         iVar17 == iVar4)) {
                        *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                        goto LAB_0c39e99a;
                      }
                    }
                  }
LAB_0c39e986:
                  FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                               *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5);
                }
LAB_0c39e99a:
                FUN_0c9b27e8(auStack_1ac);
                if ((int)((uint)*pbVar19 << 0x1f) < 0) {
                  uVar13 = *(uint *)(pbVar19 + 4);
                  pbVar19 = *(byte **)(pbVar19 + 8);
                }
                else {
                  uVar13 = (uint)(*pbVar19 >> 1);
                  pbVar19 = pbVar19 + 1;
                }
                FUN_0c9b2588(auStack_1ac,&ppppiStack_180);
                if (auStack_1ac[0] != '\0') {
                  ppppiVar27 = (int ****)ppppiStack_180[-3];
                  uVar16 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
                  pbVar30 = pbVar19 + uVar13;
                  if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) != 0x20) {
                    pbVar30 = pbVar19;
                  }
                  piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
                  if (uVar16 == 0xffffffff) {
                    FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
                    piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                    uVar16 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
                    FUN_0c9b60ec(&uStack_1a0);
                    *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar16;
                  }
                  if (piVar29 != (int *)0x0) {
                    iVar17 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
                    iVar4 = (int)pbVar30 - (int)pbVar19;
                    if ((int)uVar13 < iVar17) {
                      if ((iVar4 < 1) ||
                         (iVar28 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar19,iVar4),
                         iVar28 == iVar4)) {
                        iVar17 = iVar17 - uVar13;
                        FUN_0c9c273c(&uStack_1a0,iVar17,uVar16 & 0xff);
                        bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                        iVar4 = extraout_r1_06;
                        if (bVar33) {
                          iVar4 = iStack_198;
                        }
                        if (!bVar33) {
                          iVar4 = (int)&uStack_1a0 + 1;
                        }
                        iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar4,iVar17);
                        if (iVar17 == iVar4) {
                          if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                            FUN_0c39ce9c(&uStack_1a0);
                          }
                          goto LAB_0c39f46c;
                        }
                        if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                          FUN_0c39ce9c(&uStack_1a0);
                        }
                      }
                    }
                    else if ((iVar4 < 1) ||
                            (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar19,iVar4),
                            iVar17 == iVar4)) {
LAB_0c39f46c:
                      iVar4 = (int)(pbVar19 + uVar13) - (int)pbVar30;
                      if ((iVar4 < 1) ||
                         (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar30,iVar4),
                         iVar4 == iVar17)) {
                        *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                        goto LAB_0c39ea32;
                      }
                    }
                  }
                  FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                               *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5);
                }
LAB_0c39ea32:
                FUN_0c9b27e8(auStack_1ac);
                FUN_0c39529c(auStack_194);
                *puVar12 = 0;
              }
              else {
                FUN_0c39a0c8(auStack_1c8,iVar26,iVar4);
                pppppiStack_1b8 = (int *****)&pppppiStack_1b4;
                pppppiStack_1b4 = (int *****)0x0;
                ppppiStack_1b0 = (int ****)0x0;
                if (iVar17 != 0) {
                  uStack_1f0 = 0;
                  do {
                    uVar13 = FUN_0c39a0e8(auStack_1c8);
                    if (uVar13 < 4) break;
                    iVar4 = FUN_0c39a130(auStack_1c8);
                    uVar13 = FUN_0c39a0e8(auStack_1c8);
                    if (uVar13 < iVar4 + 8U) {
                      FUN_0c395238(auStack_194,0x2cc09ef4,4,0x2cc0a72c,0xb1,0x2cc0a6d4);
                      FUN_0c9b2588(auStack_1ac,&ppppiStack_180);
                      if (auStack_1ac[0] != '\0') {
                        ppppiVar27 = (int ****)ppppiStack_180[-3];
                        uVar13 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
                        iVar4 = 0x2cc0a833;
                        if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) != 0x20) {
                          iVar4 = 0x2cc0a810;
                        }
                        piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
                        if (uVar13 == 0xffffffff) {
                          FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
                          piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                          uVar13 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
                          FUN_0c9b60ec(&uStack_1a0);
                          *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar13;
                        }
                        if (piVar29 != (int *)0x0) {
                          iVar17 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
                          iVar28 = iVar4 + -0x2cc0a810;
                          if ((iVar28 < 1) ||
                             (iVar9 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a810,iVar28),
                             iVar28 == iVar9)) {
                            if (iVar17 < 0x23) {
                              iVar17 = 0x23;
                            }
                            iVar17 = iVar17 + -0x23;
                            if (iVar17 != 0) {
                              FUN_0c9c273c(&uStack_1a0,iVar17,uVar13 & 0xff);
                              bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                              iVar28 = extraout_r1_08;
                              if (bVar33) {
                                iVar28 = iStack_198;
                              }
                              if (!bVar33) {
                                iVar28 = (int)&uStack_1a0 + 1;
                              }
                              iVar28 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar28,iVar17);
                              if (iVar28 != iVar17) {
                                if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                                  FUN_0c39ce9c(&uStack_1a0);
                                }
                                goto LAB_0c39f57a;
                              }
                              if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                                FUN_0c39ce9c(&uStack_1a0);
                              }
                            }
                            iVar17 = 0x2cc0a833 - iVar4;
                            if ((iVar17 < 1) ||
                               (iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar4,iVar17),
                               iVar17 == iVar4)) {
                              *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                              goto LAB_0c39f58e;
                            }
                          }
                        }
LAB_0c39f57a:
                        FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                                     *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5
                                    );
                      }
LAB_0c39f58e:
                      FUN_0c9b27e8(auStack_1ac);
                      FUN_0c9b2c28(&ppppiStack_180,uStack_1f0);
                      FUN_0c39529c(auStack_194);
                      break;
                    }
                    FUN_0c39a164(auStack_1ac,auStack_1c8,iVar4);
                    ppppiVar10 = (int ****)FUN_0c39a130(auStack_1c8);
                    ppppiVar11 = (int ****)FUN_0c39a130(auStack_1c8);
                    ppppiVar27 = ppppiStack_1a4;
                    pppppiVar7 = pppppiStack_1a8;
                    if ((int)auStack_1ac << 0x1f < 0) {
                      ppppppiVar18 = (int ******)pppppiStack_1a8;
                      if ((int ******)pppppiStack_1a8 != (int ******)0x0) {
                        if (uStack_1d4 == 0 &&
                            ((uint)((int)ppppiVar10 + (int)ppppiVar11) <= uStack_1d8) <= uStack_1d4)
                        goto LAB_0c39eeac;
                        if (pppppiStack_1a8 < (int ******)0xb) {
                          auStack_194[0] = (char)((int)pppppiStack_1a8 << 1);
                          pppppiVar20 = (int *****)(auStack_194 + 1);
                        }
                        else {
                          if ((int ******)0xffffffef < pppppiStack_1a8) {
                            FUN_0ca47fd4();
                            puVar12 = auStack_e0 + 3;
                            if (puVar12 != (uint *)0x0) {
                              FUN_0c3964b8();
                              puVar12 = (uint *)FUN_0c9c1e9c(puVar12,0x14);
                              return puVar12;
                            }
                            return puVar12;
                          }
                          ppppppiVar5 = (int ******)(pppppiStack_1a8 + 4);
                          pppppiVar20 = (int *****)FUN_0c9c1e5c((uint)ppppppiVar5 & 0xfffffff0);
                          auStack_194 = (undefined1  [4])((uint)ppppppiVar5 & 0xfffffff0 | 1);
                          pppppiStack_190 = (int *****)ppppppiVar18;
                          ppppiStack_18c = (int ****)pppppiVar20;
                        }
                        func_0x0c595c58(pppppiVar20,ppppiVar27,(int)pppppiVar7 + 1);
LAB_0c39f182:
                        pppiStack_188 = (int ***)ppppiVar10;
                        pppiStack_184 = (int ***)ppppiVar11;
                        if ((int ******)pppppiStack_1b4 == (int ******)0x0) {
                          ppppppiVar22 = &pppppiStack_1b4;
                          ppppppiVar5 = ppppppiVar22;
                        }
                        else {
                          bVar33 = ((uint)auStack_194 & 1) != 0;
                          ppppppiVar18 = (int ******)((uint)auStack_194 >> 1 & 0x7f);
                          if (bVar33) {
                            ppppppiVar18 = (int ******)pppppiStack_190;
                          }
                          pppppiVar7 = (int *****)ppppiStack_18c;
                          if (!bVar33) {
                            pppppiVar7 = (int *****)(auStack_194 + 1);
                          }
                          ppppppiVar31 = (int ******)pppppiStack_1b4;
                          ppppppiVar5 = &pppppiStack_1b4;
LAB_0c39f1b4:
                          do {
                            ppppppiVar22 = ppppppiVar31;
                            bVar1 = *(byte *)(ppppppiVar22 + 4);
                            bVar33 = (bVar1 & 1) == 0;
                            if (bVar33) {
                              bVar1 = bVar1 >> 1;
                            }
                            ppppppiVar31 = (int ******)(uint)bVar1;
                            if (bVar33) {
                              pppppiVar20 = (int *****)((int)ppppppiVar22 + 0x11);
                            }
                            else {
                              ppppppiVar31 = (int ******)ppppppiVar22[5];
                              pppppiVar20 = ppppppiVar22[6];
                            }
                            ppppppiVar21 = ppppppiVar31;
                            if (ppppppiVar18 <= ppppppiVar31) {
                              ppppppiVar21 = ppppppiVar18;
                            }
                            iVar4 = FUN_0ca4ed90(pppppiVar7,pppppiVar20,ppppppiVar21);
                            if (iVar4 == 0) {
                              if (ppppppiVar31 <= ppppppiVar18) goto LAB_0c39f1e4;
                            }
                            else if (-1 < iVar4) {
LAB_0c39f1e4:
                              bVar1 = *(byte *)(ppppppiVar22 + 4);
                              bVar33 = (bVar1 & 1) == 0;
                              if (bVar33) {
                                bVar1 = bVar1 >> 1;
                              }
                              ppppppiVar31 = (int ******)(uint)bVar1;
                              if (bVar33) {
                                pppppiVar20 = (int *****)((int)ppppppiVar22 + 0x11);
                              }
                              else {
                                ppppppiVar31 = (int ******)ppppppiVar22[5];
                                pppppiVar20 = ppppppiVar22[6];
                              }
                              ppppppiVar21 = ppppppiVar18;
                              if (ppppppiVar31 <= ppppppiVar18) {
                                ppppppiVar21 = ppppppiVar31;
                              }
                              iVar4 = FUN_0ca4ed90(pppppiVar20,pppppiVar7,ppppppiVar21);
                              if (iVar4 == 0) {
                                if (ppppppiVar18 <= ppppppiVar31) break;
                              }
                              else if (-1 < iVar4) break;
                              if ((int ******)ppppppiVar22[1] == (int ******)0x0) {
                                ppppppiVar5 = ppppppiVar22 + 1;
                                break;
                              }
                              ppppppiVar31 = (int ******)ppppppiVar22[1];
                              ppppppiVar5 = ppppppiVar22 + 1;
                              goto LAB_0c39f1b4;
                            }
                            ppppppiVar31 = (int ******)*ppppppiVar22;
                            ppppppiVar5 = ppppppiVar22;
                          } while ((int ******)*ppppppiVar22 != (int ******)0x0);
                        }
                        if (*ppppppiVar5 == (int *****)0x0) {
                          pppppiVar20 = (int *****)FUN_0c9c1e5c(0x24);
                          ppppiVar27 = ppppiStack_18c;
                          pppppiVar7 = pppppiStack_190;
                          auVar2 = auStack_194;
                          if (pppppiVar20 + 4 != (int *****)0x0) {
                            auStack_194 = (undefined1  [4])0x0;
                            pppppiStack_190 = (int *****)0x0;
                            ppppiStack_18c = (int ****)0x0;
                            pppppiVar20[4] = (int ****)auVar2;
                            pppppiVar20[5] = (int ****)pppppiVar7;
                            pppppiVar20[6] = ppppiVar27;
                            pppppiVar20[7] = (int ****)pppiStack_188;
                            pppppiVar20[8] = (int ****)pppiStack_184;
                          }
                          pppppiVar20[2] = (int ****)ppppppiVar22;
                          *pppppiVar20 = (int ****)0x0;
                          pppppiVar20[1] = (int ****)0x0;
                          *ppppppiVar5 = pppppiVar20;
                          ppppppiVar18 = (int ******)*pppppiStack_1b8;
                          if (ppppppiVar18 != (int ******)0x0) {
                            pppppiStack_1b8 = (int *****)ppppppiVar18;
                          }
                          ppppppiVar5 = (int ******)*ppppppiVar5;
                          bVar33 = (int ******)pppppiStack_1b4 == ppppppiVar5;
                          if (bVar33) {
                            ppppppiVar18 = (int ******)0x1;
                          }
                          uVar24 = SUB41(ppppppiVar18,0);
                          if (!bVar33) {
                            uVar24 = 0;
                          }
                          *(undefined1 *)(ppppppiVar5 + 3) = uVar24;
                          if (!bVar33) {
                            do {
                              ppppppiVar18 = (int ******)ppppppiVar5[2];
                              if (*(char *)(ppppppiVar18 + 3) != '\0') break;
                              ppppppiVar22 = (int ******)ppppppiVar18[2];
                              ppppppiVar31 = (int ******)*ppppppiVar22;
                              if (ppppppiVar18 == ppppppiVar31) {
                                ppppppiVar31 = (int ******)ppppppiVar22[1];
                                if ((ppppppiVar31 == (int ******)0x0) ||
                                   (*(char *)(ppppppiVar31 + 3) != '\0')) {
                                  if ((int ******)*ppppppiVar18 != ppppppiVar5) {
                                    pppppiVar20 = ppppppiVar18[1];
                                    pppppiVar7 = (int *****)*pppppiVar20;
                                    ppppppiVar18[1] = pppppiVar7;
                                    if (pppppiVar7 != (int *****)0x0) {
                                      pppppiVar7[2] = (int ****)ppppppiVar18;
                                      ppppppiVar22 = (int ******)ppppppiVar18[2];
                                    }
                                    pppppiVar20[2] = (int ****)ppppppiVar22;
                                    ppppppiVar5 = (int ******)*ppppppiVar22;
                                    if (ppppppiVar18 == ppppppiVar5) {
                                      *ppppppiVar22 = pppppiVar20;
                                    }
                                    if (ppppppiVar18 != ppppppiVar5) {
                                      ppppppiVar22[1] = pppppiVar20;
                                    }
                                    *pppppiVar20 = (int ****)ppppppiVar18;
                                    ppppppiVar18[2] = pppppiVar20;
                                    ppppppiVar5 = ppppppiVar18;
                                  }
                                  pppppiVar7 = ppppppiVar5[2];
                                  *(undefined1 *)(pppppiVar7 + 3) = 1;
                                  ppppiVar27 = pppppiVar7[2];
                                  *(undefined1 *)(ppppiVar27 + 3) = 0;
                                  pppiVar23 = *ppppiVar27;
                                  pppiVar14 = (int ***)pppiVar23[1];
                                  *ppppiVar27 = pppiVar14;
                                  if (pppiVar14 != (int ***)0x0) {
                                    pppiVar14[2] = (int **)ppppiVar27;
                                  }
                                  pppiVar14 = ppppiVar27[2];
                                  pppiVar23[2] = (int **)pppiVar14;
                                  ppppiVar10 = (int ****)*pppiVar14;
                                  if (ppppiVar27 == ppppiVar10) {
                                    *pppiVar14 = (int **)pppiVar23;
                                  }
                                  if (ppppiVar27 != ppppiVar10) {
                                    pppiVar14[1] = (int **)pppiVar23;
                                  }
                                  pppiVar23[1] = (int **)ppppiVar27;
                                  ppppiVar27[2] = pppiVar23;
                                  break;
                                }
                              }
                              else if ((ppppppiVar31 == (int ******)0x0) ||
                                      (*(char *)(ppppppiVar31 + 3) != '\0')) {
                                if ((int ******)*ppppppiVar18 == ppppppiVar5) {
                                  pppppiVar7 = ppppppiVar5[1];
                                  *ppppppiVar18 = pppppiVar7;
                                  if (pppppiVar7 != (int *****)0x0) {
                                    pppppiVar7[2] = (int ****)ppppppiVar18;
                                    ppppppiVar22 = (int ******)ppppppiVar18[2];
                                  }
                                  ppppppiVar5[2] = (int *****)ppppppiVar22;
                                  ppppppiVar31 = (int ******)*ppppppiVar22;
                                  if (ppppppiVar18 == ppppppiVar31) {
                                    *ppppppiVar22 = (int *****)ppppppiVar5;
                                  }
                                  if (ppppppiVar18 != ppppppiVar31) {
                                    ppppppiVar22[1] = (int *****)ppppppiVar5;
                                  }
                                  ppppppiVar5[1] = (int *****)ppppppiVar18;
                                  ppppppiVar18[2] = (int *****)ppppppiVar5;
                                  ppppppiVar5 = ppppppiVar18;
                                }
                                pppppiVar7 = ppppppiVar5[2];
                                *(undefined1 *)(pppppiVar7 + 3) = 1;
                                ppppiVar27 = pppppiVar7[2];
                                *(undefined1 *)(ppppiVar27 + 3) = 0;
                                pppiVar23 = ppppiVar27[1];
                                pppiVar14 = (int ***)*pppiVar23;
                                ppppiVar27[1] = pppiVar14;
                                if (pppiVar14 != (int ***)0x0) {
                                  pppiVar14[2] = (int **)ppppiVar27;
                                }
                                pppiVar14 = ppppiVar27[2];
                                pppiVar23[2] = (int **)pppiVar14;
                                ppppiVar10 = (int ****)*pppiVar14;
                                if (ppppiVar27 == ppppiVar10) {
                                  *pppiVar14 = (int **)pppiVar23;
                                }
                                if (ppppiVar27 != ppppiVar10) {
                                  pppiVar14[1] = (int **)pppiVar23;
                                }
                                *pppiVar23 = (int **)ppppiVar27;
                                ppppiVar27[2] = pppiVar23;
                                break;
                              }
                              *(undefined1 *)(ppppppiVar18 + 3) = 1;
                              *(bool *)(ppppppiVar22 + 3) =
                                   (int ******)pppppiStack_1b4 == ppppppiVar22;
                              *(undefined1 *)(ppppppiVar31 + 3) = 1;
                              ppppppiVar5 = ppppppiVar22;
                            } while ((int ******)pppppiStack_1b4 != ppppppiVar22);
                          }
                          ppppiStack_1b0 = (int ****)((int)ppppiStack_1b0 + 1);
                        }
                        if ((int)auStack_194 << 0x1f < 0) {
                          FUN_0c39ce9c(auStack_194);
                        }
                        goto joined_r0x0c39f078;
                      }
LAB_0c39f22a:
                      FUN_0c39ce9c(auStack_1ac);
                    }
                    else if (auStack_1ac[0] >> 1 != 0) {
                      if (uStack_1d4 != 0 ||
                          uStack_1d4 < ((uint)((int)ppppiVar10 + (int)ppppiVar11) <= uStack_1d8)) {
                        auStack_194 = auStack_1ac;
                        pppppiStack_190 = pppppiStack_1a8;
                        ppppiStack_18c = ppppiStack_1a4;
                        goto LAB_0c39f182;
                      }
LAB_0c39eeac:
                      FUN_0c395238(auStack_194,0x2cc09ef4,4,0x2cc0a72c,0xbc,0x2cc0a6d4);
                      FUN_0c9b2588(abStack_1c0,&ppppiStack_180);
                      pppppiVar7 = (int *****)(uint)abStack_1c0[0];
                      if (pppppiVar7 != (int *****)0x0) {
                        ppppiVar27 = (int ****)ppppiStack_180[-3];
                        iVar4 = 0x2cc0a834;
                        uVar13 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
                        if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) == 0x20) {
                          iVar4 = 0x2cc0a83f;
                        }
                        piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
                        if (uVar13 == 0xffffffff) {
                          FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
                          piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                          uVar13 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
                          FUN_0c9b60ec(&uStack_1a0);
                          *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar13;
                        }
                        if (piVar29 != (int *)0x0) {
                          iVar28 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
                          if ((iVar4 + -0x2cc0a834 < 1) ||
                             (iVar9 = (**(code **)(*piVar29 + 0x30))(piVar29),
                             iVar4 + -0x2cc0a834 == iVar9)) {
                            if (iVar28 < 0xb) {
                              iVar28 = 0xb;
                            }
                            iVar28 = iVar28 + -0xb;
                            if (iVar28 != 0) {
                              FUN_0c9c273c(&uStack_1a0,iVar28,uVar13 & 0xff);
                              iVar15 = uStack_1a0 << 0x1f;
                              iVar9 = iVar15;
                              if (iVar15 < 0) {
                                iVar9 = iStack_198;
                              }
                              if (iVar15 >= 0) {
                                iVar9 = (int)&uStack_1a0 + 1;
                              }
                              iVar9 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar9,iVar28);
                              if (iVar9 != iVar28) {
                                if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                                  FUN_0c39ce9c(&uStack_1a0);
                                }
                                goto LAB_0c39ef2e;
                              }
                              if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                                FUN_0c39ce9c(&uStack_1a0);
                              }
                            }
                            iVar28 = 0x2cc0a83f - iVar4;
                            if ((iVar28 < 1) ||
                               (iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar4,iVar28),
                               iVar28 == iVar4)) {
                              pppppiVar7 = (int *****)0x0;
                              *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                              goto LAB_0c39ef40;
                            }
                          }
                        }
LAB_0c39ef2e:
                        pppppiVar7 = (int *****)ppppiStack_180;
                        FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                                     *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5
                                    );
                      }
LAB_0c39ef40:
                      FUN_0c9b27e8(abStack_1c0);
                      bVar33 = ((uint)auStack_1ac & 1) == 0;
                      if (bVar33) {
                        pppppiVar7 = (int *****)(auStack_1ac + 1);
                      }
                      ppppppiVar18 = (int ******)pppppiStack_1a8;
                      pppppiVar20 = (int *****)ppppiStack_1a4;
                      if (bVar33) {
                        ppppppiVar18 = (int ******)(((uint)auStack_1ac & 0xff) >> 1);
                        pppppiVar20 = pppppiVar7;
                      }
                      FUN_0c9b2588(abStack_1c0,&ppppiStack_180);
                      if (abStack_1c0[0] != 0) {
                        ppppiVar27 = (int ****)ppppiStack_180[-3];
                        pppppiVar7 = (int *****)((int)pppppiVar20 + (int)ppppppiVar18);
                        if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) != 0x20) {
                          pppppiVar7 = pppppiVar20;
                        }
                        uVar13 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
                        piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
                        if (uVar13 == 0xffffffff) {
                          FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
                          piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                          uVar13 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
                          FUN_0c9b60ec(&uStack_1a0);
                          *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar13;
                        }
                        if (piVar29 != (int *)0x0) {
                          iVar4 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
                          iVar28 = (int)pppppiVar7 - (int)pppppiVar20;
                          if ((int)ppppppiVar18 < iVar4) {
                            if ((iVar28 < 1) ||
                               (iVar9 = (**(code **)(*piVar29 + 0x30))(piVar29,pppppiVar20),
                               iVar9 == iVar28)) {
                              iVar4 = iVar4 - (int)ppppppiVar18;
                              FUN_0c9c273c(&uStack_1a0,iVar4,uVar13 & 0xff);
                              bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                              iVar28 = extraout_r1_09;
                              if (bVar33) {
                                iVar28 = iStack_198;
                              }
                              if (!bVar33) {
                                iVar28 = (int)&uStack_1a0 + 1;
                              }
                              iVar28 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar28,iVar4);
                              if (iVar4 == iVar28) {
                                if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                                  FUN_0c39ce9c(&uStack_1a0);
                                }
                                goto LAB_0c39f8a4;
                              }
                              if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                                FUN_0c39ce9c(&uStack_1a0);
                              }
                            }
                          }
                          else if ((iVar28 < 1) ||
                                  (iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,pppppiVar20),
                                  iVar4 == iVar28)) {
LAB_0c39f8a4:
                            iVar4 = ((int)pppppiVar20 + (int)ppppppiVar18) - (int)pppppiVar7;
                            if ((iVar4 < 1) ||
                               (iVar28 = (**(code **)(*piVar29 + 0x30))(piVar29,pppppiVar7,iVar4),
                               iVar4 == iVar28)) {
                              *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                              goto LAB_0c39efe6;
                            }
                          }
                        }
                        FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                                     *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5
                                    );
                      }
LAB_0c39efe6:
                      FUN_0c9b27e8(abStack_1c0);
                      FUN_0c9b2588(abStack_1c0,&ppppiStack_180);
                      if (abStack_1c0[0] != 0) {
                        ppppiVar27 = (int ****)ppppiStack_180[-3];
                        iVar4 = 0x2cc0a840;
                        uVar13 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
                        if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) == 0x20) {
                          iVar4 = 0x2cc0a84f;
                        }
                        piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
                        if (uVar13 == 0xffffffff) {
                          FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
                          piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
                          uVar13 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
                          FUN_0c9b60ec(&uStack_1a0);
                          *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar13;
                        }
                        if (piVar29 != (int *)0x0) {
                          iVar28 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
                          if ((iVar4 + -0x2cc0a840 < 1) ||
                             (iVar9 = (**(code **)(*piVar29 + 0x30))(piVar29),
                             iVar4 + -0x2cc0a840 == iVar9)) {
                            if (iVar28 < 0xf) {
                              iVar28 = 0xf;
                            }
                            iVar28 = iVar28 + -0xf;
                            if (iVar28 != 0) {
                              FUN_0c9c273c(&uStack_1a0,iVar28,uVar13 & 0xff);
                              bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                              iVar9 = extraout_r1_10;
                              if (bVar33) {
                                iVar9 = iStack_198;
                              }
                              if (!bVar33) {
                                iVar9 = (int)&uStack_1a0 + 1;
                              }
                              iVar9 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar9,iVar28);
                              if (iVar28 != iVar9) {
                                if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                                  FUN_0c39ce9c(&uStack_1a0);
                                }
                                goto LAB_0c39f054;
                              }
                              if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                                FUN_0c39ce9c(&uStack_1a0);
                              }
                            }
                            iVar28 = 0x2cc0a84f - iVar4;
                            if ((iVar28 < 1) ||
                               (iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar4,iVar28),
                               iVar28 == iVar4)) {
                              *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                              goto LAB_0c39f066;
                            }
                          }
                        }
LAB_0c39f054:
                        FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                                     *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5
                                    );
                      }
LAB_0c39f066:
                      FUN_0c9b27e8(abStack_1c0);
                      FUN_0c39529c(auStack_194);
joined_r0x0c39f078:
                      if ((int)auStack_1ac << 0x1f < 0) goto LAB_0c39f22a;
                    }
                    uStack_1f0 = uStack_1f0 + 1;
                  } while (iVar17 != uStack_1f0);
                }
                ppppppiVar18 = (int ******)FUN_0c9c1e5c(0x18);
                ppppiVar27 = ppppiStack_1b0;
                pppppiVar7 = pppppiStack_1b4;
                if (ppppppiVar18 == (int ******)0x0) {
                  uVar13 = FUN_0c9c1e5c(0x18);
                  if (uVar13 != 0) {
                    ppppppiVar5 = (int ******)0xc;
                    goto LAB_0c39f0e8;
                  }
                  *puVar12 = 0;
                }
                else {
                  *ppppppiVar18 = (int *****)0x2cda45a4;
                  ppppppiVar18[1] = (int *****)0x0;
                  ppppppiVar18[2] = (int *****)0x0;
                  auStack_194 = (undefined1  [4])pppppiStack_1b8;
                  pppppiStack_190 = pppppiStack_1b4;
                  ppppiStack_18c = ppppiStack_1b0;
                  if ((int *****)ppppiStack_1b0 == (int *****)0x0) {
                    auStack_194 = (undefined1  [4])&pppppiStack_190;
                    ppppppiVar18[4] = pppppiStack_1b4;
                    ppppppiVar18[5] = (int *****)0x0;
                    ppppppiVar18[3] = (int *****)(ppppppiVar18 + 4);
                    if ((int ******)pppppiStack_1b4 != (int ******)0x0) {
LAB_0c39f0d2:
                      FUN_0c39ceb4(pppppiVar7);
                    }
                  }
                  else {
                    pppppiStack_1b4 = (int *****)0x0;
                    pppppiVar7[2] = (int ****)&pppppiStack_190;
                    ppppiStack_1b0 = (int ****)0x0;
                    ppppppiVar18[3] = pppppiStack_1b8;
                    ppppppiVar18[4] = pppppiVar7;
                    ppppppiVar18[5] = (int *****)ppppiVar27;
                    pppppiStack_1b8 = (int *****)&pppppiStack_1b4;
                    if ((int *****)ppppiVar27 == (int *****)0x0) {
                      ppppppiVar18[3] = (int *****)(ppppppiVar18 + 4);
                      goto LAB_0c39f0d2;
                    }
                    pppppiVar7[2] = (int ****)(ppppppiVar18 + 4);
                  }
                  uVar13 = FUN_0c9c1e5c(0x18);
                  ppppppiVar5 = ppppppiVar18 + 3;
                  if (uVar13 == 0) {
                    *puVar12 = 0;
                    pppppiVar7 = ppppppiVar18[1];
                    ppppppiVar18[1] = (int *****)((int)pppppiVar7 + -1);
                    if (pppppiVar7 == (int *****)0x0) {
                      (*(code *)(*ppppppiVar18)[2])(ppppppiVar18);
                      FUN_0c9c1c5c(ppppppiVar18);
                    }
                  }
                  else {
LAB_0c39f0e8:
                    FUN_0c39392c(&uStack_1a0,auStack_1dc);
                    auStack_194 = (undefined1  [4])ppppppiVar5;
                    pppppiStack_190 = (int *****)ppppppiVar18;
                    FUN_0c39da00(uVar13,pbVar19,&uStack_1a0);
                    pppppiVar7 = pppppiStack_190;
                    *puVar12 = uVar13;
                    if (((int ******)pppppiStack_190 != (int ******)0x0) &&
                       (pppppiVar20 = (int *****)pppppiStack_190[1],
                       pppppiStack_190[1] = (int ****)((int)pppppiVar20 + -1),
                       pppppiVar20 == (int *****)0x0)) {
                      (*(code *)(*pppppiStack_190)[2])(pppppiStack_190);
                      FUN_0c9c1c5c(pppppiVar7);
                    }
                    FUN_0c393944(&uStack_1a0);
                  }
                }
                if ((int ******)pppppiStack_1b4 != (int ******)0x0) {
                  FUN_0c39ceb4();
                }
                FUN_0c39a0dc(auStack_1c8);
              }
              if (iVar26 != 0) {
                FUN_0c9c1eb8();
              }
            }
            FUN_0c39a0dc(auStack_1d0);
            goto LAB_0c39daac;
          }
          FUN_0c395238(auStack_194,0x2cc09ef4,4,0x2cc0a72c,0x86,0x2cc0a6d4);
          FUN_0c9b2588(auStack_1ac,&ppppiStack_180);
          if (auStack_1ac[0] == '\0') goto LAB_0c39ddfc;
          ppppiVar27 = (int ****)ppppiStack_180[-3];
          uVar13 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
          bVar33 = (*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) == 0x20;
          if (bVar33) {
            unaff_r9 = 0x13;
          }
          uVar25 = 0x2cc0a794;
          if (bVar33) {
            iVar4 = 0;
            uVar25 = 0x2cc0a7a7;
          }
          else {
            iVar4 = 0x13;
            unaff_r9 = 0;
          }
          piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
          if (uVar13 == 0xffffffff) {
            FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
            piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
            uVar13 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
            FUN_0c9b60ec(&uStack_1a0);
            *(uint *)((int)auStack_134 + (int)ppppiVar27) = uVar13;
          }
          if (piVar29 == (int *)0x0) {
LAB_0c39dde8:
            FUN_0c9b213c((int)ppppiStack_180[-3] + (int)&ppppiStack_180,
                         *(uint *)((int)auStack_17c + (int)(ppppiStack_180[-3] + 3)) | 5);
          }
          else {
            iVar17 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
            if (0x13 < iVar17) {
              if ((unaff_r9 == 0) ||
                 (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a794,0x13), iVar26 == 0x13))
              {
                iVar17 = iVar17 + -0x13;
                FUN_0c9c273c(&uStack_1a0,iVar17,uVar13 & 0xff);
                bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
                iVar26 = extraout_r1_01;
                if (bVar33) {
                  iVar26 = iStack_198;
                }
                if (!bVar33) {
                  iVar26 = (int)&uStack_1a0 + 1;
                }
                iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar26,iVar17);
                if (iVar17 == iVar26) {
                  if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                    FUN_0c39ce9c(&uStack_1a0);
                  }
                  goto LAB_0c39e854;
                }
                if ((int)((uStack_1a0 & 0xff) << 0x1f) < 0) {
                  FUN_0c39ce9c(&uStack_1a0);
                }
              }
              goto LAB_0c39dde8;
            }
            if ((unaff_r9 != 0) &&
               (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a794,0x13), iVar17 != 0x13))
            goto LAB_0c39dde8;
LAB_0c39e854:
            if (iVar4 == 0) {
              *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
            }
            else {
              iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,uVar25,0x13);
              if (iVar4 != 0x13) goto LAB_0c39dde8;
              *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
            }
          }
LAB_0c39ddfc:
          FUN_0c9b27e8(auStack_1ac);
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
            uVar13 = *(uint *)(pbVar19 + 4);
            pbVar30 = *(byte **)(pbVar19 + 8);
          }
          else {
            pbVar30 = pbVar19 + 1;
            uVar13 = (uint)(*pbVar19 >> 1);
          }
          FUN_0c9b2588(auStack_1ac,&ppppiStack_180);
          if (auStack_1ac[0] != '\0') {
            ppppiVar27 = (int ****)ppppiStack_180[-3];
            uStack_1f4 = *(uint *)((int)auStack_134 + (int)ppppiVar27);
            pbVar19 = pbVar30 + uVar13;
            if ((*(uint *)((int)auStack_17c + (int)ppppiVar27) & 0xb0) != 0x20) {
              pbVar19 = pbVar30;
            }
            piVar29 = *(int **)((int)auStack_17c + (int)(ppppiVar27 + 5));
            if (uStack_1f4 == 0xffffffff) {
              FUN_0c9b212c(&uStack_1a0,(int)ppppiVar27 + (int)&ppppiStack_180);
              piVar6 = (int *)FUN_0c9b67e0(&uStack_1a0,0x20120084);
              uStack_1f4 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
              FUN_0c9b60ec(&uStack_1a0);
              *(uint *)((int)auStack_134 + (int)ppppiVar27) = uStack_1f4;
            }
            if (piVar29 != (int *)0x0) {
              iVar17 = *(int *)((int)auStack_17c + (int)(ppppiVar27 + 2));
              iVar4 = (int)pbVar19 - (int)pbVar30;
              if (iVar17 <= (int)uVar13) {
                if ((iVar4 < 1) ||
                   (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar30), iVar17 == iVar4)) {
LAB_0c39de80:
                  iVar4 = (int)(pbVar30 + uVar13) - (int)pbVar19;
                  if ((iVar4 < 1) ||
                     (iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar19,iVar4),
                     iVar4 == iVar17)) {
                    *(undefined4 *)((int)auStack_17c + (int)(ppppiVar27 + 2)) = 0;
                    goto LAB_0c39de9e;
                  }
                }
                goto LAB_0c39dfea;
              }
              if ((0 < iVar4) &&
                 (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar30), iVar26 != iVar4))
              goto LAB_0c39dfea;
              iVar17 = iVar17 - uVar13;
              FUN_0c9c273c(&uStack_1a0,iVar17,uStack_1f4 & 0xff);
              bVar33 = (int)(uStack_1a0 << 0x1f) < 0;
              iVar4 = extraout_r1_00;
              if (bVar33) {
                iVar4 = iStack_198;
              }
              if (!bVar33) {
                iVar4 = (int)&uStack_1a0 + 1;
              }
              iVar4 = (**(code **)(*piVar29 + 0x30))(piVar29,iVar4,iVar17);
              uVar16 = uStack_1a0 & 0xff;
              if (iVar4 == iVar17) {
                if ((int)(uVar16 << 0x1f) < 0) {
                  FUN_0c39ce9c(&uStack_1a0);
                }
                goto LAB_0c39de80;
              }
LAB_0c39e1e6:
              if ((int)(uVar16 << 0x1f) < 0) {
                FUN_0c39ce9c(&uStack_1a0);
              }
            }
            goto LAB_0c39dfea;
          }
        }
LAB_0c39de9e:
        ppppiStack_1e8 = (int ****)auStack_194;
        puStack_1ec = auStack_1ac;
        FUN_0c9b27e8(puStack_1ec);
        FUN_0c39529c(ppppiStack_1e8);
        *puVar12 = 0;
        goto LAB_0c39daac;
      }
      FUN_0c395238(auStack_f8,0x2cc09ef4,4,0x2cc0a72c,0x79,0x2cc0a6d4);
      FUN_0c9b2588(&uStack_1a0,&iStack_e4);
      if ((char)uStack_1a0 == '\0') goto LAB_0c39dbea;
      iVar4 = *(int *)(iStack_e4 + -0xc);
      bVar33 = (*(uint *)((int)auStack_e0 + iVar4) & 0xb0) == 0x20;
      if (bVar33) {
        iVar17 = 0;
      }
      else {
        iVar17 = 0x14;
      }
      uVar25 = 0x2cc0a760;
      if (bVar33) {
        uVar25 = 0x2cc0a774;
        iVar26 = 0x14;
      }
      else {
        iVar26 = 0;
      }
      piVar29 = *(int **)((int)auStack_e0 + iVar4 + 0x14);
      if (*(uint *)((int)auStack_98 + iVar4) == 0xffffffff) {
        FUN_0c9b212c(auStack_194,(int)auStack_e0 + iVar4 + -4);
        piVar6 = (int *)FUN_0c9b67e0(auStack_194,0x20120084);
        uVar13 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
        FUN_0c9b60ec(auStack_194);
        *(uint *)((int)auStack_98 + iVar4) = uVar13;
      }
      else {
        uVar13 = *(uint *)((int)auStack_98 + iVar4) & 0xff;
      }
      if (piVar29 == (int *)0x0) {
LAB_0c39dbd2:
        FUN_0c9b213c((int)auStack_e0 + *(int *)(iStack_e4 + -0xc) + -4,
                     *(uint *)((int)auStack_e0 + *(int *)(iStack_e4 + -0xc) + 0xc) | 5);
      }
      else {
        iVar28 = *(int *)((int)auStack_e0 + iVar4 + 8);
        if (0x14 < iVar28) {
          if ((iVar26 == 0) ||
             (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a760,0x14), iVar26 == 0x14)) {
            ppppppiVar18 = (int ******)(iVar28 + -0x14);
            if ((int)ppppppiVar18 < 0xb) {
              auStack_194[0] = (char)ppppppiVar18 * '\x02';
              pppppiVar7 = (int *****)(auStack_194 + 1);
            }
            else {
              uVar16 = iVar28 - 4U & 0xfffffff0;
              pppppiVar7 = (int *****)FUN_0c9c1e5c(uVar16);
              auStack_194 = (undefined1  [4])(uVar16 | 1);
              pppppiStack_190 = (int *****)ppppppiVar18;
              ppppiStack_18c = (int ****)pppppiVar7;
            }
            ppppiStack_1e8 = (int ****)auStack_194;
            iVar26 = func_0x0c596e18(pppppiVar7,uVar13);
            *(undefined1 *)(iVar26 + (int)ppppppiVar18) = 0;
            bVar33 = (int)auStack_194 << 0x1f < 0;
            if (bVar33) {
              ppppiStack_1e8 = ppppiStack_18c;
            }
            if (!bVar33) {
              ppppiStack_1e8 = (int ****)(auStack_194 + 1);
            }
            ppppppiVar5 = (int ******)(**(code **)(*piVar29 + 0x30))(piVar29,ppppiStack_1e8);
            if (ppppppiVar18 == ppppppiVar5) {
              if ((int)(((uint)auStack_194 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(ppppiStack_18c,(uint)auStack_194 & 0xfffffffe);
              }
              goto LAB_0c39e06e;
            }
            if ((int)(((uint)auStack_194 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(ppppiStack_18c,(uint)auStack_194 & 0xfffffffe);
            }
          }
          goto LAB_0c39dbd2;
        }
        if ((iVar26 != 0) &&
           (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,0x2cc0a760,0x14), iVar26 != 0x14))
        goto LAB_0c39dbd2;
LAB_0c39e06e:
        if (iVar17 == 0) {
          *(undefined4 *)((int)auStack_e0 + iVar4 + 8) = 0;
        }
        else {
          iVar17 = (**(code **)(*piVar29 + 0x30))(piVar29,uVar25,0x14);
          if (iVar17 != 0x14) goto LAB_0c39dbd2;
          *(undefined4 *)((int)auStack_e0 + iVar4 + 8) = 0;
        }
      }
LAB_0c39dbea:
      FUN_0c9b27e8(&uStack_1a0);
      if ((int)((uint)*pbVar19 << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar19 + 4);
        pbVar30 = *(byte **)(pbVar19 + 8);
      }
      else {
        pbVar30 = pbVar19 + 1;
        uVar13 = (uint)(*pbVar19 >> 1);
      }
      FUN_0c9b2588(&uStack_1a0,&iStack_e4);
      if ((char)uStack_1a0 != '\0') {
        iVar4 = *(int *)(iStack_e4 + -0xc);
        pbVar19 = pbVar30 + uVar13;
        if ((*(uint *)((int)auStack_e0 + iVar4) & 0xb0) != 0x20) {
          pbVar19 = pbVar30;
        }
        piVar29 = *(int **)((int)auStack_e0 + iVar4 + 0x14);
        if (*(uint *)((int)auStack_98 + iVar4) == 0xffffffff) {
          FUN_0c9b212c(auStack_194,(int)auStack_e0 + iVar4 + -4);
          piVar6 = (int *)FUN_0c9b67e0(auStack_194,0x20120084);
          uVar16 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
          FUN_0c9b60ec(auStack_194);
          *(uint *)((int)auStack_98 + iVar4) = uVar16;
        }
        else {
          uVar16 = *(uint *)((int)auStack_98 + iVar4) & 0xff;
        }
        if (piVar29 != (int *)0x0) {
          iVar26 = *(int *)((int)auStack_e0 + iVar4 + 8);
          iVar17 = (int)pbVar19 - (int)pbVar30;
          if ((int)uVar13 < iVar26) {
            if ((iVar17 < 1) ||
               (iVar28 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar30), iVar28 == iVar17)) {
              ppppppiVar18 = (int ******)(iVar26 - uVar13);
              if ((int)ppppppiVar18 < 0xb) {
                auStack_194[0] = (char)ppppppiVar18 * '\x02';
                pppppiVar7 = (int *****)(auStack_194 + 1);
              }
              else {
                pppppiVar7 = (int *****)FUN_0c9c1e5c((uint)(ppppppiVar18 + 4) & 0xfffffff0);
                auStack_194 = (undefined1  [4])((uint)(ppppppiVar18 + 4) & 0xfffffff0 | 1);
                pppppiStack_190 = (int *****)ppppppiVar18;
                ppppiStack_18c = (int ****)pppppiVar7;
              }
              uVar34 = func_0x0c596e18(pppppiVar7,uVar16,ppppppiVar18);
              *(undefined1 *)((int)uVar34 + (int)ppppppiVar18) = 0;
              bVar33 = (int)auStack_194 << 0x1f < 0;
              pppppiVar7 = (int *****)((ulonglong)uVar34 >> 0x20);
              if (bVar33) {
                pppppiVar7 = (int *****)ppppiStack_18c;
              }
              if (!bVar33) {
                pppppiVar7 = (int *****)(auStack_194 + 1);
              }
              ppppppiVar5 = (int ******)
                            (**(code **)(*piVar29 + 0x30))(piVar29,pppppiVar7,ppppppiVar18);
              if (ppppppiVar5 == ppppppiVar18) {
                if ((int)(((uint)auStack_194 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(ppppiStack_18c,(uint)auStack_194 & 0xfffffffe);
                }
                goto LAB_0c39e038;
              }
              if ((int)(((uint)auStack_194 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(ppppiStack_18c,(uint)auStack_194 & 0xfffffffe);
              }
            }
          }
          else if ((iVar17 < 1) ||
                  (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar30), iVar26 == iVar17)) {
LAB_0c39e038:
            iVar17 = (int)(pbVar30 + uVar13) - (int)pbVar19;
            if ((iVar17 < 1) ||
               (iVar26 = (**(code **)(*piVar29 + 0x30))(piVar29,pbVar19,iVar17), iVar17 == iVar26))
            {
              *(undefined4 *)((int)auStack_e0 + iVar4 + 8) = 0;
              goto LAB_0c39dce2;
            }
          }
        }
        FUN_0c9b213c((int)auStack_e0 + *(int *)(iStack_e4 + -0xc) + -4,
                     *(uint *)((int)auStack_e0 + *(int *)(iStack_e4 + -0xc) + 0xc) | 5);
      }
LAB_0c39dce2:
      FUN_0c9b27e8(&uStack_1a0);
      FUN_0c39529c(auStack_f8);
      *puVar12 = 0;
LAB_0c39daac:
      FUN_0c393944(auStack_1dc);
      FUN_0c39a348(auStack_1e0);
      return puVar12;
    }
    uVar32 = uVar13 + 0x10 & 0xfffffff0;
    puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar32);
    *param_1 = uVar32 | 1;
    param_1[1] = uVar13;
    param_1[2] = (uint)puVar3;
  }
  func_0x0c595c58(puVar3,uVar16,uVar13 + 1);
LAB_0c39da18:
  FUN_0c39392c(param_1 + 3,param_3);
  uVar13 = param_4[1];
  param_1[4] = *param_4;
  param_1[5] = uVar13;
  *param_4 = 0;
  param_4[1] = 0;
  return param_1;
}


