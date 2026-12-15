// FUN_0c39b598 @ 0xc39b598  (thumb)

uint * FUN_0c39b598(uint *param_1,uint *param_2,undefined4 param_3,uint *param_4)

{
  int ****ppppiVar1;
  undefined1 auVar2 [4];
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int ****ppppiVar6;
  int ****ppppiVar7;
  int ****ppppiVar8;
  int iVar9;
  int *****pppppiVar10;
  int *piVar11;
  int ****ppppiVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  int *****pppppiVar17;
  int extraout_r1;
  int iVar18;
  int extraout_r1_00;
  uint uVar19;
  int *****pppppiVar20;
  int ***pppiVar21;
  undefined1 uVar22;
  int ***pppiVar23;
  int *****pppppiVar24;
  int iVar25;
  undefined4 *puVar26;
  int iVar27;
  int *****pppppiVar28;
  undefined4 *puVar29;
  uint uVar30;
  int iVar31;
  int *piVar32;
  uint *puVar33;
  bool bVar34;
  bool bVar35;
  undefined8 uVar36;
  uint uStack_14c;
  int iStack_148;
  undefined1 auStack_13c [4];
  undefined1 auStack_138 [4];
  undefined1 auStack_134 [8];
  undefined1 auStack_12c [8];
  char acStack_124 [8];
  int ****ppppiStack_11c;
  int ****ppppiStack_118;
  int ***pppiStack_114;
  undefined1 auStack_110 [4];
  int ****ppppiStack_10c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined1 auStack_e4 [4];
  int ****ppppiStack_e0;
  int ***pppiStack_dc;
  int ***pppiStack_d8;
  int ***pppiStack_d4;
  int ***apppiStack_d0 [3];
  int aiStack_c4 [16];
  uint auStack_84 [16];
  uint *puStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  uint uStack_34;
  
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    uVar15 = param_2[1];
    uVar19 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar15;
    param_1[2] = uVar19;
    goto LAB_0c39b5b0;
  }
  uVar15 = param_2[1];
  uVar19 = param_2[2];
  if (uVar15 < 0xb) {
    puVar3 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar15 << 1);
  }
  else {
    if (0xffffffef < uVar15) {
      uVar36 = FUN_0ca47fd4();
      uVar16 = (undefined4)((ulonglong)uVar36 >> 0x20);
      puVar14 = (uint *)uVar36;
      puStack_44 = param_1;
      puStack_40 = param_4;
      uStack_3c = param_3;
      puStack_38 = &stack0xffffffe0;
      uStack_34 = uVar15;
      FUN_0c39a338(auStack_13c,0x2cc0a6c8);
      FUN_0c39399c(auStack_138,uVar16,0);
      uVar36 = FUN_0c393978(auStack_138);
      uVar5 = (undefined4)((ulonglong)uVar36 >> 0x20);
      if ((int)uVar36 == 0) {
        *puVar14 = 0;
        goto LAB_0c39b648;
      }
      ppppiStack_11c = (int ****)&ppppiStack_118;
      iVar25 = -0x16;
      iVar27 = -1;
      ppppiStack_118 = (int ****)0x0;
      pppiStack_114 = (int ***)0x0;
      iVar31 = -0x10016;
      do {
        iVar4 = FUN_0c394bfc(auStack_138,uVar5,iVar25,iVar27,2);
        if (iVar4 == 0) {
          FUN_0c395238(auStack_e4,0x2cc09ef4,4,0x2cc0a4e8,0x75,0x2cc0a6d4);
          FUN_0c9b2588(&uStack_104,apppiStack_d0);
          if ((char)uStack_104 == '\0') goto LAB_0c39b7ce;
          pppiVar23 = (int ***)apppiStack_d0[0][-3];
          iVar25 = (int)apppiStack_d0 + (int)pppiVar23;
          piVar32 = *(int **)((int)apppiStack_d0 + (int)(pppiVar23 + 6));
          uVar16 = 0x2cc0a598;
          if ((*(uint *)((int)apppiStack_d0 + (int)(pppiVar23 + 1)) & 0xb0) == 0x20) {
            iStack_148 = 0;
            iVar27 = 0x1d;
            uVar16 = 0x2cc0a5b5;
          }
          else {
            iStack_148 = 0x1d;
            iVar27 = 0;
          }
          if (*(uint *)((int)auStack_84 + (int)pppiVar23) == 0xffffffff) {
            FUN_0c9b212c(&uStack_f8,iVar25);
            piVar11 = (int *)FUN_0c9b67e0(&uStack_f8,0x20120084);
            uVar15 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
            FUN_0c9b60ec(&uStack_f8);
            *(uint *)((int)auStack_84 + (int)pppiVar23) = uVar15;
          }
          else {
            uVar15 = *(uint *)((int)auStack_84 + (int)pppiVar23) & 0xff;
          }
          if (piVar32 == (int *)0x0) goto LAB_0c39b7ba;
          iVar31 = *(int *)((int)apppiStack_d0 + (int)(pppiVar23 + 3));
          if (iVar31 < 0x1e) {
            if ((iVar27 != 0) &&
               (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a598,0x1d), iVar27 != 0x1d))
            goto LAB_0c39b7ba;
          }
          else {
            if ((iVar27 != 0) &&
               (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a598,0x1d), iVar27 != 0x1d))
            goto LAB_0c39b7ba;
            iVar27 = iVar31 + -0x1d;
            if (iVar27 < 0xb) {
              uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)iVar27 * '\x02');
              iVar31 = (int)&uStack_f8 + 1;
            }
            else {
              uVar19 = iVar31 - 0xdU & 0xfffffff0;
              iVar31 = FUN_0c9c1e5c(uVar19);
              uStack_f8 = uVar19 | 1;
              iStack_f4 = iVar27;
              iStack_f0 = iVar31;
            }
            iVar31 = func_0x0c596e18(iVar31,uVar15);
            *(undefined1 *)(iVar31 + iVar27) = 0;
            iVar4 = uStack_f8 << 0x1f;
            iVar31 = iVar4;
            if (iVar4 < 0) {
              iVar31 = iStack_f0;
            }
            if (iVar4 >= 0) {
              iVar31 = (int)&uStack_f8 + 1;
            }
            iVar31 = (**(code **)(*piVar32 + 0x30))(piVar32,iVar31);
            uVar15 = uStack_f8 & 0xff;
            if (iVar27 != iVar31) {
LAB_0c39b7aa:
              if ((int)(uVar15 << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_f0,uStack_f8 & 0xfffffffe);
              }
              goto LAB_0c39b7ba;
            }
            if ((int)(uVar15 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_f0,uStack_f8 & 0xfffffffe);
            }
          }
          if (iStack_148 == 0) goto LAB_0c39bd3c;
          iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,uVar16,0x1d);
          if (iVar27 == 0x1d) goto LAB_0c39bd18;
          goto LAB_0c39b7ba;
        }
        puVar26 = (undefined4 *)auStack_110;
        uVar36 = FUN_0c394bb4(auStack_138,puVar26,4,0);
        uVar5 = (undefined4)((ulonglong)uVar36 >> 0x20);
        if ((int)uVar36 == 0) {
          FUN_0c395238(auStack_e4,0x2cc09ef4,4,0x2cc0a4e8,0x7b,0x2cc0a6d4);
          FUN_0c9b2588(&uStack_104,apppiStack_d0);
          if ((char)uStack_104 == '\0') goto LAB_0c39b7ce;
          pppiVar23 = (int ***)apppiStack_d0[0][-3];
          iVar25 = (int)apppiStack_d0 + (int)pppiVar23;
          piVar32 = *(int **)((int)apppiStack_d0 + (int)(pppiVar23 + 6));
          uVar16 = 0x2cc0a5b8;
          if ((*(uint *)((int)apppiStack_d0 + (int)(pppiVar23 + 1)) & 0xb0) == 0x20) {
            iStack_148 = 0;
            iVar27 = 0x14;
            uVar16 = 0x2cc0a5cc;
          }
          else {
            iStack_148 = 0x14;
            iVar27 = 0;
          }
          if (*(uint *)((int)auStack_84 + (int)pppiVar23) == 0xffffffff) {
            FUN_0c9b212c(&uStack_f8,iVar25);
            piVar11 = (int *)FUN_0c9b67e0(&uStack_f8,0x20120084);
            uVar15 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
            FUN_0c9b60ec(&uStack_f8);
            *(uint *)((int)auStack_84 + (int)pppiVar23) = uVar15;
          }
          else {
            uVar15 = *(uint *)((int)auStack_84 + (int)pppiVar23) & 0xff;
          }
          if (piVar32 == (int *)0x0) goto LAB_0c39b7ba;
          iVar31 = *(int *)((int)apppiStack_d0 + (int)(pppiVar23 + 3));
          if (iVar31 < 0x15) {
            if ((iVar27 != 0) &&
               (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a5b8,0x14), iVar27 != 0x14))
            goto LAB_0c39b7ba;
          }
          else {
            if ((iVar27 != 0) &&
               (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a5b8,0x14), iVar27 != 0x14))
            goto LAB_0c39b7ba;
            iVar27 = iVar31 + -0x14;
            if (iVar27 < 0xb) {
              uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)iVar27 * '\x02');
              iVar31 = (int)&uStack_f8 + 1;
            }
            else {
              uVar19 = iVar31 - 4U & 0xfffffff0;
              iVar31 = FUN_0c9c1e5c(uVar19);
              uStack_f8 = uVar19 | 1;
              iStack_f4 = iVar27;
              iStack_f0 = iVar31;
            }
            iVar31 = func_0x0c596e18(iVar31,uVar15);
            *(undefined1 *)(iVar31 + iVar27) = 0;
            iVar4 = uStack_f8 << 0x1f;
            iVar31 = iVar4;
            if (iVar4 < 0) {
              iVar31 = iStack_f0;
            }
            if (iVar4 >= 0) {
              iVar31 = (int)&uStack_f8 + 1;
            }
            iVar31 = (**(code **)(*piVar32 + 0x30))(piVar32,iVar31);
            uVar15 = uStack_f8 & 0xff;
            if (iVar27 != iVar31) goto LAB_0c39b7aa;
            if ((int)(uVar15 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_f0,uStack_f8 & 0xfffffffe);
            }
          }
          if (iStack_148 == 0) goto LAB_0c39bd3c;
          iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,uVar16,0x14);
          if (iVar27 != 0x14) goto LAB_0c39b7ba;
          goto LAB_0c39bd18;
        }
        if (auStack_110 == (undefined1  [4])0x6054b50) {
          iVar25 = FUN_0c394bb4(auStack_138,&uStack_f8,0x12,0);
          if (iVar25 == 0) {
            FUN_0c395238(auStack_e4,0x2cc09ef4,4,0x2cc0a4e8,0x8c,0x2cc0a6d4);
            FUN_0c9b2588(puVar26,apppiStack_d0);
            if (auStack_110[0] == '\0') goto LAB_0c39b7d0;
            pppiVar23 = (int ***)apppiStack_d0[0][-3];
            piVar32 = *(int **)((int)apppiStack_d0 + (int)(pppiVar23 + 6));
            uVar16 = 0x2cc0a600;
            if ((*(uint *)((int)apppiStack_d0 + (int)(pppiVar23 + 1)) & 0xb0) == 0x20) {
              iVar25 = 0;
              iVar27 = 0x2e;
              uVar16 = 0x2cc0a62e;
            }
            else {
              iVar25 = 0x2e;
              iVar27 = 0;
            }
            if (*(uint *)((int)auStack_84 + (int)pppiVar23) == 0xffffffff) {
              FUN_0c9b212c(&uStack_104,(int)pppiVar23 + (int)apppiStack_d0);
              piVar11 = (int *)FUN_0c9b67e0(&uStack_104,0x20120084);
              uVar15 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
              FUN_0c9b60ec(&uStack_104);
              *(uint *)((int)auStack_84 + (int)pppiVar23) = uVar15;
            }
            else {
              uVar15 = *(uint *)((int)auStack_84 + (int)pppiVar23) & 0xff;
            }
            if (piVar32 != (int *)0x0) {
              iVar31 = *(int *)((int)apppiStack_d0 + (int)(pppiVar23 + 3));
              if (iVar31 < 0x2f) {
                if ((iVar27 == 0) ||
                   (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a600,0x2e), iVar27 == 0x2e
                   )) {
LAB_0c39c490:
                  if (iVar25 == 0) {
                    *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
                    goto LAB_0c39b7d0;
                  }
                  iVar25 = (**(code **)(*piVar32 + 0x30))(piVar32,uVar16,0x2e);
                  if (iVar25 == 0x2e) {
                    *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
                    goto LAB_0c39b7d0;
                  }
                }
              }
              else if ((iVar27 == 0) ||
                      (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a600,0x2e),
                      iVar27 == 0x2e)) {
                iVar27 = iVar31 + -0x2e;
                if (iVar27 < 0xb) {
                  uStack_104 = CONCAT31(uStack_104._1_3_,(char)iVar27 * '\x02');
                  iVar31 = (int)&uStack_104 + 1;
                }
                else {
                  uVar19 = iVar31 - 0x1eU & 0xfffffff0;
                  iVar31 = FUN_0c9c1e5c(uVar19);
                  uStack_104 = uVar19 | 1;
                  iStack_100 = iVar27;
                  iStack_fc = iVar31;
                }
                iVar31 = func_0x0c596e18(iVar31,uVar15);
                *(undefined1 *)(iVar31 + iVar27) = 0;
                bVar35 = (int)(uStack_104 << 0x1f) < 0;
                iVar31 = 0;
                if (bVar35) {
                  iVar31 = iStack_fc;
                }
                if (!bVar35) {
                  iVar31 = (int)&uStack_104 + 1;
                }
                iVar31 = (**(code **)(*piVar32 + 0x30))(piVar32,iVar31);
                if (iVar27 == iVar31) {
                  if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
                    FUN_0c39a4d8(&uStack_104);
                  }
                  goto LAB_0c39c490;
                }
                if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_fc,uStack_104 & 0xfffffffe);
                }
              }
            }
            FUN_0c9b213c((int)apppiStack_d0[0][-3] + (int)apppiStack_d0,
                         *(uint *)((int)apppiStack_d0 + (int)(apppiStack_d0[0][-3] + 4)) | 5);
            goto LAB_0c39b7d0;
          }
          FUN_0c39a0c8(auStack_134,&uStack_f8,0x12);
          FUN_0c39a0fc(auStack_134,8);
          uVar5 = FUN_0c39a130(auStack_134);
          uVar36 = FUN_0c39a130(auStack_134);
          iVar25 = FUN_0c394bfc(auStack_138,(int)((ulonglong)uVar36 >> 0x20),(int)uVar36,0,0);
          if (iVar25 == 0) {
            FUN_0c395238(auStack_e4,0x2cc09ef4,4,0x2cc0a4e8,0x96,0x2cc0a6d4);
            FUN_0c9b2588(puVar26,apppiStack_d0);
            if (auStack_110[0] == '\0') goto LAB_0c39bcce;
            pppiVar23 = (int ***)apppiStack_d0[0][-3];
            bVar35 = (*(uint *)((int)apppiStack_d0 + (int)(pppiVar23 + 1)) & 0xb0) == 0x20;
            puVar33 = puVar14;
            if (bVar35) {
              puVar33 = (uint *)0x0;
            }
            uVar16 = 0x2cc0a630;
            if (bVar35) {
              iVar25 = 0x23;
              uVar16 = 0x2cc0a653;
            }
            else {
              puVar33 = (uint *)0x23;
              iVar25 = 0;
            }
            piVar32 = *(int **)((int)apppiStack_d0 + (int)(pppiVar23 + 6));
            if (*(uint *)((int)auStack_84 + (int)pppiVar23) == 0xffffffff) {
              FUN_0c9b212c(&uStack_104,(int)pppiVar23 + (int)apppiStack_d0);
              piVar11 = (int *)FUN_0c9b67e0(&uStack_104,0x20120084);
              uStack_14c = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
              FUN_0c9b60ec(&uStack_104);
              *(uint *)((int)auStack_84 + (int)pppiVar23) = uStack_14c;
            }
            else {
              uStack_14c = *(uint *)((int)auStack_84 + (int)pppiVar23) & 0xff;
            }
            if (piVar32 == (int *)0x0) {
LAB_0c39bcba:
              FUN_0c9b213c((int)apppiStack_d0[0][-3] + (int)apppiStack_d0,
                           *(uint *)((int)apppiStack_d0 + (int)(apppiStack_d0[0][-3] + 4)) | 5);
            }
            else {
              iVar27 = *(int *)((int)apppiStack_d0 + (int)(pppiVar23 + 3));
              if (0x23 < iVar27) {
                if ((iVar25 == 0) ||
                   (iVar25 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a630,0x23), iVar25 == 0x23
                   )) {
                  iVar25 = iVar27 + -0x23;
                  if (iVar25 < 0xb) {
                    uStack_104 = CONCAT31(uStack_104._1_3_,(char)iVar25 * '\x02');
                    iVar27 = (int)&uStack_104 + 1;
                  }
                  else {
                    uVar15 = iVar27 - 0x13U & 0xfffffff0;
                    iVar27 = FUN_0c9c1e5c(uVar15);
                    uStack_104 = uVar15 | 1;
                    iStack_100 = iVar25;
                    iStack_fc = iVar27;
                  }
                  iVar27 = func_0x0c596e18(iVar27,uStack_14c);
                  *(undefined1 *)(iVar27 + iVar25) = 0;
                  bVar35 = (int)(uStack_104 << 0x1f) < 0;
                  iVar27 = 0;
                  if (bVar35) {
                    iVar27 = iStack_fc;
                  }
                  if (!bVar35) {
                    iVar27 = (int)&uStack_104 + 1;
                  }
                  iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,iVar27);
                  if (iVar25 == iVar27) {
                    if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
                      FUN_0c39a4d8(&uStack_104);
                    }
                    goto LAB_0c39c64c;
                  }
                  if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
                    FUN_0c39a4d8(&uStack_104);
                  }
                }
                goto LAB_0c39bcba;
              }
              if ((iVar25 != 0) &&
                 (iVar25 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a630,0x23), iVar25 != 0x23))
              goto LAB_0c39bcba;
