// FUN_0c3b109c @ 0xc3b109c  (thumb)

longlong FUN_0c3b109c(int param_1,undefined4 param_2,int param_3,byte *param_4,undefined4 param_5,
                     undefined4 param_6)

{
  code *pcVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int unaff_r10;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_cc;
  code *pcStack_c4;
  undefined4 uStack_c0;
  code *pcStack_bc;
  int iStack_b8;
  code *pcStack_b4;
  int iStack_b0;
  uint auStack_ac [18];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_b0 = 0x2cda4350;
  auStack_ac[0xd] = 0x2cda4364;
  FUN_0c9b2158(auStack_ac + 0xd,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  iStack_b0 = 0x2cda4388;
  auStack_ac[0xd] = 0x2cda439c;
  FUN_0c9b2530(auStack_ac);
  auStack_ac[0xc] = 0x10;
  auStack_ac[9] = 0;
  auStack_ac[10] = 0;
  auStack_ac[8] = 0;
  auStack_ac[0xb] = 0;
  auStack_ac[0] = 0x2cda430c;
  if (param_3 == 1) {
    FUN_0c9b2588(&uStack_cc,&iStack_b0);
    if ((char)uStack_cc == '\0') goto LAB_0c3b1192;
    iVar10 = *(int *)(iStack_b0 + -0xc);
    iVar12 = (int)auStack_ac + iVar10 + -4;
    bVar16 = (*(uint *)((int)auStack_ac + iVar10) & 0xb0) == 0x20;
    if (bVar16) {
      unaff_r10 = 0x10;
    }
    uVar4 = 0x2cc0e338;
    if (bVar16) {
      iVar5 = 0;
      uVar4 = 0x2cc0e348;
    }
    else {
      iVar5 = 0x10;
      unaff_r10 = 0;
    }
    piVar11 = *(int **)((int)auStack_ac + iVar10 + 0x14);
    if (*(uint *)((int)auStack_64 + iVar10) == 0xffffffff) {
      FUN_0c9b212c(&uStack_c0,iVar12);
      piVar2 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
      uStack_e0 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c9b60ec(&uStack_c0);
      *(uint *)((int)auStack_64 + iVar10) = uStack_e0;
    }
    else {
      uStack_e0 = *(uint *)((int)auStack_64 + iVar10) & 0xff;
    }
    if (piVar11 != (int *)0x0) {
      uVar6 = *(uint *)((int)auStack_ac + iVar10 + 8);
      if ((int)uVar6 < 0x11) {
        if ((unaff_r10 == 0) ||
           (iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0e338,0x10), iVar10 == 0x10))
        goto LAB_0c3b17e2;
      }
      else if ((unaff_r10 == 0) ||
              (iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0e338,0x10), iVar10 == 0x10)) {
        pcVar7 = (code *)(uVar6 - 0x10);
        if ((int)pcVar7 < 0xb) {
          uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)pcVar7 * '\x02');
          iVar10 = (int)&uStack_c0 + 1;
        }
        else {
          iVar10 = FUN_0c9c1e5c(uVar6 & 0xfffffff0);
          uStack_c0 = uVar6 & 0xfffffff0 | 1;
          pcStack_bc = pcVar7;
          iStack_b8 = iVar10;
        }
        uVar17 = func_0x0c596e18(iVar10,uStack_e0,pcVar7);
        pcVar7[(int)uVar17] = (code)0x0;
        bVar16 = (int)(uStack_c0 << 0x1f) < 0;
        iVar10 = (int)((ulonglong)uVar17 >> 0x20);
        if (bVar16) {
          iVar10 = iStack_b8;
        }
        if (!bVar16) {
          iVar10 = (int)&uStack_c0 + 1;
        }
        pcVar1 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar10,pcVar7);
        uVar6 = uStack_c0 & 0xff;
        if (pcVar7 != pcVar1) goto LAB_0c3b1476;
        if ((int)(uVar6 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
        }
LAB_0c3b17e2:
        if (iVar5 == 0) {
LAB_0c3b174e:
          *(int *)(iVar12 + 0xc) = iVar5;
          goto LAB_0c3b1192;
        }
        iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar4,0x10);
        if (iVar10 == 0x10) goto LAB_0c3b17c2;
      }
    }
