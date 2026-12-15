// FUN_0c39b612 @ 0xc39b612  (thumb)

int * FUN_0c39b612(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int ****ppppiVar1;
  undefined1 auVar2 [4];
  int iVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  int ****ppppiVar6;
  int iVar7;
  int *****pppppiVar8;
  int *piVar9;
  int ****ppppiVar10;
  int *piVar11;
  undefined4 uVar12;
  int *****pppppiVar13;
  int extraout_r1;
  int iVar14;
  int extraout_r1_00;
  int *****pppppiVar15;
  int ***pppiVar16;
  undefined1 uVar17;
  int ***pppiVar18;
  int *****pppppiVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  int *****pppppiVar23;
  undefined4 *puVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  bool bVar29;
  bool bVar30;
  undefined8 uVar31;
  uint uStack_12c;
  int iStack_128;
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [8];
  undefined1 auStack_10c [8];
  char acStack_104 [8];
  int ****ppppiStack_fc;
  int ****ppppiStack_f8;
  int ***pppiStack_f4;
  undefined1 auStack_f0 [4];
  int ****ppppiStack_ec;
  int ***pppiStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined1 auStack_c4 [4];
  int ****ppppiStack_c0;
  int ***pppiStack_bc;
  int ***pppiStack_b8;
  int ***pppiStack_b4;
  int ***apppiStack_b0 [3];
  int aiStack_a4 [16];
  uint auStack_64 [16];
  
  FUN_0c39a338(auStack_11c,0x2cc0a6c8);
  FUN_0c39399c(auStack_118,param_4,0);
  uVar31 = FUN_0c393978(auStack_118);
  uVar12 = (undefined4)((ulonglong)uVar31 >> 0x20);
  if ((int)uVar31 == 0) {
    *param_1 = 0;
    goto LAB_0c39b648;
  }
  ppppiStack_fc = (int ****)&ppppiStack_f8;
  iVar20 = -0x16;
  iVar22 = -1;
  ppppiStack_f8 = (int ****)0x0;
  pppiStack_f4 = (int ***)0x0;
  iVar25 = -0x10016;
  do {
    iVar3 = FUN_0c394bfc(auStack_118,uVar12,iVar20,iVar22,2);
    if (iVar3 == 0) {
      FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a4e8,0x75,0x2cc0a6d4);
      FUN_0c9b2588(&uStack_e4,apppiStack_b0);
      if ((char)uStack_e4 == '\0') goto LAB_0c39b7ce;
      pppiVar18 = (int ***)apppiStack_b0[0][-3];
      iVar20 = (int)apppiStack_b0 + (int)pppiVar18;
      piVar27 = *(int **)((int)apppiStack_b0 + (int)(pppiVar18 + 6));
      uVar12 = 0x2cc0a598;
      if ((*(uint *)((int)apppiStack_b0 + (int)(pppiVar18 + 1)) & 0xb0) == 0x20) {
        iStack_128 = 0;
        iVar22 = 0x1d;
        uVar12 = 0x2cc0a5b5;
      }
      else {
        iStack_128 = 0x1d;
        iVar22 = 0;
      }
      if (*(uint *)((int)auStack_64 + (int)pppiVar18) == 0xffffffff) {
        FUN_0c9b212c(&uStack_d8,iVar20);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_d8,0x20120084);
        uVar28 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_d8);
        *(uint *)((int)auStack_64 + (int)pppiVar18) = uVar28;
      }
      else {
        uVar28 = *(uint *)((int)auStack_64 + (int)pppiVar18) & 0xff;
      }
      if (piVar27 == (int *)0x0) goto LAB_0c39b7ba;
      iVar25 = *(int *)((int)apppiStack_b0 + (int)(pppiVar18 + 3));
      if (iVar25 < 0x1e) {
        if ((iVar22 != 0) &&
           (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a598,0x1d), iVar22 != 0x1d))
        goto LAB_0c39b7ba;
      }
      else {
        if ((iVar22 != 0) &&
           (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a598,0x1d), iVar22 != 0x1d))
        goto LAB_0c39b7ba;
        iVar22 = iVar25 + -0x1d;
        if (iVar22 < 0xb) {
          uStack_d8 = CONCAT31(uStack_d8._1_3_,(char)iVar22 * '\x02');
          iVar25 = (int)&uStack_d8 + 1;
        }
        else {
          uVar26 = iVar25 - 0xdU & 0xfffffff0;
          iVar25 = FUN_0c9c1e5c(uVar26);
          uStack_d8 = uVar26 | 1;
          iStack_d4 = iVar22;
          iStack_d0 = iVar25;
        }
        iVar25 = func_0x0c596e18(iVar25,uVar28);
        *(undefined1 *)(iVar25 + iVar22) = 0;
        iVar3 = uStack_d8 << 0x1f;
        iVar25 = iVar3;
        if (iVar3 < 0) {
          iVar25 = iStack_d0;
        }
        if (iVar3 >= 0) {
          iVar25 = (int)&uStack_d8 + 1;
        }
        iVar25 = (**(code **)(*piVar27 + 0x30))(piVar27,iVar25);
        uVar28 = uStack_d8 & 0xff;
        if (iVar22 != iVar25) {
LAB_0c39b7aa:
          if ((int)(uVar28 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_d0,uStack_d8 & 0xfffffffe);
          }
          goto LAB_0c39b7ba;
        }
        if ((int)(uVar28 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_d0,uStack_d8 & 0xfffffffe);
        }
      }
      if (iStack_128 == 0) goto LAB_0c39bd3c;
      iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar12,0x1d);
      if (iVar22 == 0x1d) goto LAB_0c39bd18;
      goto LAB_0c39b7ba;
    }
    puVar21 = (undefined4 *)auStack_f0;
    uVar31 = FUN_0c394bb4(auStack_118,puVar21,4,0);
    uVar12 = (undefined4)((ulonglong)uVar31 >> 0x20);
    if ((int)uVar31 == 0) {
      FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a4e8,0x7b,0x2cc0a6d4);
      FUN_0c9b2588(&uStack_e4,apppiStack_b0);
      if ((char)uStack_e4 == '\0') goto LAB_0c39b7ce;
      pppiVar18 = (int ***)apppiStack_b0[0][-3];
      iVar20 = (int)apppiStack_b0 + (int)pppiVar18;
      piVar27 = *(int **)((int)apppiStack_b0 + (int)(pppiVar18 + 6));
      uVar12 = 0x2cc0a5b8;
      if ((*(uint *)((int)apppiStack_b0 + (int)(pppiVar18 + 1)) & 0xb0) == 0x20) {
        iStack_128 = 0;
        iVar22 = 0x14;
        uVar12 = 0x2cc0a5cc;
      }
      else {
        iStack_128 = 0x14;
        iVar22 = 0;
      }
      if (*(uint *)((int)auStack_64 + (int)pppiVar18) == 0xffffffff) {
        FUN_0c9b212c(&uStack_d8,iVar20);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_d8,0x20120084);
        uVar28 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_d8);
        *(uint *)((int)auStack_64 + (int)pppiVar18) = uVar28;
      }
      else {
        uVar28 = *(uint *)((int)auStack_64 + (int)pppiVar18) & 0xff;
      }
      if (piVar27 == (int *)0x0) goto LAB_0c39b7ba;
      iVar25 = *(int *)((int)apppiStack_b0 + (int)(pppiVar18 + 3));
      if (iVar25 < 0x15) {
        if ((iVar22 != 0) &&
           (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a5b8,0x14), iVar22 != 0x14))
        goto LAB_0c39b7ba;
      }
      else {
        if ((iVar22 != 0) &&
           (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a5b8,0x14), iVar22 != 0x14))
        goto LAB_0c39b7ba;
        iVar22 = iVar25 + -0x14;
        if (iVar22 < 0xb) {
          uStack_d8 = CONCAT31(uStack_d8._1_3_,(char)iVar22 * '\x02');
          iVar25 = (int)&uStack_d8 + 1;
        }
        else {
          uVar26 = iVar25 - 4U & 0xfffffff0;
          iVar25 = FUN_0c9c1e5c(uVar26);
          uStack_d8 = uVar26 | 1;
          iStack_d4 = iVar22;
          iStack_d0 = iVar25;
        }
        iVar25 = func_0x0c596e18(iVar25,uVar28);
        *(undefined1 *)(iVar25 + iVar22) = 0;
        iVar3 = uStack_d8 << 0x1f;
        iVar25 = iVar3;
        if (iVar3 < 0) {
          iVar25 = iStack_d0;
        }
        if (iVar3 >= 0) {
          iVar25 = (int)&uStack_d8 + 1;
        }
        iVar25 = (**(code **)(*piVar27 + 0x30))(piVar27,iVar25);
        uVar28 = uStack_d8 & 0xff;
        if (iVar22 != iVar25) goto LAB_0c39b7aa;
        if ((int)(uVar28 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_d0,uStack_d8 & 0xfffffffe);
        }
      }
      if (iStack_128 == 0) goto LAB_0c39bd3c;
      iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar12,0x14);
      if (iVar22 != 0x14) goto LAB_0c39b7ba;
      goto LAB_0c39bd18;
    }
    if (auStack_f0 == (undefined1  [4])0x6054b50) {
      iVar20 = FUN_0c394bb4(auStack_118,&uStack_d8,0x12,0);
      if (iVar20 == 0) {
        FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a4e8,0x8c,0x2cc0a6d4);
        FUN_0c9b2588(puVar21,apppiStack_b0);
        if (auStack_f0[0] == '\0') goto LAB_0c39b7d0;
        pppiVar18 = (int ***)apppiStack_b0[0][-3];
        piVar27 = *(int **)((int)apppiStack_b0 + (int)(pppiVar18 + 6));
        uVar12 = 0x2cc0a600;
        if ((*(uint *)((int)apppiStack_b0 + (int)(pppiVar18 + 1)) & 0xb0) == 0x20) {
          iVar20 = 0;
          iVar22 = 0x2e;
          uVar12 = 0x2cc0a62e;
        }
        else {
          iVar20 = 0x2e;
          iVar22 = 0;
        }
        if (*(uint *)((int)auStack_64 + (int)pppiVar18) == 0xffffffff) {
          FUN_0c9b212c(&uStack_e4,(int)pppiVar18 + (int)apppiStack_b0);
          piVar9 = (int *)FUN_0c9b67e0(&uStack_e4,0x20120084);
          uVar28 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
          FUN_0c9b60ec(&uStack_e4);
          *(uint *)((int)auStack_64 + (int)pppiVar18) = uVar28;
        }
        else {
          uVar28 = *(uint *)((int)auStack_64 + (int)pppiVar18) & 0xff;
        }
        if (piVar27 != (int *)0x0) {
          iVar25 = *(int *)((int)apppiStack_b0 + (int)(pppiVar18 + 3));
          if (iVar25 < 0x2f) {
            if ((iVar22 == 0) ||
               (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a600,0x2e), iVar22 == 0x2e)) {
LAB_0c39c490:
              if (iVar20 == 0) {
                *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
                goto LAB_0c39b7d0;
              }
              iVar20 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar12,0x2e);
              if (iVar20 == 0x2e) {
                *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
                goto LAB_0c39b7d0;
              }
            }
          }
          else if ((iVar22 == 0) ||
                  (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a600,0x2e), iVar22 == 0x2e)
                  ) {
            iVar22 = iVar25 + -0x2e;
            if (iVar22 < 0xb) {
              uStack_e4 = CONCAT31(uStack_e4._1_3_,(char)iVar22 * '\x02');
              iVar25 = (int)&uStack_e4 + 1;
            }
            else {
              uVar26 = iVar25 - 0x1eU & 0xfffffff0;
              iVar25 = FUN_0c9c1e5c(uVar26);
              uStack_e4 = uVar26 | 1;
              iStack_e0 = iVar22;
              iStack_dc = iVar25;
            }
            iVar25 = func_0x0c596e18(iVar25,uVar28);
            *(undefined1 *)(iVar25 + iVar22) = 0;
            bVar30 = (int)(uStack_e4 << 0x1f) < 0;
            iVar25 = 0;
            if (bVar30) {
              iVar25 = iStack_dc;
            }
            if (!bVar30) {
              iVar25 = (int)&uStack_e4 + 1;
            }
            iVar25 = (**(code **)(*piVar27 + 0x30))(piVar27,iVar25);
            if (iVar22 == iVar25) {
              if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
                FUN_0c39a4d8(&uStack_e4);
              }
              goto LAB_0c39c490;
            }
            if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_dc,uStack_e4 & 0xfffffffe);
            }
          }
        }
        FUN_0c9b213c((int)apppiStack_b0[0][-3] + (int)apppiStack_b0,
                     *(uint *)((int)apppiStack_b0 + (int)(apppiStack_b0[0][-3] + 4)) | 5);
        goto LAB_0c39b7d0;
      }
      FUN_0c39a0c8(auStack_114,&uStack_d8,0x12);
      FUN_0c39a0fc(auStack_114,8);
      uVar12 = FUN_0c39a130(auStack_114);
      uVar31 = FUN_0c39a130(auStack_114);
      iVar20 = FUN_0c394bfc(auStack_118,(int)((ulonglong)uVar31 >> 0x20),(int)uVar31,0,0);
      if (iVar20 == 0) {
        FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a4e8,0x96,0x2cc0a6d4);
        FUN_0c9b2588(puVar21,apppiStack_b0);
        if (auStack_f0[0] == '\0') goto LAB_0c39bcce;
        pppiVar18 = (int ***)apppiStack_b0[0][-3];
        bVar30 = (*(uint *)((int)apppiStack_b0 + (int)(pppiVar18 + 1)) & 0xb0) == 0x20;
        piVar27 = param_1;
        if (bVar30) {
          piVar27 = (int *)0x0;
        }
        uVar12 = 0x2cc0a630;
        if (bVar30) {
          iVar20 = 0x23;
          uVar12 = 0x2cc0a653;
        }
        else {
          piVar27 = (int *)0x23;
          iVar20 = 0;
        }
        piVar9 = *(int **)((int)apppiStack_b0 + (int)(pppiVar18 + 6));
        if (*(uint *)((int)auStack_64 + (int)pppiVar18) == 0xffffffff) {
          FUN_0c9b212c(&uStack_e4,(int)pppiVar18 + (int)apppiStack_b0);
          piVar11 = (int *)FUN_0c9b67e0(&uStack_e4,0x20120084);
          uStack_12c = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
          FUN_0c9b60ec(&uStack_e4);
          *(uint *)((int)auStack_64 + (int)pppiVar18) = uStack_12c;
        }
        else {
          uStack_12c = *(uint *)((int)auStack_64 + (int)pppiVar18) & 0xff;
        }
        if (piVar9 == (int *)0x0) {
LAB_0c39bcba:
          FUN_0c9b213c((int)apppiStack_b0[0][-3] + (int)apppiStack_b0,
                       *(uint *)((int)apppiStack_b0 + (int)(apppiStack_b0[0][-3] + 4)) | 5);
        }
        else {
          iVar22 = *(int *)((int)apppiStack_b0 + (int)(pppiVar18 + 3));
          if (0x23 < iVar22) {
            if ((iVar20 == 0) ||
               (iVar20 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc0a630,0x23), iVar20 == 0x23)) {
              iVar20 = iVar22 + -0x23;
              if (iVar20 < 0xb) {
                uStack_e4 = CONCAT31(uStack_e4._1_3_,(char)iVar20 * '\x02');
                iVar22 = (int)&uStack_e4 + 1;
              }
              else {
                uVar28 = iVar22 - 0x13U & 0xfffffff0;
                iVar22 = FUN_0c9c1e5c(uVar28);
                uStack_e4 = uVar28 | 1;
                iStack_e0 = iVar20;
                iStack_dc = iVar22;
              }
              iVar22 = func_0x0c596e18(iVar22,uStack_12c);
              *(undefined1 *)(iVar22 + iVar20) = 0;
              bVar30 = (int)(uStack_e4 << 0x1f) < 0;
              iVar22 = 0;
              if (bVar30) {
                iVar22 = iStack_dc;
              }
              if (!bVar30) {
                iVar22 = (int)&uStack_e4 + 1;
              }
              iVar22 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar22);
              if (iVar20 == iVar22) {
                if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
                  FUN_0c39a4d8(&uStack_e4);
                }
                goto LAB_0c39c64c;
              }
              if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
                FUN_0c39a4d8(&uStack_e4);
              }
            }
            goto LAB_0c39bcba;
          }
          if ((iVar20 != 0) &&
             (iVar20 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc0a630,0x23), iVar20 != 0x23))
          goto LAB_0c39bcba;