LAB_0c39c64c:
              if (puVar33 == (uint *)0x0) {
                *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
              }
              else {
                iVar25 = (**(code **)(*piVar32 + 0x30))(piVar32,uVar16,0x23);
                if (iVar25 != 0x23) goto LAB_0c39bcba;
                *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
              }
            }
LAB_0c39bcce:
            FUN_0c9b27e8(puVar26);
            FUN_0c39529c(auStack_e4);
            *puVar14 = 0;
            goto LAB_0c39bce0;
          }
          iVar25 = FUN_0c9c1e90(uVar5);
          iVar27 = FUN_0c394bb4(auStack_138,iVar25,uVar5,0);
          if (iVar27 != 0) {
            FUN_0c39a0c8(auStack_12c,iVar25,uVar5);
            goto LAB_0c39bd6c;
          }
          FUN_0c395238(auStack_e4,0x2cc09ef4,4,0x2cc0a4e8,0x9d,0x2cc0a6d4);
          FUN_0c9b2588(puVar26,apppiStack_d0);
          if (auStack_110[0] == '\0') goto LAB_0c39bae4;
          pppiVar23 = (int ***)apppiStack_d0[0][-3];
          bVar35 = (*(uint *)((int)apppiStack_d0 + (int)(pppiVar23 + 1)) & 0xb0) == 0x20;
          uVar16 = 0x2cc0a674;
          if (bVar35) {
            iVar31 = 0x20;
          }
          bVar35 = !bVar35;
          if (bVar35) {
            iVar31 = 0;
            uVar16 = 0x2cc0a654;
          }
          piVar32 = *(int **)((int)apppiStack_d0 + (int)(pppiVar23 + 6));
          if (*(uint *)((int)auStack_84 + (int)pppiVar23) == 0xffffffff) {
            FUN_0c9b212c(&uStack_104,(int)pppiVar23 + (int)apppiStack_d0);
            piVar11 = (int *)FUN_0c9b67e0(&uStack_104,0x20120084);
            uStack_14c = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
            FUN_0c9b60ec(&uStack_104);
            *(uint *)((int)auStack_84 + (int)pppiVar23) = uStack_14c;
          }
          else {
            uStack_14c = *(uint *)((int)auStack_84 + (int)pppiVar23) & 0xff;
          }
          if (piVar32 == (int *)0x0) {
LAB_0c39bad0:
            FUN_0c9b213c((int)apppiStack_d0[0][-3] + (int)apppiStack_d0,
                         *(uint *)((int)apppiStack_d0 + (int)(apppiStack_d0[0][-3] + 4)) | 5);
          }
          else {
            iVar27 = *(int *)((int)apppiStack_d0 + (int)(pppiVar23 + 3));
            if (0x20 < iVar27) {
              if ((iVar31 == 0) ||
                 (iVar31 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a654,0x20), iVar31 == 0x20))
              {
                iVar31 = iVar27 + -0x20;
                if (iVar31 < 0xb) {
                  uStack_104 = CONCAT31(uStack_104._1_3_,(char)iVar31 * '\x02');
                  iVar27 = (int)&uStack_104 + 1;
                }
                else {
                  uVar15 = iVar27 - 0x10U & 0xfffffff0;
                  iVar27 = FUN_0c9c1e5c(uVar15);
                  uStack_104 = uVar15 | 1;
                  iStack_100 = iVar31;
                  iStack_fc = iVar27;
                }
                iVar27 = func_0x0c596e18(iVar27,uStack_14c,iVar31);
                *(undefined1 *)(iVar27 + iVar31) = 0;
                bVar34 = (int)(uStack_104 << 0x1f) < 0;
                iVar27 = 0;
                if (bVar34) {
                  iVar27 = iStack_fc;
                }
                if (!bVar34) {
                  iVar27 = (int)&uStack_104 + 1;
                }
                iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,iVar27,iVar31);
                if (iVar31 == iVar27) {
                  if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
                    FUN_0c39a4d8(&uStack_104);
                  }
                  goto LAB_0c39c77e;
                }
                if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
                  FUN_0c39a4d8(&uStack_104);
                }
              }
              goto LAB_0c39bad0;
            }
            if ((iVar31 != 0) &&
               (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a654,0x20), iVar27 != 0x20))
            goto LAB_0c39bad0;
