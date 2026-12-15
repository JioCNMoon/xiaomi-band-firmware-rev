// FUN_0c3b0f18 @ 0xc3b0f18  (thumb)

uint * FUN_0c3b0f18(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;
  int unaff_r10;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack_104;
  uint uStack_100;
  undefined4 uStack_ec;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  uint auStack_cc [18];
  uint auStack_84 [13];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  undefined4 *puStack_38;
  byte *pbStack_34;
  undefined4 uStack_20;
  
  iVar4 = *(uint *)(param_2 + 0x30) << 0x1b;
  uStack_20 = param_4;
  if (iVar4 < 0) {
    pbVar11 = *(byte **)(param_2 + 0x2c);
    pbVar6 = *(byte **)(param_2 + 0x18);
    pbVar9 = *(byte **)(param_2 + 0x14);
    pbVar12 = pbVar11;
    if (pbVar11 < pbVar6) {
      pbVar12 = pbVar6;
    }
    uVar10 = (int)pbVar12 - (int)pbVar9;
    if (pbVar11 < pbVar6) {
      *(byte **)(param_2 + 0x2c) = pbVar6;
    }
    if (uVar10 < 0xfffffff0) {
      if (uVar10 < 0xb) {
        pbVar6 = (byte *)((int)param_1 + 1);
        *(char *)param_1 = (char)uVar10 * '\x02';
      }
      else {
        uVar15 = uVar10 + 0x10 & 0xfffffff0;
        pbVar6 = (byte *)FUN_0c9c1e5c(uVar15);
        *param_1 = uVar15 | 1;
        param_1[1] = uVar10;
        param_1[2] = (uint)pbVar6;
      }
      pbVar11 = pbVar6;
      if (pbVar9 == pbVar12) goto LAB_0c3b0f76;
      if ((uVar10 - 1 < 6) || ((uint)((int)pbVar6 - (int)(pbVar9 + 1)) < 3)) {
        pbVar9 = pbVar9 + -1;
        pbVar12 = pbVar6;
        do {
          pbVar9 = pbVar9 + 1;
          pbVar5 = pbVar12 + 1;
          *pbVar12 = *pbVar9;
          pbVar11 = pbVar6 + uVar10;
          pbVar12 = pbVar5;
        } while (pbVar5 != pbVar6 + uVar10);
        goto LAB_0c3b0f76;
      }
      uVar15 = uVar10 & 0xfffffffc;
      pbVar5 = pbVar9;
      do {
        pbVar7 = pbVar5;
        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar7;
        pbVar11 = pbVar11 + 4;
        pbVar5 = pbVar7 + 4;
      } while (pbVar7 + 4 != pbVar9 + uVar15);
      if (((uVar10 != uVar15) &&
          (pbVar6[(uVar10 >> 2) * 4] = pbVar9[(uVar10 >> 2) * 4], pbVar12 != pbVar7 + 5)) &&
         (pbVar6[uVar15 + 1] = pbVar7[5], pbVar12 != pbVar7 + 6)) {
        pbVar6[uVar15 + 2] = pbVar7[6];
        pbVar11 = pbVar6 + uVar10;
        goto LAB_0c3b0f76;
      }
LAB_0c3b1032:
      pbVar11 = pbVar6 + uVar10;
LAB_0c3b0f76:
      *pbVar11 = 0;
      return param_1;
    }
  }
  else {
    pbVar6 = (byte *)(*(uint *)(param_2 + 0x30) & 8);
    if (pbVar6 == (byte *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return param_1;
    }
    pbVar9 = *(byte **)(param_2 + 8);
    pbVar12 = *(byte **)(param_2 + 0x10);
    uVar10 = (int)pbVar12 - (int)pbVar9;
    if (uVar10 < 0xfffffff0) {
      if (uVar10 < 0xb) {
        pbVar6 = (byte *)((int)param_1 + 1);
        *(char *)param_1 = (char)uVar10 * '\x02';
      }
      else {
        uVar15 = uVar10 + 0x10 & 0xfffffff0;
        pbVar6 = (byte *)FUN_0c9c1e5c(uVar15);
        *param_1 = uVar15 | 1;
        param_1[1] = uVar10;
        param_1[2] = (uint)pbVar6;
      }
      pbVar11 = pbVar6;
      if (pbVar12 == pbVar9) goto LAB_0c3b0f76;
      if ((uVar10 - 1 < 6) || ((uint)((int)pbVar6 - (int)(pbVar9 + 1)) < 3)) {
        pbVar9 = pbVar9 + -1;
        pbVar11 = pbVar6 + uVar10;
        do {
          pbVar9 = pbVar9 + 1;
          pbVar12 = pbVar6 + 1;
          *pbVar6 = *pbVar9;
          pbVar6 = pbVar12;
        } while (pbVar11 != pbVar12);
        goto LAB_0c3b0f76;
      }
      uVar15 = uVar10 & 0xfffffffc;
      pbVar5 = pbVar9;
      do {
        pbVar7 = pbVar5;
        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar7;
        pbVar11 = pbVar11 + 4;
        pbVar5 = pbVar7 + 4;
      } while (pbVar7 + 4 != pbVar9 + uVar15);
      pbVar11 = pbVar6 + uVar15;
      if (uVar15 == uVar10) goto LAB_0c3b0f76;
      pbVar6[(uVar10 >> 2) * 4] = pbVar9[(uVar10 >> 2) * 4];
      if ((pbVar12 != pbVar7 + 5) && (pbVar11[1] = pbVar7[5], pbVar12 != pbVar7 + 6)) {
        pbVar11[2] = pbVar7[6];
        pbVar11 = pbVar6 + uVar10;
        goto LAB_0c3b0f76;
      }
      goto LAB_0c3b1032;
    }
  }
  uVar18 = FUN_0ca47fd4();
  iStack_d0 = 0x2cda4350;
  auStack_cc[0xd] = 0x2cda4364;
  pbStack_44 = pbVar9;
  uStack_40 = uVar10;
  puStack_3c = param_1;
  puStack_38 = &uStack_20;
  pbStack_34 = pbVar12;
  FUN_0c9b2158(auStack_cc + 0xd,auStack_cc);
  uStack_50 = 0;
  uStack_4c = 0xffffffff;
  iStack_d0 = 0x2cda4388;
  auStack_cc[0xd] = 0x2cda439c;
  FUN_0c9b2530(auStack_cc);
  auStack_cc[0xc] = 0x10;
  auStack_cc[9] = 0;
  auStack_cc[10] = 0;
  auStack_cc[8] = 0;
  auStack_cc[0xb] = 0;
  auStack_cc[0] = 0x2cda430c;
  if (iVar4 == 1) {
    FUN_0c9b2588(&uStack_ec,&iStack_d0);
    if ((char)uStack_ec == '\0') goto LAB_0c3b1192;
    iVar4 = *(int *)(iStack_d0 + -0xc);
    iVar14 = (int)auStack_cc + iVar4 + -4;
    bVar17 = (*(uint *)((int)auStack_cc + iVar4) & 0xb0) == 0x20;
    if (bVar17) {
      unaff_r10 = 0x10;
    }
    uVar2 = 0x2cc0e338;
    if (bVar17) {
      iVar3 = 0;
      uVar2 = 0x2cc0e348;
    }
    else {
      iVar3 = 0x10;
      unaff_r10 = 0;
    }
    piVar13 = *(int **)((int)auStack_cc + iVar4 + 0x14);
    if (*(uint *)((int)auStack_84 + iVar4) == 0xffffffff) {
      FUN_0c9b212c(&uStack_e0,iVar14);
      piVar1 = (int *)FUN_0c9b67e0(&uStack_e0,0x20120084);
      uStack_100 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c9b60ec(&uStack_e0);
      *(uint *)((int)auStack_84 + iVar4) = uStack_100;
    }
    else {
      uStack_100 = *(uint *)((int)auStack_84 + iVar4) & 0xff;
    }
    if (piVar13 != (int *)0x0) {
      uVar10 = *(uint *)((int)auStack_cc + iVar4 + 8);
      if ((int)uVar10 < 0x11) {
        if ((unaff_r10 == 0) ||
           (iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cc0e338,0x10), iVar4 == 0x10))
        goto LAB_0c3b17e2;
      }
      else if ((unaff_r10 == 0) ||
              (iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cc0e338,0x10), iVar4 == 0x10)) {
        iVar4 = uVar10 - 0x10;
        if (iVar4 < 0xb) {
          uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)iVar4 * '\x02');
          iVar8 = (int)&uStack_e0 + 1;
        }
        else {
          iVar8 = FUN_0c9c1e5c(uVar10 & 0xfffffff0);
          uStack_e0 = uVar10 & 0xfffffff0 | 1;
          iStack_dc = iVar4;
          iStack_d8 = iVar8;
        }
        uVar19 = func_0x0c596e18(iVar8,uStack_100,iVar4);
        *(undefined1 *)((int)uVar19 + iVar4) = 0;
        bVar17 = (int)(uStack_e0 << 0x1f) < 0;
        iVar8 = (int)((ulonglong)uVar19 >> 0x20);
        if (bVar17) {
          iVar8 = iStack_d8;
        }
        if (!bVar17) {
          iVar8 = (int)&uStack_e0 + 1;
        }
        iVar8 = (**(code **)(*piVar13 + 0x30))(piVar13,iVar8,iVar4);
        uVar10 = uStack_e0 & 0xff;
        if (iVar4 != iVar8) goto LAB_0c3b1476;
        if ((int)(uVar10 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
        }
LAB_0c3b17e2:
        if (iVar3 == 0) {
LAB_0c3b174e:
          *(int *)(iVar14 + 0xc) = iVar3;
          goto LAB_0c3b1192;
        }
        iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,uVar2,0x10);
        if (iVar4 == 0x10) goto LAB_0c3b17c2;
      }
    }