LAB_0c39c64c:
          if (piVar27 == (int *)0x0) {
            *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
          }
          else {
            iVar20 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar12,0x23);
            if (iVar20 != 0x23) goto LAB_0c39bcba;
            *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
          }
        }
LAB_0c39bcce:
        FUN_0c9b27e8(puVar21);
        FUN_0c39529c(auStack_c4);
        *param_1 = 0;
        goto LAB_0c39bce0;
      }
      iVar20 = FUN_0c9c1e90(uVar12);
      iVar22 = FUN_0c394bb4(auStack_118,iVar20,uVar12,0);
      if (iVar22 != 0) {
        FUN_0c39a0c8(auStack_10c,iVar20,uVar12);
        goto LAB_0c39bd6c;
      }
      FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a4e8,0x9d,0x2cc0a6d4);
      FUN_0c9b2588(puVar21,apppiStack_b0);
      if (auStack_f0[0] == '\0') goto LAB_0c39bae4;
      pppiVar18 = (int ***)apppiStack_b0[0][-3];
      bVar30 = (*(uint *)((int)apppiStack_b0 + (int)(pppiVar18 + 1)) & 0xb0) == 0x20;
      uVar12 = 0x2cc0a674;
      if (bVar30) {
        iVar25 = 0x20;
      }
      bVar30 = !bVar30;
      if (bVar30) {
        iVar25 = 0;
        uVar12 = 0x2cc0a654;
      }
      piVar27 = *(int **)((int)apppiStack_b0 + (int)(pppiVar18 + 6));
      if (*(uint *)((int)auStack_64 + (int)pppiVar18) == 0xffffffff) {
        FUN_0c9b212c(&uStack_e4,(int)pppiVar18 + (int)apppiStack_b0);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_e4,0x20120084);
        uStack_12c = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_e4);
        *(uint *)((int)auStack_64 + (int)pppiVar18) = uStack_12c;
      }
      else {
        uStack_12c = *(uint *)((int)auStack_64 + (int)pppiVar18) & 0xff;
      }
      if (piVar27 == (int *)0x0) {
LAB_0c39bad0:
        FUN_0c9b213c((int)apppiStack_b0[0][-3] + (int)apppiStack_b0,
                     *(uint *)((int)apppiStack_b0 + (int)(apppiStack_b0[0][-3] + 4)) | 5);
      }
      else {
        iVar22 = *(int *)((int)apppiStack_b0 + (int)(pppiVar18 + 3));
        if (0x20 < iVar22) {
          if ((iVar25 == 0) ||
             (iVar25 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a654,0x20), iVar25 == 0x20)) {
            iVar25 = iVar22 + -0x20;
            if (iVar25 < 0xb) {
              uStack_e4 = CONCAT31(uStack_e4._1_3_,(char)iVar25 * '\x02');
              iVar22 = (int)&uStack_e4 + 1;
            }
            else {
              uVar28 = iVar22 - 0x10U & 0xfffffff0;
              iVar22 = FUN_0c9c1e5c(uVar28);
              uStack_e4 = uVar28 | 1;
              iStack_e0 = iVar25;
              iStack_dc = iVar22;
            }
            iVar22 = func_0x0c596e18(iVar22,uStack_12c,iVar25);
            *(undefined1 *)(iVar22 + iVar25) = 0;
            bVar29 = (int)(uStack_e4 << 0x1f) < 0;
            iVar22 = 0;
            if (bVar29) {
              iVar22 = iStack_dc;
            }
            if (!bVar29) {
              iVar22 = (int)&uStack_e4 + 1;
            }
            iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,iVar22,iVar25);
            if (iVar25 == iVar22) {
              if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
                FUN_0c39a4d8(&uStack_e4);
              }
              goto LAB_0c39c77e;
            }
            if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
              FUN_0c39a4d8(&uStack_e4);
            }
          }
          goto LAB_0c39bad0;
        }
        if ((iVar25 != 0) &&
           (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a654,0x20), iVar22 != 0x20))
        goto LAB_0c39bad0;