LAB_0c39c77e:
            if (bVar35) {
              iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,uVar16,0x20);
              if (iVar27 != 0x20) goto LAB_0c39bad0;
              *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
            }
            else {
              *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
            }
          }
LAB_0c39bae4:
          FUN_0c9b27e8(puVar26);
          FUN_0c39529c(auStack_e4);
          *puVar14 = 0;
          goto LAB_0c39baf6;
        }
        bVar35 = iVar25 == 0;
        iVar25 = iVar25 + -1;
        iVar27 = iVar27 - (uint)bVar35;
      } while (iVar27 != -1 || iVar25 != -0x10016);
      FUN_0c395238(auStack_e4,0x2cc09ef4,4,0x2cc0a4e8,0x86,0x2cc0a6d4);
      FUN_0c9b2588(&uStack_104,apppiStack_d0);
      if ((char)uStack_104 == '\0') goto LAB_0c39b7ce;
      pppiVar23 = (int ***)apppiStack_d0[0][-3];
      iVar25 = (int)apppiStack_d0 + (int)pppiVar23;
      piVar32 = *(int **)((int)apppiStack_d0 + (int)(pppiVar23 + 6));
      uVar16 = 0x2cc0a5d0;
      if ((*(uint *)((int)apppiStack_d0 + (int)(pppiVar23 + 1)) & 0xb0) == 0x20) {
        iStack_148 = 0;
        iVar27 = 0x2e;
        uVar16 = 0x2cc0a5fe;
      }
      else {
        iStack_148 = 0x2e;
        iVar27 = 0;
      }
      if (*(uint *)((int)auStack_84 + (int)pppiVar23) == 0xffffffff) {
        FUN_0c9b212c(&uStack_f8,iVar25);
        piVar11 = (int *)FUN_0c9b67e0(&uStack_f8,0x20120084);
        uVar15 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
        FUN_0c9b60ec(&uStack_f8);
        *(uint *)((int)auStack_84 + (int)pppiVar23) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_84 + (int)pppiVar23) & 0xff;
      }
      if (piVar32 == (int *)0x0) {
LAB_0c39b7ba:
        FUN_0c9b213c((int)apppiStack_d0 + (int)apppiStack_d0[0][-3],
                     *(uint *)((int)apppiStack_d0 + (int)(apppiStack_d0[0][-3] + 4)) | 5);
      }
      else {
        iVar31 = *(int *)((int)apppiStack_d0 + (int)(pppiVar23 + 3));
        if (0x2e < iVar31) {
          if ((iVar27 == 0) ||
             (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a5d0,0x2e), iVar27 == 0x2e)) {
            iVar27 = iVar31 + -0x2e;
            if (iVar27 < 0xb) {
              uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)iVar27 * '\x02');
              iVar31 = (int)&uStack_f8 + 1;
            }
            else {
              uVar19 = iVar31 - 0x1eU & 0xfffffff0;
              iVar31 = FUN_0c9c1e5c(uVar19);
              uStack_f8 = uVar19 | 1;
              iStack_f4 = iVar27;
              iStack_f0 = iVar31;
            }
            iVar31 = func_0x0c596e18(iVar31,uVar15);
            *(undefined1 *)(iVar31 + iVar27) = 0;
            iVar4 = uStack_f8 << 0x1f;
            iVar31 = iVar4;
            if (iVar4 < 0) {
              iVar31 = iStack_f0;
            }
            if (iVar4 >= 0) {
              iVar31 = (int)&uStack_f8 + 1;
            }
            iVar31 = (**(code **)(*piVar32 + 0x30))(piVar32,iVar31);
            if (iVar27 == iVar31) {
              if ((int)((uStack_f8 & 0xff) << 0x1f) < 0) {
                FUN_0c39a4d8(&uStack_f8);
              }
              goto LAB_0c39c528;
            }
            if ((int)((uStack_f8 & 0xff) << 0x1f) < 0) {
              FUN_0c39a4d8(&uStack_f8);
            }
          }
          goto LAB_0c39b7ba;
        }
        if ((iVar27 != 0) &&
           (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a5d0,0x2e), iVar27 != 0x2e))
        goto LAB_0c39b7ba;