LAB_0c3b117c:
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
  else if (param_3 == 2) {
    FUN_0c9b2588(&uStack_cc,&iStack_b0);
    if ((char)uStack_cc != '\0') {
      iVar10 = *(int *)(iStack_b0 + -0xc);
      iVar12 = (int)auStack_ac + iVar10 + -4;
      bVar16 = (*(uint *)((int)auStack_ac + iVar10) & 0xb0) == 0x20;
      if (bVar16) {
        unaff_r10 = 0xf;
      }
      uVar4 = 0x2cc0e34c;
      if (bVar16) {
        iVar5 = 0;
        uVar4 = 0x2cc0e35b;
      }
      else {
        iVar5 = 0xf;
        unaff_r10 = 0;
      }
      piVar11 = *(int **)((int)auStack_ac + iVar10 + 0x14);
      if (*(uint *)((int)auStack_64 + iVar10) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c0,iVar12);
        piVar2 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
        uStack_e0 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c9b60ec(&uStack_c0);
        *(uint *)((int)auStack_64 + iVar10) = uStack_e0;
      }
      else {
        uStack_e0 = *(uint *)((int)auStack_64 + iVar10) & 0xff;
      }
      if (piVar11 != (int *)0x0) {
        iVar10 = *(int *)((int)auStack_ac + iVar10 + 8);
        if (iVar10 < 0x10) {
          if ((unaff_r10 == 0) ||
             (iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0e34c,0xf), iVar10 == 0xf))
          goto LAB_0c3b17a8;
        }
        else if ((unaff_r10 == 0) ||
                (iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0e34c,0xf), iVar8 == 0xf)) {
          pcVar7 = (code *)(iVar10 + -0xf);
          if ((int)pcVar7 < 0xb) {
            uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)pcVar7 * '\x02');
            iVar10 = (int)&uStack_c0 + 1;
          }
          else {
            uVar6 = iVar10 + 1U & 0xfffffff0;
            iVar10 = FUN_0c9c1e5c(uVar6);
            uStack_c0 = uVar6 | 1;
            pcStack_bc = pcVar7;
            iStack_b8 = iVar10;
          }
          uVar17 = func_0x0c596e18(iVar10,uStack_e0,pcVar7);
          pcVar7[(int)uVar17] = (code)0x0;
          bVar16 = (int)(uStack_c0 << 0x1f) < 0;
          iVar10 = (int)((ulonglong)uVar17 >> 0x20);
          if (bVar16) {
            iVar10 = iStack_b8;
          }
          if (!bVar16) {
            iVar10 = (int)&uStack_c0 + 1;
          }
          pcVar1 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar10,pcVar7);
          uVar6 = uStack_c0 & 0xff;
          if (pcVar7 != pcVar1) goto LAB_0c3b1476;
          if ((int)(uVar6 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
          }
LAB_0c3b17a8:
          if (iVar5 == 0) goto LAB_0c3b174e;
          iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar4,0xf);
          if (iVar10 == 0xf) goto LAB_0c3b17c2;
        }
      }
      goto LAB_0c3b117c;
    }
  }
  else {
    FUN_0c9b2588(&uStack_cc,&iStack_b0);
    if ((char)uStack_cc != '\0') {
      iVar10 = *(int *)(iStack_b0 + -0xc);
      iVar12 = (int)auStack_ac + iVar10 + -4;
      piVar11 = *(int **)((int)auStack_ac + iVar10 + 0x14);
      uVar4 = 0x2cc0e35c;
      if ((*(uint *)((int)auStack_ac + iVar10) & 0xb0) == 0x20) {
        iVar5 = 0;
        iVar8 = 0xe;
        uVar4 = 0x2cc0e36a;
      }
      else {
        iVar5 = 0xe;
        iVar8 = 0;
      }
      if (*(uint *)((int)auStack_64 + iVar10) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c0,iVar12);
        piVar2 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
        uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c9b60ec(&uStack_c0);
        *(uint *)((int)auStack_64 + iVar10) = uVar6;
      }
      else {
        uVar6 = *(uint *)((int)auStack_64 + iVar10) & 0xff;
      }
      if (piVar11 != (int *)0x0) {
        iVar10 = *(int *)((int)auStack_ac + iVar10 + 8);
        if (iVar10 < 0xf) {
          if ((iVar8 == 0) ||
             (iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0e35c,0xe), iVar10 == 0xe)) {
LAB_0c3b1730:
            if (iVar5 == 0) goto LAB_0c3b174e;
            iVar10 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar4,0xe);
            if (iVar10 != 0xe) goto LAB_0c3b117c;
LAB_0c3b17c2:
            *(undefined4 *)(iVar12 + 0xc) = 0;
            goto LAB_0c3b1192;
          }
        }
        else if ((iVar8 == 0) ||
                (iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0e35c,0xe), iVar8 == 0xe)) {
          pcVar7 = (code *)(iVar10 + -0xe);
          if ((int)pcVar7 < 0xb) {
            uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)pcVar7 * '\x02');
            iVar10 = (int)&uStack_c0 + 1;
          }
          else {
            uVar14 = iVar10 + 2U & 0xfffffff0;
            iVar10 = FUN_0c9c1e5c(uVar14);
            uStack_c0 = uVar14 | 1;
            pcStack_bc = pcVar7;
            iStack_b8 = iVar10;
          }
          iVar10 = func_0x0c596e18(iVar10,uVar6);
          pcVar7[iVar10] = (code)0x0;
          bVar16 = (int)(uStack_c0 << 0x1f) < 0;
          iVar10 = 0;
          if (bVar16) {
            iVar10 = iStack_b8;
          }
          if (!bVar16) {
            iVar10 = (int)&uStack_c0 + 1;
          }
          pcVar1 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar10);
          uVar6 = uStack_c0 & 0xff;
          if (pcVar7 == pcVar1) {
            if ((int)(uVar6 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
            }
            goto LAB_0c3b1730;
          }
LAB_0c3b1476:
          if ((int)(uVar6 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
          }
        }
      }
      goto LAB_0c3b117c;
    }
  }