LAB_0c39c77e:
        if (bVar30) {
          iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar12,0x20);
          if (iVar22 != 0x20) goto LAB_0c39bad0;
          *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
        }
        else {
          *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
        }
      }
LAB_0c39bae4:
      FUN_0c9b27e8(puVar21);
      FUN_0c39529c(auStack_c4);
      *param_1 = 0;
      goto LAB_0c39baf6;
    }
    bVar30 = iVar20 == 0;
    iVar20 = iVar20 + -1;
    iVar22 = iVar22 - (uint)bVar30;
  } while (iVar22 != -1 || iVar20 != -0x10016);
  FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a4e8,0x86,0x2cc0a6d4);
  FUN_0c9b2588(&uStack_e4,apppiStack_b0);
  if ((char)uStack_e4 == '\0') goto LAB_0c39b7ce;
  pppiVar18 = (int ***)apppiStack_b0[0][-3];
  iVar20 = (int)apppiStack_b0 + (int)pppiVar18;
  piVar27 = *(int **)((int)apppiStack_b0 + (int)(pppiVar18 + 6));
  uVar12 = 0x2cc0a5d0;
  if ((*(uint *)((int)apppiStack_b0 + (int)(pppiVar18 + 1)) & 0xb0) == 0x20) {
    iStack_128 = 0;
    iVar22 = 0x2e;
    uVar12 = 0x2cc0a5fe;
  }
  else {
    iStack_128 = 0x2e;
    iVar22 = 0;
  }
  if (*(uint *)((int)auStack_64 + (int)pppiVar18) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d8,iVar20);
    piVar9 = (int *)FUN_0c9b67e0(&uStack_d8,0x20120084);
    uVar28 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
    FUN_0c9b60ec(&uStack_d8);
    *(uint *)((int)auStack_64 + (int)pppiVar18) = uVar28;
  }
  else {
    uVar28 = *(uint *)((int)auStack_64 + (int)pppiVar18) & 0xff;
  }
  if (piVar27 == (int *)0x0) {
LAB_0c39b7ba:
    FUN_0c9b213c((int)apppiStack_b0 + (int)apppiStack_b0[0][-3],
                 *(uint *)((int)apppiStack_b0 + (int)(apppiStack_b0[0][-3] + 4)) | 5);
  }
  else {
    iVar25 = *(int *)((int)apppiStack_b0 + (int)(pppiVar18 + 3));
    if (0x2e < iVar25) {
      if ((iVar22 == 0) ||
         (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a5d0,0x2e), iVar22 == 0x2e)) {
        iVar22 = iVar25 + -0x2e;
        if (iVar22 < 0xb) {
          uStack_d8 = CONCAT31(uStack_d8._1_3_,(char)iVar22 * '\x02');
          iVar25 = (int)&uStack_d8 + 1;
        }
        else {
          uVar26 = iVar25 - 0x1eU & 0xfffffff0;
          iVar25 = FUN_0c9c1e5c(uVar26);
          uStack_d8 = uVar26 | 1;
          iStack_d4 = iVar22;
          iStack_d0 = iVar25;
        }
        iVar25 = func_0x0c596e18(iVar25,uVar28);
        *(undefined1 *)(iVar25 + iVar22) = 0;
        iVar3 = uStack_d8 << 0x1f;
        iVar25 = iVar3;
        if (iVar3 < 0) {
          iVar25 = iStack_d0;
        }
        if (iVar3 >= 0) {
          iVar25 = (int)&uStack_d8 + 1;
        }
        iVar25 = (**(code **)(*piVar27 + 0x30))(piVar27,iVar25);
        if (iVar22 == iVar25) {
          if ((int)((uStack_d8 & 0xff) << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_d8);
          }
          goto LAB_0c39c528;
        }
        if ((int)((uStack_d8 & 0xff) << 0x1f) < 0) {
          FUN_0c39a4d8(&uStack_d8);
        }
      }
      goto LAB_0c39b7ba;
    }
    if ((iVar22 != 0) &&
       (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a5d0,0x2e), iVar22 != 0x2e))
    goto LAB_0c39b7ba;