LAB_0c39c528:
        if (iStack_148 == 0) {
LAB_0c39bd3c:
          *(int *)(iVar25 + 0xc) = iStack_148;
        }
        else {
          iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,uVar16,0x2e);
          if (iVar27 != 0x2e) goto LAB_0c39b7ba;
LAB_0c39bd18:
          *(undefined4 *)(iVar25 + 0xc) = 0;
        }
      }
LAB_0c39b7ce:
      puVar26 = &uStack_104;
LAB_0c39b7d0:
      FUN_0c9b27e8(puVar26);
      FUN_0c39529c(auStack_e4);
      *puVar14 = 0;
      goto LAB_0c39b7e0;
    }
    uVar30 = uVar15 + 0x10 & 0xfffffff0;
    puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar30);
    *param_1 = uVar30 | 1;
    param_1[1] = uVar15;
    param_1[2] = (uint)puVar3;
  }
  func_0x0c595c58(puVar3,uVar19,uVar15 + 1);
LAB_0c39b5b0:
  FUN_0c39392c(param_1 + 3,param_3);
  uVar15 = param_4[1];
  param_1[4] = *param_4;
  param_1[5] = uVar15;
  *param_4 = 0;
  param_4[1] = 0;
  return param_1;
LAB_0c39c074:
  uVar15 = (uint)auStack_110 >> 1 & 0x7f;
  if ((uVar15 == 0) || (auStack_110[uVar15] == '/')) goto LAB_0c39bd6c;
  if (((uint)ppppiVar6 & 0xfff7) == 0) {
    auStack_e4 = auStack_110;
    ppppiStack_e0 = ppppiStack_10c;
    pppiStack_dc = pppiStack_108;
LAB_0c39c0aa:
    pppiStack_d8 = (int ***)(iVar9 + 0x1e + iVar27 + iVar31);
    pppiStack_d4 = (int ***)ppppiVar6;
    apppiStack_d0[0] = (int ***)ppppiVar8;
    apppiStack_d0[1] = (int ***)ppppiVar7;
    if ((int *****)ppppiStack_118 == (int *****)0x0) {
      pppppiVar24 = &ppppiStack_118;
      pppppiVar17 = pppppiVar24;
    }
    else {
      uVar15 = (uint)auStack_e4 & 1;
      bVar35 = ((uint)auStack_e4 & 1) == 0;
      pppppiVar10 = (int *****)ppppiStack_e0;
      if (bVar35) {
        pppppiVar10 = (int *****)((uint)auStack_e4 >> 1 & 0x7f);
      }
      pppppiVar28 = (int *****)ppppiStack_118;
      pppppiVar17 = &ppppiStack_118;
      ppppiVar6 = (int ****)pppiStack_dc;
      if (bVar35) {
        ppppiVar6 = (int ****)(auStack_e4 + 1);
      }
      do {
        while( true ) {
          pppppiVar24 = pppppiVar28;
          if ((int)((uint)*(byte *)(pppppiVar24 + 4) << 0x1f) < 0) {
            pppppiVar28 = (int *****)pppppiVar24[5];
            ppppiVar7 = pppppiVar24[6];
          }
          else {
            pppppiVar28 = (int *****)(uint)(*(byte *)(pppppiVar24 + 4) >> 1);
            ppppiVar7 = (int ****)((int)pppppiVar24 + 0x11);
          }
          pppppiVar20 = pppppiVar28;
          if (pppppiVar10 <= pppppiVar28) {
            pppppiVar20 = pppppiVar10;
          }
          iVar27 = FUN_0ca4ed90(ppppiVar6,ppppiVar7,pppppiVar20);
          if (iVar27 != 0) break;
          if (pppppiVar28 <= pppppiVar10) goto LAB_0c39c114;
LAB_0c39c27a:
          pppppiVar28 = (int *****)*pppppiVar24;
          pppppiVar17 = pppppiVar24;
          if ((int *****)*pppppiVar24 == (int *****)0x0) goto LAB_0c39c16c;
        }
        if (iVar27 < 0) goto LAB_0c39c27a;
LAB_0c39c114:
        if ((int)((uint)*(byte *)(pppppiVar24 + 4) << 0x1f) < 0) {
          pppppiVar28 = (int *****)pppppiVar24[5];
          ppppiVar7 = pppppiVar24[6];
        }
        else {
          pppppiVar28 = (int *****)(uint)(*(byte *)(pppppiVar24 + 4) >> 1);
          ppppiVar7 = (int ****)((int)pppppiVar24 + 0x11);
        }
        pppppiVar20 = pppppiVar10;
        if (pppppiVar28 <= pppppiVar10) {
          pppppiVar20 = pppppiVar28;
        }
        iVar27 = FUN_0ca4ed90(ppppiVar7,ppppiVar6,pppppiVar20);
        if (iVar27 == 0) {
          if (pppppiVar10 <= pppppiVar28) {
LAB_0c39c13c:
            if (*pppppiVar17 != (int ****)0x0) goto LAB_0c39c146;
            break;
          }
        }
        else if (-1 < iVar27) goto LAB_0c39c13c;
        pppppiVar28 = (int *****)pppppiVar24[1];
        pppppiVar17 = pppppiVar24 + 1;
      } while ((int *****)pppppiVar24[1] != (int *****)0x0);
    }
LAB_0c39c16c:
    pppppiVar10 = (int *****)FUN_0c9c1e5c(0x2c);
    pppiVar23 = pppiStack_dc;
    ppppiVar6 = ppppiStack_e0;
    auVar2 = auStack_e4;
    if (pppppiVar10 + 4 == (int *****)0x0) {
      uVar15 = (uint)auStack_e4 & 1;
    }
    else {
      uVar15 = 0;
      auStack_e4 = (undefined1  [4])0x0;
      ppppiStack_e0 = (int ****)0x0;
      pppiStack_dc = (int ***)0x0;
      pppppiVar10[4] = (int ****)auVar2;
      pppppiVar10[5] = ppppiVar6;
      pppppiVar10[6] = (int ****)pppiVar23;
      pppppiVar10[7] = (int ****)pppiStack_d8;
      pppppiVar10[8] = (int ****)pppiStack_d4;
      pppppiVar10[9] = (int ****)apppiStack_d0[0];
      pppppiVar10[10] = (int ****)apppiStack_d0[1];
    }
    pppppiVar10[2] = (int ****)pppppiVar24;
    *pppppiVar10 = (int ****)0x0;
    pppppiVar10[1] = (int ****)0x0;
    *pppppiVar17 = (int ****)pppppiVar10;
    pppppiVar28 = (int *****)*ppppiStack_11c;
    if (pppppiVar28 != (int *****)0x0) {
      pppppiVar10 = (int *****)*pppppiVar17;
      ppppiStack_11c = (int ****)pppppiVar28;
    }
    bVar35 = (int *****)ppppiStack_118 == pppppiVar10;
    if (bVar35) {
      pppppiVar28 = (int *****)0x1;
    }
    uVar22 = SUB41(pppppiVar28,0);
    if (!bVar35) {
      uVar22 = 0;
    }
    *(undefined1 *)(pppppiVar10 + 3) = uVar22;
    if (!bVar35) {
      do {
        pppppiVar28 = (int *****)pppppiVar10[2];
        if (*(char *)(pppppiVar28 + 3) != '\0') break;
        pppppiVar24 = (int *****)pppppiVar28[2];
        pppppiVar17 = (int *****)*pppppiVar24;
        if (pppppiVar28 == pppppiVar17) {
          pppppiVar17 = (int *****)pppppiVar24[1];
          if ((pppppiVar17 == (int *****)0x0) || (*(char *)(pppppiVar17 + 3) != '\0')) {
            if ((int *****)*pppppiVar28 != pppppiVar10) {
              pppppiVar10 = (int *****)pppppiVar28[1];
              ppppiVar6 = *pppppiVar10;
              pppppiVar28[1] = ppppiVar6;
              if (ppppiVar6 != (int ****)0x0) {
                ppppiVar6[2] = (int ***)pppppiVar28;
                pppppiVar24 = (int *****)pppppiVar28[2];
              }
              pppppiVar10[2] = (int ****)pppppiVar24;
              pppppiVar17 = (int *****)*pppppiVar24;
              if (pppppiVar28 == pppppiVar17) {
                *pppppiVar24 = (int ****)pppppiVar10;
              }
              if (pppppiVar28 != pppppiVar17) {
                pppppiVar24[1] = (int ****)pppppiVar10;
              }
              *pppppiVar10 = (int ****)pppppiVar28;
              pppppiVar28[2] = (int ****)pppppiVar10;
              pppppiVar28 = pppppiVar10;
            }
            *(undefined1 *)(pppppiVar28 + 3) = 1;
            ppppiVar6 = pppppiVar28[2];
            *(undefined1 *)(ppppiVar6 + 3) = 0;
            pppiVar21 = *ppppiVar6;
            pppiVar23 = (int ***)pppiVar21[1];
            *ppppiVar6 = pppiVar23;
            if (pppiVar23 != (int ***)0x0) {
              pppiVar23[2] = (int **)ppppiVar6;
            }
            pppiVar23 = ppppiVar6[2];
            pppiVar21[2] = (int **)pppiVar23;
            ppppiVar7 = (int ****)*pppiVar23;
            if (ppppiVar6 == ppppiVar7) {
              *pppiVar23 = (int **)pppiVar21;
            }
            if (ppppiVar6 != ppppiVar7) {
              pppiVar23[1] = (int **)pppiVar21;
            }
            pppiVar21[1] = (int **)ppppiVar6;
            ppppiVar6[2] = pppiVar21;
            break;
          }
        }
        else if ((pppppiVar17 == (int *****)0x0) || (*(char *)(pppppiVar17 + 3) != '\0')) {
          if ((int *****)*pppppiVar28 == pppppiVar10) {
            ppppiVar6 = pppppiVar10[1];
            *pppppiVar28 = ppppiVar6;
            if (ppppiVar6 != (int ****)0x0) {
              ppppiVar6[2] = (int ***)pppppiVar28;
              pppppiVar24 = (int *****)pppppiVar28[2];
            }
            pppppiVar10[2] = (int ****)pppppiVar24;
            pppppiVar17 = (int *****)*pppppiVar24;
            if (pppppiVar28 == pppppiVar17) {
              *pppppiVar24 = (int ****)pppppiVar10;
            }
            if (pppppiVar28 != pppppiVar17) {
              pppppiVar24[1] = (int ****)pppppiVar10;
            }
            pppppiVar10[1] = (int ****)pppppiVar28;
            pppppiVar28[2] = (int ****)pppppiVar10;
            pppppiVar24 = (int *****)pppppiVar10[2];
            pppppiVar28 = pppppiVar10;
          }
          *(undefined1 *)(pppppiVar28 + 3) = 1;
          *(undefined1 *)(pppppiVar24 + 3) = 0;
          ppppiVar7 = pppppiVar24[1];
          ppppiVar6 = (int ****)*ppppiVar7;
          pppppiVar24[1] = ppppiVar6;
          if (ppppiVar6 != (int ****)0x0) {
            ppppiVar6[2] = (int ***)pppppiVar24;
          }
          ppppiVar6 = pppppiVar24[2];
          ppppiVar7[2] = (int ***)ppppiVar6;
          pppppiVar10 = (int *****)*ppppiVar6;
          if (pppppiVar10 == pppppiVar24) {
            *ppppiVar6 = (int ***)ppppiVar7;
          }
          if (pppppiVar10 != pppppiVar24) {
            ppppiVar6[1] = (int ***)ppppiVar7;
          }
          *ppppiVar7 = (int ***)pppppiVar24;
          pppppiVar24[2] = ppppiVar7;
          break;
        }
        *(undefined1 *)(pppppiVar28 + 3) = 1;
        *(bool *)(pppppiVar24 + 3) = (int *****)ppppiStack_118 == pppppiVar24;
        *(undefined1 *)(pppppiVar17 + 3) = 1;
        pppppiVar10 = pppppiVar24;
      } while ((int *****)ppppiStack_118 != pppppiVar24);
    }
    pppiStack_114 = (int ***)((int)pppiStack_114 + 1);
LAB_0c39c146:
    if (uVar15 != 0) {
      FUN_0c9c1eac(pppiStack_dc,(uint)auStack_e4 & 0xfffffffe);
    }
    if ((int)auStack_110 << 0x1f < 0) {
      FUN_0c9c1eac(pppiStack_108,(uint)auStack_110 & 0xfffffffe);
    }
    goto LAB_0c39bd6c;
  }