LAB_0c3b1192:
  FUN_0c9b27e8(&uStack_cc);
  FUN_0c9b2588(&uStack_cc,&iStack_b0);
  if ((char)uStack_cc == '\0') goto LAB_0c3b1228;
  iVar10 = *(int *)(iStack_b0 + -0xc);
  bVar16 = (*(uint *)((int)auStack_ac + iVar10) & 0xb0) == 0x20;
  piVar11 = *(int **)((int)auStack_ac + iVar10 + 0x14);
  uVar4 = 0x2cbdab6c;
  if (bVar16) {
    uVar4 = 0x2cbdab6e;
  }
  if (*(uint *)((int)auStack_64 + iVar10) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c0,(int)auStack_ac + iVar10 + -4);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
    uStack_e4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_c0);
    *(uint *)((int)auStack_64 + iVar10) = uStack_e4;
  }
  else {
    uStack_e4 = *(uint *)((int)auStack_64 + iVar10) & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c3b1212:
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
  else {
    iVar12 = *(int *)((int)auStack_ac + iVar10 + 8);
    if (2 < iVar12) {
      if ((!bVar16) || (iVar5 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cbdab6c,2), iVar5 == 2)) {
        pcVar7 = (code *)(iVar12 + -2);
        if ((int)pcVar7 < 0xb) {
          uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)pcVar7 * '\x02');
          iVar12 = (int)&uStack_c0 + 1;
        }
        else {
          uVar6 = iVar12 + 0xeU & 0xfffffff0;
          iVar12 = FUN_0c9c1e5c(uVar6);
          uStack_c0 = uVar6 | 1;
          pcStack_bc = pcVar7;
          iStack_b8 = iVar12;
        }
        iVar12 = func_0x0c596e18(iVar12,uStack_e4);
        pcVar7[iVar12] = (code)0x0;
        bVar15 = (int)(uStack_c0 << 0x1f) < 0;
        iVar12 = 0;
        if (bVar15) {
          iVar12 = iStack_b8;
        }
        if (!bVar15) {
          iVar12 = (int)&uStack_c0 + 1;
        }
        pcVar1 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar12);
        if (pcVar7 == pcVar1) {
          if ((int)((uStack_c0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
          }
          goto LAB_0c3b1586;
        }
        if ((int)((uStack_c0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
        }
      }
      goto LAB_0c3b1212;
    }
    if ((bVar16) && (iVar12 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cbdab6c,2), iVar12 != 2))
    goto LAB_0c3b1212;
LAB_0c3b1586:
    if (bVar16) {
      *(undefined4 *)((int)auStack_ac + iVar10 + 8) = 0;
    }
    else {
      iVar12 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar4,2);
      if (iVar12 != 2) goto LAB_0c3b1212;
      *(undefined4 *)((int)auStack_ac + iVar10 + 8) = 0;
    }
  }