LAB_0c3b117c:
    FUN_0c9b213c((int)auStack_cc + *(int *)(iStack_d0 + -0xc) + -4,
                 *(uint *)((int)auStack_cc + *(int *)(iStack_d0 + -0xc) + 0xc) | 5);
  }
  else if (iVar4 == 2) {
    FUN_0c9b2588(&uStack_ec,&iStack_d0);
    if ((char)uStack_ec != '\0') {
      iVar4 = *(int *)(iStack_d0 + -0xc);
      iVar14 = (int)auStack_cc + iVar4 + -4;
      bVar17 = (*(uint *)((int)auStack_cc + iVar4) & 0xb0) == 0x20;
      if (bVar17) {
        unaff_r10 = 0xf;
      }
      uVar2 = 0x2cc0e34c;
      if (bVar17) {
        iVar3 = 0;
        uVar2 = 0x2cc0e35b;
      }
      else {
        iVar3 = 0xf;
        unaff_r10 = 0;
      }
      piVar13 = *(int **)((int)auStack_cc + iVar4 + 0x14);
      if (*(uint *)((int)auStack_84 + iVar4) == 0xffffffff) {
        FUN_0c9b212c(&uStack_e0,iVar14);
        piVar1 = (int *)FUN_0c9b67e0(&uStack_e0,0x20120084);
        uStack_100 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        FUN_0c9b60ec(&uStack_e0);
        *(uint *)((int)auStack_84 + iVar4) = uStack_100;
      }
      else {
        uStack_100 = *(uint *)((int)auStack_84 + iVar4) & 0xff;
      }
      if (piVar13 != (int *)0x0) {
        iVar4 = *(int *)((int)auStack_cc + iVar4 + 8);
        if (iVar4 < 0x10) {
          if ((unaff_r10 == 0) ||
             (iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cc0e34c,0xf), iVar4 == 0xf))
          goto LAB_0c3b17a8;
        }
        else if ((unaff_r10 == 0) ||
                (iVar8 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cc0e34c,0xf), iVar8 == 0xf)) {
          iVar8 = iVar4 + -0xf;
          if (iVar8 < 0xb) {
            uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)iVar8 * '\x02');
            iVar4 = (int)&uStack_e0 + 1;
          }
          else {
            uVar10 = iVar4 + 1U & 0xfffffff0;
            iVar4 = FUN_0c9c1e5c(uVar10);
            uStack_e0 = uVar10 | 1;
            iStack_dc = iVar8;
            iStack_d8 = iVar4;
          }
          uVar19 = func_0x0c596e18(iVar4,uStack_100,iVar8);
          *(undefined1 *)((int)uVar19 + iVar8) = 0;
          bVar17 = (int)(uStack_e0 << 0x1f) < 0;
          iVar4 = (int)((ulonglong)uVar19 >> 0x20);
          if (bVar17) {
            iVar4 = iStack_d8;
          }
          if (!bVar17) {
            iVar4 = (int)&uStack_e0 + 1;
          }
          iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,iVar4,iVar8);
          uVar10 = uStack_e0 & 0xff;
          if (iVar8 != iVar4) goto LAB_0c3b1476;
          if ((int)(uVar10 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
          }
LAB_0c3b17a8:
          if (iVar3 == 0) goto LAB_0c3b174e;
          iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,uVar2,0xf);
          if (iVar4 == 0xf) goto LAB_0c3b17c2;
        }
      }
      goto LAB_0c3b117c;
    }
  }
  else {
    FUN_0c9b2588(&uStack_ec,&iStack_d0);
    if ((char)uStack_ec != '\0') {
      iVar4 = *(int *)(iStack_d0 + -0xc);
      iVar14 = (int)auStack_cc + iVar4 + -4;
      piVar13 = *(int **)((int)auStack_cc + iVar4 + 0x14);
      uVar2 = 0x2cc0e35c;
      if ((*(uint *)((int)auStack_cc + iVar4) & 0xb0) == 0x20) {
        iVar3 = 0;
        iVar8 = 0xe;
        uVar2 = 0x2cc0e36a;
      }
      else {
        iVar3 = 0xe;
        iVar8 = 0;
      }
      if (*(uint *)((int)auStack_84 + iVar4) == 0xffffffff) {
        FUN_0c9b212c(&uStack_e0,iVar14);
        piVar1 = (int *)FUN_0c9b67e0(&uStack_e0,0x20120084);
        uVar10 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        FUN_0c9b60ec(&uStack_e0);
        *(uint *)((int)auStack_84 + iVar4) = uVar10;
      }
      else {
        uVar10 = *(uint *)((int)auStack_84 + iVar4) & 0xff;
      }
      if (piVar13 != (int *)0x0) {
        iVar4 = *(int *)((int)auStack_cc + iVar4 + 8);
        if (iVar4 < 0xf) {
          if ((iVar8 == 0) ||
             (iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cc0e35c,0xe), iVar4 == 0xe)) {
LAB_0c3b1730:
            if (iVar3 == 0) goto LAB_0c3b174e;
            iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,uVar2,0xe);
            if (iVar4 != 0xe) goto LAB_0c3b117c;
LAB_0c3b17c2:
            *(undefined4 *)(iVar14 + 0xc) = 0;
            goto LAB_0c3b1192;
          }
        }
        else if ((iVar8 == 0) ||
                (iVar8 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cc0e35c,0xe), iVar8 == 0xe)) {
          iVar8 = iVar4 + -0xe;
          if (iVar8 < 0xb) {
            uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)iVar8 * '\x02');
            iVar4 = (int)&uStack_e0 + 1;
          }
          else {
            uVar15 = iVar4 + 2U & 0xfffffff0;
            iVar4 = FUN_0c9c1e5c(uVar15);
            uStack_e0 = uVar15 | 1;
            iStack_dc = iVar8;
            iStack_d8 = iVar4;
          }
          iVar4 = func_0x0c596e18(iVar4,uVar10);
          *(undefined1 *)(iVar4 + iVar8) = 0;
          bVar17 = (int)(uStack_e0 << 0x1f) < 0;
          iVar4 = 0;
          if (bVar17) {
            iVar4 = iStack_d8;
          }
          if (!bVar17) {
            iVar4 = (int)&uStack_e0 + 1;
          }
          iVar4 = (**(code **)(*piVar13 + 0x30))(piVar13,iVar4);
          uVar10 = uStack_e0 & 0xff;
          if (iVar8 == iVar4) {
            if ((int)(uVar10 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
            }
            goto LAB_0c3b1730;
          }
LAB_0c3b1476:
          if ((int)(uVar10 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
          }
        }
      }
      goto LAB_0c3b117c;
    }
  }