LAB_0c39be44:
  FUN_0c395238(auStack_e4,0x2cc09ef4,4,0x2cc0a4e8,0xbf,0x2cc0a6d4);
  FUN_0c9b2588(acStack_124,apppiStack_d0);
  if (acStack_124[0] == '\0') goto LAB_0c39beea;
  pppiVar23 = (int ***)apppiStack_d0[0][-3];
  bVar35 = (*(uint *)((int)apppiStack_d0 + (int)(pppiVar23 + 1)) & 0xb0) == 0x20;
  uVar5 = 0x2cc0a6bc;
  if (bVar35) {
    iVar4 = 0x20;
  }
  bVar35 = !bVar35;
  if (bVar35) {
    iVar4 = 0;
    uVar5 = 0x2cc0a69c;
  }
  piVar32 = *(int **)((int)apppiStack_d0 + (int)(pppiVar23 + 6));
  if (*(uint *)((int)auStack_84 + (int)pppiVar23) == 0xffffffff) {
    FUN_0c9b212c(&uStack_104,(int)pppiVar23 + (int)apppiStack_d0);
    piVar11 = (int *)FUN_0c9b67e0(&uStack_104,0x20120084);
    uVar15 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    FUN_0c9b60ec(&uStack_104);
    *(uint *)((int)auStack_84 + (int)pppiVar23) = uVar15;
  }
  else {
    uVar15 = *(uint *)((int)auStack_84 + (int)pppiVar23) & 0xff;
  }
  if (piVar32 == (int *)0x0) {
LAB_0c39bed6:
    FUN_0c9b213c((int)apppiStack_d0[0][-3] + (int)apppiStack_d0,
                 *(uint *)((int)apppiStack_d0 + (int)(apppiStack_d0[0][-3] + 4)) | 5);
  }
  else {
    iVar27 = *(int *)((int)apppiStack_d0 + (int)(pppiVar23 + 3));
    if (0x20 < iVar27) {
      if ((iVar4 == 0) ||
         (iVar31 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a69c,0x20), iVar31 == 0x20)) {
        iVar4 = iVar27 + -0x20;
        FUN_0c9c273c(&uStack_104,iVar4,uVar15);
        iVar31 = uStack_104 << 0x1f;
        iVar27 = iVar31;
        if (iVar31 < 0) {
          iVar27 = iStack_fc;
        }
        if (iVar31 >= 0) {
          iVar27 = (int)&uStack_104 + 1;
        }
        iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,iVar27,iVar4);
        if (iVar4 == iVar27) {
          if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_104);
          }
          goto LAB_0c39c954;
        }
        if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
          FUN_0c39a4d8(&uStack_104);
        }
      }
      goto LAB_0c39bed6;
    }
    if ((iVar4 != 0) &&
       (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a69c,0x20), iVar27 != 0x20))
    goto LAB_0c39bed6;