LAB_0c3b1228:
  FUN_0c9b27e8(&uStack_cc);
  if ((int)((uint)*param_4 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_4 + 4);
    pbVar13 = *(byte **)(param_4 + 8);
  }
  else {
    pbVar13 = param_4 + 1;
    uVar6 = (uint)(*param_4 >> 1);
  }
  FUN_0c9b2588(&uStack_cc,&iStack_b0);
  pcVar7 = (code *)(uStack_cc & 0xff);
  if (pcVar7 == (code *)0x0) goto LAB_0c3b12cc;
  iVar10 = *(int *)(iStack_b0 + -0xc);
  pbVar9 = pbVar13 + uVar6;
  if ((*(uint *)((int)auStack_ac + iVar10) & 0xb0) != 0x20) {
    pbVar9 = pbVar13;
  }
  piVar11 = *(int **)((int)auStack_ac + iVar10 + 0x14);
  pcVar7 = (code *)(*(uint *)((int)auStack_64 + iVar10) + 1);
  if (pcVar7 == (code *)0x0) {
    FUN_0c9b212c(&uStack_c0,(int)auStack_ac + iVar10 + -4);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
    pcVar7 = *(code **)(*piVar2 + 0x1c);
    uStack_e0 = (*pcVar7)(piVar2,0x20);
    FUN_0c9b60ec(&uStack_c0);
    *(uint *)((int)auStack_64 + iVar10) = uStack_e0;
  }
  else {
    uStack_e0 = *(uint *)((int)auStack_64 + iVar10) & 0xff;
  }
  if (piVar11 != (int *)0x0) {
    iVar12 = *(int *)((int)auStack_ac + iVar10 + 8);
    pcVar7 = (code *)(pbVar9 + -(int)pbVar13);
    if ((int)uVar6 < iVar12) {
      if (((int)pcVar7 < 1) ||
         (pcVar1 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,pbVar13), pcVar1 == pcVar7)) {
        pcVar1 = (code *)(iVar12 - uVar6);
        if ((int)pcVar1 < 0xb) {
          uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)pcVar1 * '\x02');
          iVar12 = (int)&uStack_c0 + 1;
        }
        else {
          iVar12 = FUN_0c9c1e5c((uint)(pcVar1 + 0x10) & 0xfffffff0);
          uStack_c0 = (uint)(pcVar1 + 0x10) & 0xfffffff0 | 1;
          pcStack_bc = pcVar1;
          iStack_b8 = iVar12;
        }
        uVar17 = func_0x0c596e18(iVar12,uStack_e0,pcVar1);
        pcVar1[(int)uVar17] = (code)0x0;
        bVar16 = (int)(uStack_c0 << 0x1f) < 0;
        iVar12 = (int)((ulonglong)uVar17 >> 0x20);
        if (bVar16) {
          iVar12 = iStack_b8;
        }
        if (!bVar16) {
          iVar12 = (int)&uStack_c0 + 1;
        }
        pcVar7 = pcVar1;
        pcVar3 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar12);
        if (pcVar3 == pcVar1) {
          if ((int)((uStack_c0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
          }
          goto LAB_0c3b15c2;
        }
        if ((int)((uStack_c0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b8,uStack_c0 & 0xfffffffe);
        }
      }
    }
    else if (((int)pcVar7 < 1) ||
            (pcVar1 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,pbVar13), pcVar1 == pcVar7)) {
LAB_0c3b15c2:
      pcVar1 = (code *)(pbVar13 + uVar6 + -(int)pbVar9);
      if (((int)pcVar1 < 1) ||
         (pcVar7 = pcVar1, pcVar3 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11),
         pcVar1 == pcVar3)) {
        *(undefined4 *)((int)auStack_ac + iVar10 + 8) = 0;
        goto LAB_0c3b12cc;
      }
    }
  }
  FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
               *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
LAB_0c3b12cc:
  FUN_0c9b27e8(&uStack_cc);
  FUN_0c3b0f18(&uStack_cc,auStack_ac);
  iStack_b8 = 0xca;
  bVar16 = (int)(uStack_cc << 0x1f) < 0;
  pcStack_b4 = pcVar7;
  if (bVar16) {
    pcStack_b4 = pcStack_c4;
  }
  uStack_c0 = param_6;
  if (!bVar16) {
    pcStack_b4 = (code *)((int)&uStack_cc + 1);
  }
  pcStack_bc = (code *)param_5;
  iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
  if (((iVar10 == 0) || (*(code **)(iVar10 + 0x74) == (code *)0x0)) ||
     (iVar10 = (**(code **)(iVar10 + 0x74))(*(undefined4 *)(iVar10 + 0x78),&uStack_c0), iVar10 == 0)
     ) {
    FUN_0c22c384(param_2,0x2cc2b398);
    uVar6 = 6;
  }
  else {
    uVar6 = 3;
  }
  if ((int)(uStack_cc << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_c4,uStack_cc & 0xfffffffe);
  }
  iStack_b0 = 0x2cda4388;
  auStack_ac[0] = 0x2cda430c;
  auStack_ac[0xd] = 0x2cda439c;
  if ((int)(auStack_ac[8] << 0x1f) < 0) {
    FUN_0c9c1eac(auStack_ac[10],auStack_ac[8] & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_ac);
  FUN_0c9b2570(&iStack_b0,0x2cda4370);
  FUN_0c9b2284(auStack_ac + 0xd);
  return (ulonglong)uVar6 << 0x20;
}