LAB_0c39c528:
    if (iStack_128 == 0) {
LAB_0c39bd3c:
      *(int *)(iVar20 + 0xc) = iStack_128;
    }
    else {
      iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar12,0x2e);
      if (iVar22 != 0x2e) goto LAB_0c39b7ba;
LAB_0c39bd18:
      *(undefined4 *)(iVar20 + 0xc) = 0;
    }
  }
LAB_0c39b7ce:
  puVar21 = &uStack_e4;
LAB_0c39b7d0:
  FUN_0c9b27e8(puVar21);
  FUN_0c39529c(auStack_c4);
  *param_1 = 0;
  goto LAB_0c39b7e0;
LAB_0c39c074:
  uVar28 = (uint)auStack_f0 >> 1 & 0x7f;
  if ((uVar28 == 0) || (auStack_f0[uVar28] == '/')) goto LAB_0c39bd6c;
  if (((uint)ppppiVar4 & 0xfff7) == 0) {
    auStack_c4 = auStack_f0;
    ppppiStack_c0 = ppppiStack_ec;
    pppiStack_bc = pppiStack_e8;
LAB_0c39c0aa:
    pppiStack_b8 = (int ***)(iVar7 + 0x1e + iVar22 + iVar25);
    pppiStack_b4 = (int ***)ppppiVar4;
    apppiStack_b0[0] = (int ***)ppppiVar6;
    apppiStack_b0[1] = (int ***)ppppiVar5;
    if ((int *****)ppppiStack_f8 == (int *****)0x0) {
      pppppiVar19 = &ppppiStack_f8;
      pppppiVar13 = pppppiVar19;
    }
    else {
      uVar28 = (uint)auStack_c4 & 1;
      bVar30 = ((uint)auStack_c4 & 1) == 0;
      pppppiVar8 = (int *****)ppppiStack_c0;
      if (bVar30) {
        pppppiVar8 = (int *****)((uint)auStack_c4 >> 1 & 0x7f);
      }
      pppppiVar23 = (int *****)ppppiStack_f8;
      pppppiVar13 = &ppppiStack_f8;
      ppppiVar4 = (int ****)pppiStack_bc;
      if (bVar30) {
        ppppiVar4 = (int ****)(auStack_c4 + 1);
      }
      do {
        while( true ) {
          pppppiVar19 = pppppiVar23;
          if ((int)((uint)*(byte *)(pppppiVar19 + 4) << 0x1f) < 0) {
            pppppiVar23 = (int *****)pppppiVar19[5];
            ppppiVar5 = pppppiVar19[6];
          }
          else {
            pppppiVar23 = (int *****)(uint)(*(byte *)(pppppiVar19 + 4) >> 1);
            ppppiVar5 = (int ****)((int)pppppiVar19 + 0x11);
          }
          pppppiVar15 = pppppiVar23;
          if (pppppiVar8 <= pppppiVar23) {
            pppppiVar15 = pppppiVar8;
          }
          iVar22 = FUN_0ca4ed90(ppppiVar4,ppppiVar5,pppppiVar15);
          if (iVar22 != 0) break;
          if (pppppiVar23 <= pppppiVar8) goto LAB_0c39c114;
LAB_0c39c27a:
          pppppiVar23 = (int *****)*pppppiVar19;
          pppppiVar13 = pppppiVar19;
          if ((int *****)*pppppiVar19 == (int *****)0x0) goto LAB_0c39c16c;
        }
        if (iVar22 < 0) goto LAB_0c39c27a;
LAB_0c39c114:
        if ((int)((uint)*(byte *)(pppppiVar19 + 4) << 0x1f) < 0) {
          pppppiVar23 = (int *****)pppppiVar19[5];
          ppppiVar5 = pppppiVar19[6];
        }
        else {
          pppppiVar23 = (int *****)(uint)(*(byte *)(pppppiVar19 + 4) >> 1);
          ppppiVar5 = (int ****)((int)pppppiVar19 + 0x11);
        }
        pppppiVar15 = pppppiVar8;
        if (pppppiVar23 <= pppppiVar8) {
          pppppiVar15 = pppppiVar23;
        }
        iVar22 = FUN_0ca4ed90(ppppiVar5,ppppiVar4,pppppiVar15);
        if (iVar22 == 0) {
          if (pppppiVar8 <= pppppiVar23) {
LAB_0c39c13c:
            if (*pppppiVar13 != (int ****)0x0) goto LAB_0c39c146;
            break;
          }
        }
        else if (-1 < iVar22) goto LAB_0c39c13c;
        pppppiVar23 = (int *****)pppppiVar19[1];
        pppppiVar13 = pppppiVar19 + 1;
      } while ((int *****)pppppiVar19[1] != (int *****)0x0);
    }
LAB_0c39c16c:
    pppppiVar8 = (int *****)FUN_0c9c1e5c(0x2c);
    pppiVar18 = pppiStack_bc;
    ppppiVar4 = ppppiStack_c0;
    auVar2 = auStack_c4;
    if (pppppiVar8 + 4 == (int *****)0x0) {
      uVar28 = (uint)auStack_c4 & 1;
    }
    else {
      uVar28 = 0;
      auStack_c4 = (undefined1  [4])0x0;
      ppppiStack_c0 = (int ****)0x0;
      pppiStack_bc = (int ***)0x0;
      pppppiVar8[4] = (int ****)auVar2;
      pppppiVar8[5] = ppppiVar4;
      pppppiVar8[6] = (int ****)pppiVar18;
      pppppiVar8[7] = (int ****)pppiStack_b8;
      pppppiVar8[8] = (int ****)pppiStack_b4;
      pppppiVar8[9] = (int ****)apppiStack_b0[0];
      pppppiVar8[10] = (int ****)apppiStack_b0[1];
    }
    pppppiVar8[2] = (int ****)pppppiVar19;
    *pppppiVar8 = (int ****)0x0;
    pppppiVar8[1] = (int ****)0x0;
    *pppppiVar13 = (int ****)pppppiVar8;
    pppppiVar23 = (int *****)*ppppiStack_fc;
    if (pppppiVar23 != (int *****)0x0) {
      pppppiVar8 = (int *****)*pppppiVar13;
      ppppiStack_fc = (int ****)pppppiVar23;
    }
    bVar30 = (int *****)ppppiStack_f8 == pppppiVar8;
    if (bVar30) {
      pppppiVar23 = (int *****)0x1;
    }
    uVar17 = SUB41(pppppiVar23,0);
    if (!bVar30) {
      uVar17 = 0;
    }
    *(undefined1 *)(pppppiVar8 + 3) = uVar17;
    if (!bVar30) {
      do {
        pppppiVar23 = (int *****)pppppiVar8[2];
        if (*(char *)(pppppiVar23 + 3) != '\0') break;
        pppppiVar19 = (int *****)pppppiVar23[2];
        pppppiVar13 = (int *****)*pppppiVar19;
        if (pppppiVar23 == pppppiVar13) {
          pppppiVar13 = (int *****)pppppiVar19[1];
          if ((pppppiVar13 == (int *****)0x0) || (*(char *)(pppppiVar13 + 3) != '\0')) {
            if ((int *****)*pppppiVar23 != pppppiVar8) {
              pppppiVar8 = (int *****)pppppiVar23[1];
              ppppiVar4 = *pppppiVar8;
              pppppiVar23[1] = ppppiVar4;
              if (ppppiVar4 != (int ****)0x0) {
                ppppiVar4[2] = (int ***)pppppiVar23;
                pppppiVar19 = (int *****)pppppiVar23[2];
              }
              pppppiVar8[2] = (int ****)pppppiVar19;
              pppppiVar13 = (int *****)*pppppiVar19;
              if (pppppiVar23 == pppppiVar13) {
                *pppppiVar19 = (int ****)pppppiVar8;
              }
              if (pppppiVar23 != pppppiVar13) {
                pppppiVar19[1] = (int ****)pppppiVar8;
              }
              *pppppiVar8 = (int ****)pppppiVar23;
              pppppiVar23[2] = (int ****)pppppiVar8;
              pppppiVar23 = pppppiVar8;
            }
            *(undefined1 *)(pppppiVar23 + 3) = 1;
            ppppiVar4 = pppppiVar23[2];
            *(undefined1 *)(ppppiVar4 + 3) = 0;
            pppiVar16 = *ppppiVar4;
            pppiVar18 = (int ***)pppiVar16[1];
            *ppppiVar4 = pppiVar18;
            if (pppiVar18 != (int ***)0x0) {
              pppiVar18[2] = (int **)ppppiVar4;
            }
            pppiVar18 = ppppiVar4[2];
            pppiVar16[2] = (int **)pppiVar18;
            ppppiVar5 = (int ****)*pppiVar18;
            if (ppppiVar4 == ppppiVar5) {
              *pppiVar18 = (int **)pppiVar16;
            }
            if (ppppiVar4 != ppppiVar5) {
              pppiVar18[1] = (int **)pppiVar16;
            }
            pppiVar16[1] = (int **)ppppiVar4;
            ppppiVar4[2] = pppiVar16;
            break;
          }
        }
        else if ((pppppiVar13 == (int *****)0x0) || (*(char *)(pppppiVar13 + 3) != '\0')) {
          if ((int *****)*pppppiVar23 == pppppiVar8) {
            ppppiVar4 = pppppiVar8[1];
            *pppppiVar23 = ppppiVar4;
            if (ppppiVar4 != (int ****)0x0) {
              ppppiVar4[2] = (int ***)pppppiVar23;
              pppppiVar19 = (int *****)pppppiVar23[2];
            }
            pppppiVar8[2] = (int ****)pppppiVar19;
            pppppiVar13 = (int *****)*pppppiVar19;
            if (pppppiVar23 == pppppiVar13) {
              *pppppiVar19 = (int ****)pppppiVar8;
            }
            if (pppppiVar23 != pppppiVar13) {
              pppppiVar19[1] = (int ****)pppppiVar8;
            }
            pppppiVar8[1] = (int ****)pppppiVar23;
            pppppiVar23[2] = (int ****)pppppiVar8;
            pppppiVar19 = (int *****)pppppiVar8[2];
            pppppiVar23 = pppppiVar8;
          }
          *(undefined1 *)(pppppiVar23 + 3) = 1;
          *(undefined1 *)(pppppiVar19 + 3) = 0;
          ppppiVar5 = pppppiVar19[1];
          ppppiVar4 = (int ****)*ppppiVar5;
          pppppiVar19[1] = ppppiVar4;
          if (ppppiVar4 != (int ****)0x0) {
            ppppiVar4[2] = (int ***)pppppiVar19;
          }
          ppppiVar4 = pppppiVar19[2];
          ppppiVar5[2] = (int ***)ppppiVar4;
          pppppiVar8 = (int *****)*ppppiVar4;
          if (pppppiVar8 == pppppiVar19) {
            *ppppiVar4 = (int ***)ppppiVar5;
          }
          if (pppppiVar8 != pppppiVar19) {
            ppppiVar4[1] = (int ***)ppppiVar5;
          }
          *ppppiVar5 = (int ***)pppppiVar19;
          pppppiVar19[2] = ppppiVar5;
          break;
        }
        *(undefined1 *)(pppppiVar23 + 3) = 1;
        *(bool *)(pppppiVar19 + 3) = (int *****)ppppiStack_f8 == pppppiVar19;
        *(undefined1 *)(pppppiVar13 + 3) = 1;
        pppppiVar8 = pppppiVar19;
      } while ((int *****)ppppiStack_f8 != pppppiVar19);
    }
    pppiStack_f4 = (int ***)((int)pppiStack_f4 + 1);
LAB_0c39c146:
    if (uVar28 != 0) {
      FUN_0c9c1eac(pppiStack_bc,(uint)auStack_c4 & 0xfffffffe);
    }
    if ((int)auStack_f0 << 0x1f < 0) {
      FUN_0c9c1eac(pppiStack_e8,(uint)auStack_f0 & 0xfffffffe);
    }
    goto LAB_0c39bd6c;
  }