LAB_0c39c954:
    if (bVar35) {
      iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,uVar5,0x20);
      if (iVar27 != 0x20) goto LAB_0c39bed6;
      *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
    }
    else {
      *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
    }
  }
LAB_0c39beea:
  FUN_0c9b27e8(acStack_124);
  piVar32 = (int *)FUN_0c9b29d0(apppiStack_d0,ppppiVar6);
  FUN_0c9b2588(acStack_124,piVar32);
  if (acStack_124[0] == '\0') goto LAB_0c39bf8a;
  iVar27 = *(int *)(*piVar32 + -0xc) + (int)piVar32;
  bVar35 = (*(uint *)(iVar27 + 4) & 0xb0) == 0x20;
  if (bVar35) {
    iVar4 = 5;
  }
  uVar5 = 0x2cc0a6c0;
  if (bVar35) {
    iVar31 = 0;
    uVar5 = 0x2cc0a6c5;
  }
  else {
    iVar31 = 5;
    iVar4 = 0;
  }
  piVar11 = *(int **)(iVar27 + 0x18);
  if (*(uint *)(iVar27 + 0x4c) == 0xffffffff) {
    FUN_0c9b212c(&uStack_104,iVar27);
    piVar13 = (int *)FUN_0c9b67e0(&uStack_104,0x20120084);
    uVar15 = (**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
    FUN_0c9b60ec(&uStack_104);
    *(uint *)(iVar27 + 0x4c) = uVar15;
  }
  else {
    uVar15 = *(uint *)(iVar27 + 0x4c) & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c39bf78:
    iVar27 = *(int *)(*piVar32 + -0xc) + (int)piVar32;
    FUN_0c9b213c(iVar27,*(uint *)(iVar27 + 0x10) | 5);
  }
  else {
    iVar9 = *(int *)(iVar27 + 0xc);
    if (5 < iVar9) {
      if ((iVar4 == 0) || (iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0a6c0,5), iVar4 == 5)
         ) {
        iVar9 = iVar9 + -5;
        FUN_0c9c273c(&uStack_104,iVar9,uVar15);
        iVar18 = uStack_104 << 0x1f;
        iVar4 = iVar18;
        if (iVar18 < 0) {
          iVar4 = iStack_fc;
        }
        if (iVar18 >= 0) {
          iVar4 = (int)&uStack_104 + 1;
        }
        iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar4,iVar9);
        if (iVar9 == iVar4) {
          if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_104);
          }
          goto LAB_0c39c906;
        }
        if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
          FUN_0c39a4d8(&uStack_104);
        }
      }
      goto LAB_0c39bf78;
    }
    if ((iVar4 != 0) && (iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0a6c0,5), iVar4 != 5))
    goto LAB_0c39bf78;
LAB_0c39c906:
    if (iVar31 == 0) {
      *(undefined4 *)(iVar27 + 0xc) = 0;
    }
    else {
      iVar31 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar5,5);
      if (iVar31 != 5) goto LAB_0c39bf78;
      *(undefined4 *)(iVar27 + 0xc) = 0;
    }
  }