LAB_0c3b1192:
  FUN_0c9b27e8(&uStack_ec);
  FUN_0c9b2588(&uStack_ec,&iStack_d0);
  if ((char)uStack_ec == '\0') goto LAB_0c3b1228;
  iVar4 = *(int *)(iStack_d0 + -0xc);
  bVar17 = (*(uint *)((int)auStack_cc + iVar4) & 0xb0) == 0x20;
  piVar13 = *(int **)((int)auStack_cc + iVar4 + 0x14);
  uVar2 = 0x2cbdab6c;
  if (bVar17) {
    uVar2 = 0x2cbdab6e;
  }
  if (*(uint *)((int)auStack_84 + iVar4) == 0xffffffff) {
    FUN_0c9b212c(&uStack_e0,(int)auStack_cc + iVar4 + -4);
    piVar1 = (int *)FUN_0c9b67e0(&uStack_e0,0x20120084);
    uStack_104 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    FUN_0c9b60ec(&uStack_e0);
    *(uint *)((int)auStack_84 + iVar4) = uStack_104;
  }
  else {
    uStack_104 = *(uint *)((int)auStack_84 + iVar4) & 0xff;
  }
  if (piVar13 == (int *)0x0) {
LAB_0c3b1212:
    FUN_0c9b213c((int)auStack_cc + *(int *)(iStack_d0 + -0xc) + -4,
                 *(uint *)((int)auStack_cc + *(int *)(iStack_d0 + -0xc) + 0xc) | 5);
  }
  else {
    iVar14 = *(int *)((int)auStack_cc + iVar4 + 8);
    if (2 < iVar14) {
      if ((!bVar17) || (iVar3 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cbdab6c,2), iVar3 == 2)) {
        iVar3 = iVar14 + -2;
        if (iVar3 < 0xb) {
          uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)iVar3 * '\x02');
          iVar14 = (int)&uStack_e0 + 1;
        }
        else {
          uVar10 = iVar14 + 0xeU & 0xfffffff0;
          iVar14 = FUN_0c9c1e5c(uVar10);
          uStack_e0 = uVar10 | 1;
          iStack_dc = iVar3;
          iStack_d8 = iVar14;
        }
        iVar14 = func_0x0c596e18(iVar14,uStack_104);
        *(undefined1 *)(iVar14 + iVar3) = 0;
        bVar16 = (int)(uStack_e0 << 0x1f) < 0;
        iVar14 = 0;
        if (bVar16) {
          iVar14 = iStack_d8;
        }
        if (!bVar16) {
          iVar14 = (int)&uStack_e0 + 1;
        }
        iVar14 = (**(code **)(*piVar13 + 0x30))(piVar13,iVar14);
        if (iVar3 == iVar14) {
          if ((int)((uStack_e0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
          }
          goto LAB_0c3b1586;
        }
        if ((int)((uStack_e0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
        }
      }
      goto LAB_0c3b1212;
    }
    if ((bVar17) && (iVar14 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cbdab6c,2), iVar14 != 2))
    goto LAB_0c3b1212;
LAB_0c3b1586:
    if (bVar17) {
      *(undefined4 *)((int)auStack_cc + iVar4 + 8) = 0;
    }
    else {
      iVar14 = (**(code **)(*piVar13 + 0x30))(piVar13,uVar2,2);
      if (iVar14 != 2) goto LAB_0c3b1212;
      *(undefined4 *)((int)auStack_cc + iVar4 + 8) = 0;
    }
  }