LAB_0c39be44:
  FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a4e8,0xbf,0x2cc0a6d4);
  FUN_0c9b2588(acStack_104,apppiStack_b0);
  if (acStack_104[0] == '\0') goto LAB_0c39beea;
  pppiVar18 = (int ***)apppiStack_b0[0][-3];
  bVar30 = (*(uint *)((int)apppiStack_b0 + (int)(pppiVar18 + 1)) & 0xb0) == 0x20;
  uVar12 = 0x2cc0a6bc;
  if (bVar30) {
    iVar3 = 0x20;
  }
  bVar30 = !bVar30;
  if (bVar30) {
    iVar3 = 0;
    uVar12 = 0x2cc0a69c;
  }
  piVar27 = *(int **)((int)apppiStack_b0 + (int)(pppiVar18 + 6));
  if (*(uint *)((int)auStack_64 + (int)pppiVar18) == 0xffffffff) {
    FUN_0c9b212c(&uStack_e4,(int)pppiVar18 + (int)apppiStack_b0);
    piVar9 = (int *)FUN_0c9b67e0(&uStack_e4,0x20120084);
    uVar28 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
    FUN_0c9b60ec(&uStack_e4);
    *(uint *)((int)auStack_64 + (int)pppiVar18) = uVar28;
  }
  else {
    uVar28 = *(uint *)((int)auStack_64 + (int)pppiVar18) & 0xff;
  }
  if (piVar27 == (int *)0x0) {
LAB_0c39bed6:
    FUN_0c9b213c((int)apppiStack_b0[0][-3] + (int)apppiStack_b0,
                 *(uint *)((int)apppiStack_b0 + (int)(apppiStack_b0[0][-3] + 4)) | 5);
  }
  else {
    iVar22 = *(int *)((int)apppiStack_b0 + (int)(pppiVar18 + 3));
    if (0x20 < iVar22) {
      if ((iVar3 == 0) ||
         (iVar25 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a69c,0x20), iVar25 == 0x20)) {
        iVar3 = iVar22 + -0x20;
        FUN_0c9c273c(&uStack_e4,iVar3,uVar28);
        iVar25 = uStack_e4 << 0x1f;
        iVar22 = iVar25;
        if (iVar25 < 0) {
          iVar22 = iStack_dc;
        }
        if (iVar25 >= 0) {
          iVar22 = (int)&uStack_e4 + 1;
        }
        iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,iVar22,iVar3);
        if (iVar3 == iVar22) {
          if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_e4);
          }
          goto LAB_0c39c954;
        }
        if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
          FUN_0c39a4d8(&uStack_e4);
        }
      }
      goto LAB_0c39bed6;
    }
    if ((iVar3 != 0) &&
       (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a69c,0x20), iVar22 != 0x20))
    goto LAB_0c39bed6;