LAB_0c39bf8a:
  FUN_0c9b27e8(acStack_124);
  pppppiVar10 = (int *****)ppppiStack_10c;
  ppppiVar6 = (int ****)pppiStack_108;
  if (-1 < (int)auStack_110 << 0x1f) {
    pppppiVar10 = (int *****)((uint)auStack_110 >> 1 & 0x7f);
    ppppiVar6 = (int ****)(auStack_110 + 1);
  }
  FUN_0c9b2588(acStack_124,piVar32);
  if (acStack_124[0] == '\0') goto LAB_0c39c02a;
  iVar27 = (int)piVar32 + *(int *)(*piVar32 + -0xc);
  ppppiVar7 = (int ****)((int)ppppiVar6 + (int)pppppiVar10);
  if ((*(uint *)(iVar27 + 4) & 0xb0) != 0x20) {
    ppppiVar7 = ppppiVar6;
  }
  piVar11 = *(int **)(iVar27 + 0x18);
  if (*(uint *)(iVar27 + 0x4c) == 0xffffffff) {
    FUN_0c9b212c(&uStack_104,iVar27);
    piVar13 = (int *)FUN_0c9b67e0(&uStack_104,0x20120084);
    uVar15 = (**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
    FUN_0c9b60ec(&uStack_104);
    *(uint *)(iVar27 + 0x4c) = uVar15;
  }
  else {
    uVar15 = *(uint *)(iVar27 + 0x4c) & 0xff;
  }
  if (piVar11 != (int *)0x0) {
    iVar4 = *(int *)(iVar27 + 0xc);
    iVar31 = (int)ppppiVar7 - (int)ppppiVar6;
    if ((int)pppppiVar10 < iVar4) {
      if ((iVar31 < 1) ||
         (iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,ppppiVar6), iVar9 == iVar31)) {
        iVar4 = iVar4 - (int)pppppiVar10;
        FUN_0c9c273c(&uStack_104,iVar4,uVar15);
        bVar35 = (int)(uStack_104 << 0x1f) < 0;
        iVar31 = extraout_r1;
        if (bVar35) {
          iVar31 = iStack_fc;
        }
        if (!bVar35) {
          iVar31 = (int)&uStack_104 + 1;
        }
        iVar31 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar31,iVar4);
        if (iVar31 == iVar4) {
          if ((int)(uStack_104 << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_104);
          }
          goto LAB_0c39c85c;
        }
        if ((int)(uStack_104 << 0x1f) < 0) {
          FUN_0c39a4d8(&uStack_104);
        }
      }
    }
    else if ((iVar31 < 1) ||
            (iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,ppppiVar6), iVar4 == iVar31)) {
LAB_0c39c85c:
      iVar31 = ((int)ppppiVar6 + (int)pppppiVar10) - (int)ppppiVar7;
      if ((iVar31 < 1) ||
         (iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,ppppiVar7,iVar31), iVar31 == iVar4)) {
        *(undefined4 *)(iVar27 + 0xc) = 0;
        goto LAB_0c39c02a;
      }
    }
  }
  iVar27 = *(int *)(*piVar32 + -0xc) + (int)piVar32;
  FUN_0c9b213c(iVar27,*(uint *)(iVar27 + 0x10) | 5);
LAB_0c39c02a:
  FUN_0c9b27e8(acStack_124);
  FUN_0c39529c(auStack_e4);
  if ((int)auStack_110 << 0x1f < 0) {
LAB_0c39c046:
    FUN_0c9c1eac(pppiStack_108,(uint)auStack_110 & 0xfffffffe);
  }
LAB_0c39bd6c:
  uVar15 = FUN_0c39a0e8(auStack_12c);
  if ((0x2d < uVar15) && (iVar27 = FUN_0c39a130(auStack_12c), iVar27 == 0x2014b50)) {
    FUN_0c39a0fc(auStack_12c,6);
    ppppiVar6 = (int ****)FUN_0c39a110(auStack_12c);
    FUN_0c39a0fc(auStack_12c,8);
    ppppiVar7 = (int ****)FUN_0c39a130(auStack_12c);
    ppppiVar8 = (int ****)FUN_0c39a130(auStack_12c);
    iVar27 = FUN_0c39a110(auStack_12c);
    iVar31 = FUN_0c39a110(auStack_12c);
    iVar4 = FUN_0c39a110(auStack_12c);
    FUN_0c39a0fc(auStack_12c,8);
    iVar9 = FUN_0c39a130(auStack_12c);
    uVar15 = FUN_0c39a0e8(auStack_12c);
    if ((uint)(iVar27 + iVar31 + iVar4) <= uVar15) {
      FUN_0c39a164(puVar26,auStack_12c,iVar27);
      FUN_0c39a0fc(auStack_12c,iVar31 + iVar4);
      pppiVar23 = pppiStack_108;
      ppppiVar1 = ppppiStack_10c;
      if (-1 < (int)auStack_110 << 0x1f) goto LAB_0c39c074;
      if (((int *****)ppppiStack_10c != (int *****)0x0) &&
         (*(char *)((int)ppppiStack_10c + (int)((int)pppiStack_108 + -1)) != '/')) {
        if (((uint)ppppiVar6 & 0xfff7) == 0) {
          if (ppppiStack_10c < (int *****)0xb) {
            auStack_e4[0] = (char)((int)ppppiStack_10c << 1);
            ppppiVar12 = (int ****)(auStack_e4 + 1);
          }
          else {
            if ((int *****)0xffffffef < ppppiStack_10c) {
              puVar14 = (uint *)FUN_0ca47fd4();
              puVar26 = (undefined4 *)puVar14[4];
              if (puVar26 != (undefined4 *)0x0) {
                puVar29 = (undefined4 *)*puVar26;
                if (puVar29 != (undefined4 *)0x0) {
                  piVar32 = (int *)*puVar29;
                  if (piVar32 != (int *)0x0) {
                    if (*piVar32 != 0) {
                      FUN_0c39ceb4();
                    }
                    if (piVar32[1] != 0) {
                      FUN_0c39ceb4();
                    }
                    if ((int)((uint)*(byte *)(piVar32 + 4) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar32[6],piVar32[4] & 0xfffffffe);
                    }
                    FUN_0c9c1eac(piVar32,0x24);
                  }
                  piVar32 = (int *)puVar29[1];
                  if (piVar32 != (int *)0x0) {
                    if (*piVar32 != 0) {
                      FUN_0c39ceb4();
                    }
                    if (piVar32[1] != 0) {
                      FUN_0c39ceb4();
                    }
                    if ((int)((uint)*(byte *)(piVar32 + 4) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar32[6],piVar32[4] & 0xfffffffe);
                    }
                    FUN_0c9c1eac(piVar32,0x24);
                  }
                  if ((int)((uint)*(byte *)(puVar29 + 4) << 0x1f) < 0) {
                    FUN_0c9c1eac(puVar29[6],puVar29[4] & 0xfffffffe);
                  }
                  FUN_0c9c1eac(puVar29,0x24);
                }
                puVar29 = (undefined4 *)puVar26[1];
                if (puVar29 != (undefined4 *)0x0) {
                  piVar32 = (int *)*puVar29;
                  if (piVar32 != (int *)0x0) {
                    if (*piVar32 != 0) {
                      FUN_0c39ceb4();
                    }
                    if (piVar32[1] != 0) {
                      FUN_0c39ceb4();
                    }
                    if ((int)((uint)*(byte *)(piVar32 + 4) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar32[6],piVar32[4] & 0xfffffffe);
                    }
                    FUN_0c9c1eac(piVar32,0x24);
                  }
                  piVar32 = (int *)puVar29[1];
                  if (piVar32 != (int *)0x0) {
                    if (*piVar32 != 0) {
                      FUN_0c39ceb4();
                    }
                    if (piVar32[1] != 0) {
                      FUN_0c39ceb4();
                    }
                    if ((int)((uint)*(byte *)(piVar32 + 4) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar32[6],piVar32[4] & 0xfffffffe);
                    }
                    FUN_0c9c1eac(piVar32,0x24);
                  }
                  if ((int)((uint)*(byte *)(puVar29 + 4) << 0x1f) < 0) {
                    FUN_0c9c1eac(puVar29[6],puVar29[4] & 0xfffffffe);
                  }
                  FUN_0c9c1eac(puVar29,0x24);
                }
                if ((int)((uint)*(byte *)(puVar26 + 4) << 0x1f) < 0) {
                  FUN_0c9c1eac(puVar26[6],puVar26[4] & 0xfffffffe);
                }
                puVar14 = (uint *)FUN_0c9c1e9c(puVar26,0x24);
                return puVar14;
              }
              return puVar14;
            }
            pppppiVar10 = (int *****)(ppppiStack_10c + 4);
            ppppiVar12 = (int ****)FUN_0c9c1e5c((uint)pppppiVar10 & 0xfffffff0);
            ppppiStack_e0 = ppppiVar1;
            auStack_e4 = (undefined1  [4])((uint)pppppiVar10 & 0xfffffff0 | 1);
            pppiStack_dc = (int ***)ppppiVar12;
          }
          func_0x0c595c58(ppppiVar12,pppiVar23,(int)ppppiVar1 + 1);
          goto LAB_0c39c0aa;
        }
        goto LAB_0c39be44;
      }
      goto LAB_0c39c046;
    }
    FUN_0c395238(auStack_e4,0x2cc09ef4,4,0x2cc0a4e8,0xb4,0x2cc0a6d4);
    FUN_0c9b2588(puVar26,apppiStack_d0);
    if (auStack_110[0] == '\0') goto LAB_0c39c35e;
    pppiVar23 = (int ***)apppiStack_d0[0][-3];
    uVar15 = *(uint *)((int)auStack_84 + (int)pppiVar23);
    bVar35 = (*(uint *)((int)apppiStack_d0 + (int)(pppiVar23 + 1)) & 0xb0) == 0x20;
    piVar32 = *(int **)((int)apppiStack_d0 + (int)(pppiVar23 + 6));
    uVar5 = 0x2cc0a678;
    if (bVar35) {
      uVar5 = 0x2cc0a698;
    }
    if (uVar15 == 0xffffffff) {
      FUN_0c9b212c(&uStack_104,(int)apppiStack_d0 + (int)pppiVar23);
      piVar11 = (int *)FUN_0c9b67e0(&uStack_104,0x20120084);
      uVar15 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      FUN_0c9b60ec(&uStack_104);
      *(uint *)((int)auStack_84 + (int)pppiVar23) = uVar15;
    }
    if (piVar32 == (int *)0x0) {
LAB_0c39c34a:
      FUN_0c9b213c((int)apppiStack_d0[0][-3] + (int)apppiStack_d0,
                   *(uint *)((int)apppiStack_d0 + (int)(apppiStack_d0[0][-3] + 4)) | 5);
    }
    else {
      iVar27 = *(int *)((int)apppiStack_d0 + (int)(pppiVar23 + 3));
      if (0x20 < iVar27) {
        if ((!bVar35) ||
           (iVar31 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a678,0x20), iVar31 == 0x20)) {
          iVar27 = iVar27 + -0x20;
          FUN_0c9c273c(&uStack_104,iVar27,uVar15 & 0xff);
          bVar34 = (int)(uStack_104 << 0x1f) < 0;
          iVar31 = extraout_r1_00;
          if (bVar34) {
            iVar31 = iStack_fc;
          }
          if (!bVar34) {
            iVar31 = (int)&uStack_104 + 1;
          }
          iVar31 = (**(code **)(*piVar32 + 0x30))(piVar32,iVar31,iVar27);
          if (iVar27 == iVar31) {
            if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
              FUN_0c39a4d8(&uStack_104);
            }
            goto LAB_0c39ca54;
          }
          if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_104);
          }
        }
        goto LAB_0c39c34a;
      }
      if ((bVar35) &&
         (iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,0x2cc0a678,0x20), iVar27 != 0x20))
      goto LAB_0c39c34a;