LAB_0c3b1228:
  FUN_0c9b27e8(&uStack_ec);
  if ((int)((uint)*pbVar6 << 0x1f) < 0) {
    uVar10 = *(uint *)(pbVar6 + 4);
    pbVar9 = *(byte **)(pbVar6 + 8);
  }
  else {
    pbVar9 = pbVar6 + 1;
    uVar10 = (uint)(*pbVar6 >> 1);
  }
  FUN_0c9b2588(&uStack_ec,&iStack_d0);
  if ((uStack_ec & 0xff) == 0) goto LAB_0c3b12cc;
  iVar4 = *(int *)(iStack_d0 + -0xc);
  pbVar6 = pbVar9 + uVar10;
  if ((*(uint *)((int)auStack_cc + iVar4) & 0xb0) != 0x20) {
    pbVar6 = pbVar9;
  }
  piVar13 = *(int **)((int)auStack_cc + iVar4 + 0x14);
  if (*(uint *)((int)auStack_84 + iVar4) == 0xffffffff) {
    FUN_0c9b212c(&uStack_e0,(int)auStack_cc + iVar4 + -4);
    piVar1 = (int *)FUN_0c9b67e0(&uStack_e0,0x20120084);
    uStack_100 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    FUN_0c9b60ec(&uStack_e0);
    *(uint *)((int)auStack_84 + iVar4) = uStack_100;
  }
  else {
    uStack_100 = *(uint *)((int)auStack_84 + iVar4) & 0xff;
  }
  if (piVar13 != (int *)0x0) {
    iVar3 = *(int *)((int)auStack_cc + iVar4 + 8);
    iVar14 = (int)pbVar6 - (int)pbVar9;
    if ((int)uVar10 < iVar3) {
      if ((iVar14 < 1) || (iVar8 = (**(code **)(*piVar13 + 0x30))(piVar13,pbVar9), iVar8 == iVar14))
      {
        iVar3 = iVar3 - uVar10;
        if (iVar3 < 0xb) {
          uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)iVar3 * '\x02');
          iVar14 = (int)&uStack_e0 + 1;
        }
        else {
          uVar15 = iVar3 + 0x10U & 0xfffffff0;
          iVar14 = FUN_0c9c1e5c(uVar15);
          uStack_e0 = uVar15 | 1;
          iStack_dc = iVar3;
          iStack_d8 = iVar14;
        }
        uVar19 = func_0x0c596e18(iVar14,uStack_100,iVar3);
        *(undefined1 *)((int)uVar19 + iVar3) = 0;
        bVar17 = (int)(uStack_e0 << 0x1f) < 0;
        iVar14 = (int)((ulonglong)uVar19 >> 0x20);
        if (bVar17) {
          iVar14 = iStack_d8;
        }
        if (!bVar17) {
          iVar14 = (int)&uStack_e0 + 1;
        }
        iVar14 = (**(code **)(*piVar13 + 0x30))(piVar13,iVar14);
        if (iVar14 == iVar3) {
          if ((int)((uStack_e0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
          }
          goto LAB_0c3b15c2;
        }
        if ((int)((uStack_e0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
        }
      }
    }
    else if ((iVar14 < 1) ||
            (iVar3 = (**(code **)(*piVar13 + 0x30))(piVar13,pbVar9), iVar3 == iVar14)) {
LAB_0c3b15c2:
      iVar14 = (int)(pbVar9 + uVar10) - (int)pbVar6;
      if ((iVar14 < 1) || (iVar3 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar14 == iVar3)) {
        *(undefined4 *)((int)auStack_cc + iVar4 + 8) = 0;
        goto LAB_0c3b12cc;
      }
    }
  }
  FUN_0c9b213c((int)auStack_cc + *(int *)(iStack_d0 + -0xc) + -4,
               *(uint *)((int)auStack_cc + *(int *)(iStack_d0 + -0xc) + 0xc) | 5);
LAB_0c3b12cc:
  FUN_0c9b27e8(&uStack_ec);
  FUN_0c3b0f18(&uStack_ec,auStack_cc);
  iStack_d8 = 0xca;
  iStack_d4 = iStack_e4;
  if (-1 < (int)(uStack_ec << 0x1f)) {
    iStack_d4 = (int)&uStack_ec + 1;
  }
  iStack_dc = uStack_20;
  iVar4 = *(int *)(*(int *)((int)uVar18 + 0x1c) + 0xc);
  if (((iVar4 == 0) || (*(code **)(iVar4 + 0x74) == (code *)0x0)) ||
     (iVar4 = (**(code **)(iVar4 + 0x74))(*(undefined4 *)(iVar4 + 0x78),&uStack_e0), iVar4 == 0)) {
    FUN_0c22c384((int)((ulonglong)uVar18 >> 0x20),0x2cc2b398);
  }
  if ((int)(uStack_ec << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_e4,uStack_ec & 0xfffffffe);
  }
  iStack_d0 = 0x2cda4388;
  auStack_cc[0] = 0x2cda430c;
  auStack_cc[0xd] = 0x2cda439c;
  if ((int)(auStack_cc[8] << 0x1f) < 0) {
    FUN_0c9c1eac(auStack_cc[10],auStack_cc[8] & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_cc);
  FUN_0c9b2570(&iStack_d0,0x2cda4370);
  FUN_0c9b2284(auStack_cc + 0xd);
  return (uint *)0x0;
}