LAB_0c39c954:
    if (bVar30) {
      iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar12,0x20);
      if (iVar22 != 0x20) goto LAB_0c39bed6;
      *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
    }
    else {
      *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
    }
  }
LAB_0c39beea:
  FUN_0c9b27e8(acStack_104);
  piVar27 = (int *)FUN_0c9b29d0(apppiStack_b0,ppppiVar4);
  FUN_0c9b2588(acStack_104,piVar27);
  if (acStack_104[0] == '\0') goto LAB_0c39bf8a;
  iVar22 = *(int *)(*piVar27 + -0xc) + (int)piVar27;
  bVar30 = (*(uint *)(iVar22 + 4) & 0xb0) == 0x20;
  if (bVar30) {
    iVar3 = 5;
  }
  uVar12 = 0x2cc0a6c0;
  if (bVar30) {
    iVar25 = 0;
    uVar12 = 0x2cc0a6c5;
  }
  else {
    iVar25 = 5;
    iVar3 = 0;
  }
  piVar9 = *(int **)(iVar22 + 0x18);
  if (*(uint *)(iVar22 + 0x4c) == 0xffffffff) {
    FUN_0c9b212c(&uStack_e4,iVar22);
    piVar11 = (int *)FUN_0c9b67e0(&uStack_e4,0x20120084);
    uVar28 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    FUN_0c9b60ec(&uStack_e4);
    *(uint *)(iVar22 + 0x4c) = uVar28;
  }
  else {
    uVar28 = *(uint *)(iVar22 + 0x4c) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c39bf78:
    iVar22 = *(int *)(*piVar27 + -0xc) + (int)piVar27;
    FUN_0c9b213c(iVar22,*(uint *)(iVar22 + 0x10) | 5);
  }
  else {
    iVar7 = *(int *)(iVar22 + 0xc);
    if (5 < iVar7) {
      if ((iVar3 == 0) || (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc0a6c0,5), iVar3 == 5))
      {
        iVar7 = iVar7 + -5;
        FUN_0c9c273c(&uStack_e4,iVar7,uVar28);
        iVar14 = uStack_e4 << 0x1f;
        iVar3 = iVar14;
        if (iVar14 < 0) {
          iVar3 = iStack_dc;
        }
        if (iVar14 >= 0) {
          iVar3 = (int)&uStack_e4 + 1;
        }
        iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar3,iVar7);
        if (iVar7 == iVar3) {
          if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_e4);
          }
          goto LAB_0c39c906;
        }
        if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
          FUN_0c39a4d8(&uStack_e4);
        }
      }
      goto LAB_0c39bf78;
    }
    if ((iVar3 != 0) && (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc0a6c0,5), iVar3 != 5))
    goto LAB_0c39bf78;
LAB_0c39c906:
    if (iVar25 == 0) {
      *(undefined4 *)(iVar22 + 0xc) = 0;
    }
    else {
      iVar25 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar12,5);
      if (iVar25 != 5) goto LAB_0c39bf78;
      *(undefined4 *)(iVar22 + 0xc) = 0;
    }
  }
LAB_0c39bf8a:
  FUN_0c9b27e8(acStack_104);
  pppppiVar8 = (int *****)ppppiStack_ec;
  ppppiVar4 = (int ****)pppiStack_e8;
  if (-1 < (int)auStack_f0 << 0x1f) {
    pppppiVar8 = (int *****)((uint)auStack_f0 >> 1 & 0x7f);
    ppppiVar4 = (int ****)(auStack_f0 + 1);
  }
  FUN_0c9b2588(acStack_104,piVar27);
  if (acStack_104[0] == '\0') goto LAB_0c39c02a;
  iVar22 = (int)piVar27 + *(int *)(*piVar27 + -0xc);
  ppppiVar5 = (int ****)((int)ppppiVar4 + (int)pppppiVar8);
  if ((*(uint *)(iVar22 + 4) & 0xb0) != 0x20) {
    ppppiVar5 = ppppiVar4;
  }
  piVar9 = *(int **)(iVar22 + 0x18);
  if (*(uint *)(iVar22 + 0x4c) == 0xffffffff) {
    FUN_0c9b212c(&uStack_e4,iVar22);
    piVar11 = (int *)FUN_0c9b67e0(&uStack_e4,0x20120084);
    uVar28 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    FUN_0c9b60ec(&uStack_e4);
    *(uint *)(iVar22 + 0x4c) = uVar28;
  }
  else {
    uVar28 = *(uint *)(iVar22 + 0x4c) & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar3 = *(int *)(iVar22 + 0xc);
    iVar25 = (int)ppppiVar5 - (int)ppppiVar4;
    if ((int)pppppiVar8 < iVar3) {
      if ((iVar25 < 1) || (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,ppppiVar4), iVar7 == iVar25)
         ) {
        iVar3 = iVar3 - (int)pppppiVar8;
        FUN_0c9c273c(&uStack_e4,iVar3,uVar28);
        bVar30 = (int)(uStack_e4 << 0x1f) < 0;
        iVar25 = extraout_r1;
        if (bVar30) {
          iVar25 = iStack_dc;
        }
        if (!bVar30) {
          iVar25 = (int)&uStack_e4 + 1;
        }
        iVar25 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar25,iVar3);
        if (iVar25 == iVar3) {
          if ((int)(uStack_e4 << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_e4);
          }
          goto LAB_0c39c85c;
        }
        if ((int)(uStack_e4 << 0x1f) < 0) {
          FUN_0c39a4d8(&uStack_e4);
        }
      }
    }
    else if ((iVar25 < 1) ||
            (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,ppppiVar4), iVar3 == iVar25)) {
LAB_0c39c85c:
      iVar25 = ((int)ppppiVar4 + (int)pppppiVar8) - (int)ppppiVar5;
      if ((iVar25 < 1) ||
         (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,ppppiVar5,iVar25), iVar25 == iVar3)) {
        *(undefined4 *)(iVar22 + 0xc) = 0;
        goto LAB_0c39c02a;
      }
    }
  }
  iVar22 = *(int *)(*piVar27 + -0xc) + (int)piVar27;
  FUN_0c9b213c(iVar22,*(uint *)(iVar22 + 0x10) | 5);