LAB_0c39ca54:
      if (bVar35) {
        *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
      }
      else {
        iVar27 = (**(code **)(*piVar32 + 0x30))(piVar32,uVar5,0x20);
        if (iVar27 != 0x20) goto LAB_0c39c34a;
        *(undefined4 *)((int)apppiStack_d0 + (int)(pppiVar23 + 3)) = 0;
      }
    }
LAB_0c39c35e:
    FUN_0c9b27e8(puVar26);
    FUN_0c39529c(auStack_e4);
  }
  pppppiVar10 = (int *****)FUN_0c9c1e5c(0x18);
  pppiVar23 = pppiStack_114;
  ppppiVar6 = ppppiStack_118;
  if (pppppiVar10 == (int *****)0x0) {
    uVar15 = FUN_0c9c1e5c(0x18);
    pppppiVar28 = (int *****)0xc;
    if (uVar15 != 0) goto LAB_0c39c3c0;
    *puVar14 = 0;
  }
  else {
    *pppppiVar10 = (int ****)0x2cda4588;
    pppppiVar10[1] = (int ****)0x0;
    pppppiVar10[2] = (int ****)0x0;
    auStack_e4 = (undefined1  [4])ppppiStack_11c;
    ppppiStack_e0 = ppppiStack_118;
    pppiStack_dc = pppiStack_114;
    if ((int ****)pppiStack_114 == (int ****)0x0) {
      auStack_e4 = (undefined1  [4])&ppppiStack_e0;
      pppppiVar10[4] = ppppiStack_118;
      pppppiVar10[5] = (int ****)0x0;
      pppppiVar10[3] = (int ****)(pppppiVar10 + 4);
      if ((int *****)ppppiStack_118 != (int *****)0x0) {
LAB_0c39c3aa:
        FUN_0c39a4f0();
      }
    }
    else {
      ppppiStack_118 = (int ****)0x0;
      ppppiVar6[2] = (int ***)&ppppiStack_e0;
      pppiStack_114 = (int ***)0x0;
      pppppiVar10[3] = ppppiStack_11c;
      pppppiVar10[4] = ppppiVar6;
      pppppiVar10[5] = (int ****)pppiVar23;
      ppppiStack_11c = (int ****)&ppppiStack_118;
      if ((int ****)pppiVar23 == (int ****)0x0) {
        pppppiVar10[3] = (int ****)(pppppiVar10 + 4);
        goto LAB_0c39c3aa;
      }
      ppppiVar6[2] = (int ***)(pppppiVar10 + 4);
    }
    uVar15 = FUN_0c9c1e5c(0x18);
    pppppiVar28 = pppppiVar10 + 3;
    if (uVar15 == 0) {
      *puVar14 = 0;
      ppppiVar6 = pppppiVar10[1];
      pppppiVar10[1] = (int ****)((int)ppppiVar6 + -1);
      if (ppppiVar6 == (int ****)0x0) {
        if ((*pppppiVar10)[2] == (int ***)0xc39a355) {
          FUN_0c39a7fc(pppppiVar28);
        }
        else {
          (*(code *)(*pppppiVar10)[2])(pppppiVar10);
        }
        FUN_0c9c1c5c(pppppiVar10);
      }
    }
    else {
LAB_0c39c3c0:
      FUN_0c39392c(&uStack_104,auStack_138);
      auStack_e4 = (undefined1  [4])pppppiVar28;
      ppppiStack_e0 = (int ****)pppppiVar10;
      FUN_0c39b598(uVar15,uVar16,&uStack_104,auStack_e4);
      ppppiVar6 = ppppiStack_e0;
      *puVar14 = uVar15;
      if (((int *****)ppppiStack_e0 != (int *****)0x0) &&
         (ppppiVar7 = (int ****)ppppiStack_e0[1], ppppiStack_e0[1] = (int ***)((int)ppppiVar7 + -1),
         ppppiVar7 == (int ****)0x0)) {
        (*(code *)(*ppppiStack_e0)[2])(ppppiStack_e0);
        FUN_0c9c1c5c(ppppiVar6);
      }
      FUN_0c393944(&uStack_104);
    }
  }
  FUN_0c39a0dc(auStack_12c);
LAB_0c39baf6:
  if (iVar25 != 0) {
    FUN_0c9c1eb8(iVar25);
  }
LAB_0c39bce0:
  FUN_0c39a0dc(auStack_134);
LAB_0c39b7e0:
  if ((int *****)ppppiStack_118 != (int *****)0x0) {
    FUN_0c39a4f0();
  }
LAB_0c39b648:
  FUN_0c393944(auStack_138);
  FUN_0c39a348(auStack_13c);
  return puVar14;
}