LAB_0c39c02a:
  FUN_0c9b27e8(acStack_104);
  FUN_0c39529c(auStack_c4);
  if ((int)auStack_f0 << 0x1f < 0) {
LAB_0c39c046:
    FUN_0c9c1eac(pppiStack_e8,(uint)auStack_f0 & 0xfffffffe);
  }
LAB_0c39bd6c:
  uVar28 = FUN_0c39a0e8(auStack_10c);
  if ((0x2d < uVar28) && (iVar22 = FUN_0c39a130(auStack_10c), iVar22 == 0x2014b50)) {
    FUN_0c39a0fc(auStack_10c,6);
    ppppiVar4 = (int ****)FUN_0c39a110(auStack_10c);
    FUN_0c39a0fc(auStack_10c,8);
    ppppiVar5 = (int ****)FUN_0c39a130(auStack_10c);
    ppppiVar6 = (int ****)FUN_0c39a130(auStack_10c);
    iVar22 = FUN_0c39a110(auStack_10c);
    iVar25 = FUN_0c39a110(auStack_10c);
    iVar3 = FUN_0c39a110(auStack_10c);
    FUN_0c39a0fc(auStack_10c,8);
    iVar7 = FUN_0c39a130(auStack_10c);
    uVar28 = FUN_0c39a0e8(auStack_10c);
    if ((uint)(iVar22 + iVar25 + iVar3) <= uVar28) {
      FUN_0c39a164(puVar21,auStack_10c,iVar22);
      FUN_0c39a0fc(auStack_10c,iVar25 + iVar3);
      pppiVar18 = pppiStack_e8;
      ppppiVar1 = ppppiStack_ec;
      if (-1 < (int)auStack_f0 << 0x1f) goto LAB_0c39c074;
      if (((int *****)ppppiStack_ec != (int *****)0x0) &&
         (*(char *)((int)ppppiStack_ec + (int)((int)pppiStack_e8 + -1)) != '/')) {
        if (((uint)ppppiVar4 & 0xfff7) == 0) {
          if (ppppiStack_ec < (int *****)0xb) {
            auStack_c4[0] = (char)((int)ppppiStack_ec << 1);
            ppppiVar10 = (int ****)(auStack_c4 + 1);
          }
          else {
            if ((int *****)0xffffffef < ppppiStack_ec) {
              piVar27 = (int *)FUN_0ca47fd4();
              puVar21 = (undefined4 *)piVar27[4];
              if (puVar21 != (undefined4 *)0x0) {
                puVar24 = (undefined4 *)*puVar21;
                if (puVar24 != (undefined4 *)0x0) {
                  piVar27 = (int *)*puVar24;
                  if (piVar27 != (int *)0x0) {
                    if (*piVar27 != 0) {
                      FUN_0c39ceb4();
                    }
                    if (piVar27[1] != 0) {
                      FUN_0c39ceb4();
                    }
                    if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar27[6],piVar27[4] & 0xfffffffe);
                    }
                    FUN_0c9c1eac(piVar27,0x24);
                  }
                  piVar27 = (int *)puVar24[1];
                  if (piVar27 != (int *)0x0) {
                    if (*piVar27 != 0) {
                      FUN_0c39ceb4();
                    }
                    if (piVar27[1] != 0) {
                      FUN_0c39ceb4();
                    }
                    if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar27[6],piVar27[4] & 0xfffffffe);
                    }
                    FUN_0c9c1eac(piVar27,0x24);
                  }
                  if ((int)((uint)*(byte *)(puVar24 + 4) << 0x1f) < 0) {
                    FUN_0c9c1eac(puVar24[6],puVar24[4] & 0xfffffffe);
                  }
                  FUN_0c9c1eac(puVar24,0x24);
                }
                puVar24 = (undefined4 *)puVar21[1];
                if (puVar24 != (undefined4 *)0x0) {
                  piVar27 = (int *)*puVar24;
                  if (piVar27 != (int *)0x0) {
                    if (*piVar27 != 0) {
                      FUN_0c39ceb4();
                    }
                    if (piVar27[1] != 0) {
                      FUN_0c39ceb4();
                    }
                    if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar27[6],piVar27[4] & 0xfffffffe);
                    }
                    FUN_0c9c1eac(piVar27,0x24);
                  }
                  piVar27 = (int *)puVar24[1];
                  if (piVar27 != (int *)0x0) {
                    if (*piVar27 != 0) {
                      FUN_0c39ceb4();
                    }
                    if (piVar27[1] != 0) {
                      FUN_0c39ceb4();
                    }
                    if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar27[6],piVar27[4] & 0xfffffffe);
                    }
                    FUN_0c9c1eac(piVar27,0x24);
                  }
                  if ((int)((uint)*(byte *)(puVar24 + 4) << 0x1f) < 0) {
                    FUN_0c9c1eac(puVar24[6],puVar24[4] & 0xfffffffe);
                  }
                  FUN_0c9c1eac(puVar24,0x24);
                }
                if ((int)((uint)*(byte *)(puVar21 + 4) << 0x1f) < 0) {
                  FUN_0c9c1eac(puVar21[6],puVar21[4] & 0xfffffffe);
                }
                piVar27 = (int *)FUN_0c9c1e9c(puVar21,0x24);
                return piVar27;
              }
              return piVar27;
            }
            pppppiVar8 = (int *****)(ppppiStack_ec + 4);
            ppppiVar10 = (int ****)FUN_0c9c1e5c((uint)pppppiVar8 & 0xfffffff0);
            ppppiStack_c0 = ppppiVar1;
            auStack_c4 = (undefined1  [4])((uint)pppppiVar8 & 0xfffffff0 | 1);
            pppiStack_bc = (int ***)ppppiVar10;
          }
          func_0x0c595c58(ppppiVar10,pppiVar18,(int)ppppiVar1 + 1);
          goto LAB_0c39c0aa;
        }
        goto LAB_0c39be44;
      }
      goto LAB_0c39c046;
    }
    FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a4e8,0xb4,0x2cc0a6d4);
    FUN_0c9b2588(puVar21,apppiStack_b0);
    if (auStack_f0[0] == '\0') goto LAB_0c39c35e;
    pppiVar18 = (int ***)apppiStack_b0[0][-3];
    uVar28 = *(uint *)((int)auStack_64 + (int)pppiVar18);
    bVar30 = (*(uint *)((int)apppiStack_b0 + (int)(pppiVar18 + 1)) & 0xb0) == 0x20;
    piVar27 = *(int **)((int)apppiStack_b0 + (int)(pppiVar18 + 6));
    uVar12 = 0x2cc0a678;
    if (bVar30) {
      uVar12 = 0x2cc0a698;
    }
    if (uVar28 == 0xffffffff) {
      FUN_0c9b212c(&uStack_e4,(int)apppiStack_b0 + (int)pppiVar18);
      piVar9 = (int *)FUN_0c9b67e0(&uStack_e4,0x20120084);
      uVar28 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
      FUN_0c9b60ec(&uStack_e4);
      *(uint *)((int)auStack_64 + (int)pppiVar18) = uVar28;
    }
    if (piVar27 == (int *)0x0) {
LAB_0c39c34a:
      FUN_0c9b213c((int)apppiStack_b0[0][-3] + (int)apppiStack_b0,
                   *(uint *)((int)apppiStack_b0 + (int)(apppiStack_b0[0][-3] + 4)) | 5);
    }
    else {
      iVar22 = *(int *)((int)apppiStack_b0 + (int)(pppiVar18 + 3));
      if (0x20 < iVar22) {
        if ((!bVar30) ||
           (iVar25 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a678,0x20), iVar25 == 0x20)) {
          iVar22 = iVar22 + -0x20;
          FUN_0c9c273c(&uStack_e4,iVar22,uVar28 & 0xff);
          bVar29 = (int)(uStack_e4 << 0x1f) < 0;
          iVar25 = extraout_r1_00;
          if (bVar29) {
            iVar25 = iStack_dc;
          }
          if (!bVar29) {
            iVar25 = (int)&uStack_e4 + 1;
          }
          iVar25 = (**(code **)(*piVar27 + 0x30))(piVar27,iVar25,iVar22);
          if (iVar22 == iVar25) {
            if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
              FUN_0c39a4d8(&uStack_e4);
            }
            goto LAB_0c39ca54;
          }
          if ((int)((uStack_e4 & 0xff) << 0x1f) < 0) {
            FUN_0c39a4d8(&uStack_e4);
          }
        }
        goto LAB_0c39c34a;
      }
      if ((bVar30) &&
         (iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,0x2cc0a678,0x20), iVar22 != 0x20))
      goto LAB_0c39c34a;
LAB_0c39ca54:
      if (bVar30) {
        *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
      }
      else {
        iVar22 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar12,0x20);
        if (iVar22 != 0x20) goto LAB_0c39c34a;
        *(undefined4 *)((int)apppiStack_b0 + (int)(pppiVar18 + 3)) = 0;
      }
    }
LAB_0c39c35e:
    FUN_0c9b27e8(puVar21);
    FUN_0c39529c(auStack_c4);
  }
  pppppiVar8 = (int *****)FUN_0c9c1e5c(0x18);
  pppiVar18 = pppiStack_f4;
  ppppiVar4 = ppppiStack_f8;
  if (pppppiVar8 == (int *****)0x0) {
    iVar22 = FUN_0c9c1e5c(0x18);
    pppppiVar23 = (int *****)0xc;
    if (iVar22 != 0) goto LAB_0c39c3c0;
    *param_1 = 0;
  }
  else {
    *pppppiVar8 = (int ****)0x2cda4588;
    pppppiVar8[1] = (int ****)0x0;
    pppppiVar8[2] = (int ****)0x0;
    auStack_c4 = (undefined1  [4])ppppiStack_fc;
    ppppiStack_c0 = ppppiStack_f8;
    pppiStack_bc = pppiStack_f4;
    if ((int ****)pppiStack_f4 == (int ****)0x0) {
      auStack_c4 = (undefined1  [4])&ppppiStack_c0;
      pppppiVar8[4] = ppppiStack_f8;
      pppppiVar8[5] = (int ****)0x0;
      pppppiVar8[3] = (int ****)(pppppiVar8 + 4);
      if ((int *****)ppppiStack_f8 != (int *****)0x0) {
LAB_0c39c3aa:
        FUN_0c39a4f0();
      }
    }
    else {
      ppppiStack_f8 = (int ****)0x0;
      ppppiVar4[2] = (int ***)&ppppiStack_c0;
      pppiStack_f4 = (int ***)0x0;
      pppppiVar8[3] = ppppiStack_fc;
      pppppiVar8[4] = ppppiVar4;
      pppppiVar8[5] = (int ****)pppiVar18;
      ppppiStack_fc = (int ****)&ppppiStack_f8;
      if ((int ****)pppiVar18 == (int ****)0x0) {
        pppppiVar8[3] = (int ****)(pppppiVar8 + 4);
        goto LAB_0c39c3aa;
      }
      ppppiVar4[2] = (int ***)(pppppiVar8 + 4);
    }
    iVar22 = FUN_0c9c1e5c(0x18);
    pppppiVar23 = pppppiVar8 + 3;
    if (iVar22 == 0) {
      *param_1 = 0;
      ppppiVar4 = pppppiVar8[1];
      pppppiVar8[1] = (int ****)((int)ppppiVar4 + -1);
      if (ppppiVar4 == (int ****)0x0) {
        if ((*pppppiVar8)[2] == (int ***)0xc39a355) {
          FUN_0c39a7fc(pppppiVar23);
        }
        else {
          (*(code *)(*pppppiVar8)[2])(pppppiVar8);
        }
        FUN_0c9c1c5c(pppppiVar8);
      }
    }
    else {
LAB_0c39c3c0:
      FUN_0c39392c(&uStack_e4,auStack_118);
      auStack_c4 = (undefined1  [4])pppppiVar23;
      ppppiStack_c0 = (int ****)pppppiVar8;
      FUN_0c39b598(iVar22,param_4,&uStack_e4,auStack_c4);
      ppppiVar4 = ppppiStack_c0;
      *param_1 = iVar22;
      if (((int *****)ppppiStack_c0 != (int *****)0x0) &&
         (ppppiVar5 = (int ****)ppppiStack_c0[1], ppppiStack_c0[1] = (int ***)((int)ppppiVar5 + -1),
         ppppiVar5 == (int ****)0x0)) {
        (*(code *)(*ppppiStack_c0)[2])(ppppiStack_c0);
        FUN_0c9c1c5c(ppppiVar4);
      }
      FUN_0c393944(&uStack_e4);
    }
  }
  FUN_0c39a0dc(auStack_10c);
LAB_0c39baf6:
  if (iVar20 != 0) {
    FUN_0c9c1eb8(iVar20);
  }
LAB_0c39bce0:
  FUN_0c39a0dc(auStack_114);
LAB_0c39b7e0:
  if ((int *****)ppppiStack_f8 != (int *****)0x0) {
    FUN_0c39a4f0();
  }
LAB_0c39b648:
  FUN_0c393944(auStack_118);
  FUN_0c39a348(auStack_11c);
  return param_1;
}


