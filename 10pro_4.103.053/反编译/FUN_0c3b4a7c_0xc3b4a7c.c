// FUN_0c3b4a7c @ 0xc3b4a7c  (thumb)

undefined4
FUN_0c3b4a7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  char acStack_c4 [8];
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  uint auStack_ac [18];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((iRam201034a8 == 0) ||
     (piVar2 = (int *)FUN_0c21a478(param_3,param_4,iRam201034a8), piVar2 == (int *)0x0)) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0fc8c,0xe7,0x2cc0fd0c,0x2cc0fc98,0x2cd054b0,0x2cc0d160);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc3b5620);
    (*pcVar1)();
  }
  iVar15 = *(int *)(piVar2[7] + 8);
  iVar14 = *(int *)(iVar15 + 0x18) + param_7 * 0xc;
  uStack_d0 = 0;
  uStack_cc = 3;
  iVar3 = FUN_0c3b3fa8(piVar2,param_1,param_1,iVar14,param_5,param_6,&uStack_d0);
  if (iVar3 == 0) {
    return uStack_d0;
  }
  iStack_b0 = 0x2cda4350;
  auStack_ac[0xd] = 0x2cda4364;
  FUN_0c9b2158(auStack_ac + 0xd,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  iStack_b0 = 0x2cda4388;
  auStack_ac[0xd] = 0x2cda439c;
  FUN_0c9b2530(auStack_ac);
  auStack_ac[0xc] = 0x10;
  auStack_ac[0] = 0x2cda430c;
  auStack_ac[9] = 0;
  auStack_ac[10] = 0;
  auStack_ac[8] = 0;
  auStack_ac[0xb] = 0;
  FUN_0c9b2588(acStack_c4,&iStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c3b4b54;
  iVar7 = *(int *)(iStack_b0 + -0xc);
  bVar16 = (*(uint *)((int)auStack_ac + iVar7) & 0xb0) != 0x20;
  uVar6 = 0x2cc0e694;
  if (bVar16) {
    iVar8 = 9;
  }
  else {
    iVar8 = 0;
    uVar6 = 0x2cc0e69d;
  }
  piVar4 = *(int **)((int)auStack_ac + iVar7 + 0x14);
  if (bVar16) {
    iVar10 = 0;
  }
  else {
    iVar10 = 9;
  }
  if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
    FUN_0c9b212c(&uStack_bc,(int)auStack_ac + iVar7 + -4);
    piVar11 = (int *)FUN_0c9b67e0(&uStack_bc,0x20120084);
    uStack_e0 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    FUN_0c9b60ec(&uStack_bc);
    *(uint *)((int)auStack_64 + iVar7) = uStack_e0;
  }
  else {
    uStack_e0 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
  }
  if (piVar4 == (int *)0x0) {
LAB_0c3b4efa:
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
  else {
    iVar9 = *(int *)((int)auStack_ac + iVar7 + 8);
    if (9 < iVar9) {
      if ((iVar10 == 0) ||
         (iVar10 = (**(code **)(*piVar4 + 0x30))(piVar4,0x2cc0e694,9), iVar10 == 9)) {
        iVar10 = iVar9 + -9;
        if (iVar10 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar10 * '\x02');
          iVar9 = (int)&uStack_bc + 1;
        }
        else {
          uVar13 = iVar9 + 7U & 0xfffffff0;
          iVar9 = FUN_0c9c1e5c(uVar13);
          uStack_bc = uVar13 | 1;
          iStack_b8 = iVar10;
          iStack_b4 = iVar9;
        }
        iVar9 = func_0x0c596e18(iVar9,uStack_e0);
        *(undefined1 *)(iVar9 + iVar10) = 0;
        iVar12 = uStack_bc << 0x1f;
        iVar9 = iVar12;
        if (iVar12 < 0) {
          iVar9 = iStack_b4;
        }
        if (iVar12 >= 0) {
          iVar9 = (int)&uStack_bc + 1;
        }
        iVar9 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar9);
        if (iVar10 == iVar9) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c3b5132;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c3b4efa;
    }
    if ((iVar10 != 0) && (iVar10 = (**(code **)(*piVar4 + 0x30))(piVar4,0x2cc0e694,9), iVar10 != 9))
    goto LAB_0c3b4efa;
LAB_0c3b5132:
    if (iVar8 == 0) {
      *(undefined4 *)((int)auStack_ac + iVar7 + 8) = 0;
    }
    else {
      iVar8 = (**(code **)(*piVar4 + 0x30))(piVar4,uVar6,9);
      if (iVar8 != 9) goto LAB_0c3b4efa;
      *(undefined4 *)((int)auStack_ac + iVar7 + 8) = 0;
    }
  }
LAB_0c3b4b54:
  puStack_d4 = &uStack_bc;
  FUN_0c9b27e8(acStack_c4);
  iVar15 = *(int *)(iVar15 + 4);
  piVar4 = (int *)func_0x0c5975d8(iVar15);
  FUN_0c9b2588(acStack_c4,&iStack_b0);
  if (acStack_c4[0] != '\0') {
    iVar8 = *(int *)(iStack_b0 + -0xc);
    iVar10 = iVar15 + (int)piVar4;
    iVar7 = iVar10;
    if ((*(uint *)((int)auStack_ac + iVar8) & 0xb0) != 0x20) {
      iVar7 = iVar15;
    }
    piVar11 = *(int **)((int)auStack_ac + iVar8 + 0x14);
    if (*(uint *)((int)auStack_64 + iVar8) == 0xffffffff) {
      FUN_0c9b212c(puStack_d4,(int)auStack_ac + iVar8 + -4);
      piVar5 = (int *)FUN_0c9b67e0(puStack_d4,0x20120084);
      uStack_e0 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c9b60ec(puStack_d4);
      *(uint *)((int)auStack_64 + iVar8) = uStack_e0;
    }
    else {
      uStack_e0 = *(uint *)((int)auStack_64 + iVar8) & 0xff;
    }
    if (piVar11 != (int *)0x0) {
      iVar12 = *(int *)((int)auStack_ac + iVar8 + 8);
      iVar9 = iVar7 - iVar15;
      if ((int)piVar4 < iVar12) {
        if ((iVar9 < 1) ||
           (iVar15 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar15), iVar15 == iVar9)) {
          iVar12 = iVar12 - (int)piVar4;
          if (iVar12 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar12 * '\x02');
            iVar15 = (int)&uStack_bc + 1;
          }
          else {
            piVar4 = (int *)(iVar12 + 0x10U & 0xfffffff0);
            iVar15 = FUN_0c9c1e5c(piVar4);
            uStack_bc = (uint)piVar4 | 1;
            iStack_b8 = iVar12;
            iStack_b4 = iVar15;
          }
          uVar17 = func_0x0c596e18(iVar15,uStack_e0,iVar12);
          *(undefined1 *)((int)uVar17 + iVar12) = 0;
          bVar16 = (int)(uStack_bc << 0x1f) < 0;
          iVar15 = (int)((ulonglong)uVar17 >> 0x20);
          if (bVar16) {
            iVar15 = iStack_b4;
          }
          if (!bVar16) {
            iVar15 = (int)&uStack_bc + 1;
          }
          iVar15 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar15,iVar12);
          if (iVar15 == iVar12) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto LAB_0c3b4f22;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      else if ((iVar9 < 1) ||
              (iVar15 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar15), iVar15 == iVar9)) {
LAB_0c3b4f22:
        iVar10 = iVar10 - iVar7;
        if ((iVar10 < 1) ||
           (iVar15 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar7,iVar10), iVar10 == iVar15)) {
          *(undefined4 *)((int)auStack_ac + iVar8 + 8) = 0;
          goto LAB_0c3b4bf6;
        }
      }
    }
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
LAB_0c3b4bf6:
  FUN_0c9b27e8(acStack_c4);
  FUN_0c9b2588(acStack_c4,&iStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c3b4ce6;
  iVar15 = *(int *)(iStack_b0 + -0xc);
  piVar4 = *(int **)((int)auStack_ac + iVar15 + 0x14);
  uVar6 = 0x2cc0f9dc;
  if ((*(uint *)((int)auStack_ac + iVar15) & 0xb0) == 0x20) {
    iVar7 = 0;
    iVar8 = 9;
    uVar6 = 0x2cc0f9e5;
  }
  else {
    iVar7 = 9;
    iVar8 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar15) == 0xffffffff) {
    FUN_0c9b212c(puStack_d4,(int)auStack_ac + iVar15 + -4);
    piVar11 = (int *)FUN_0c9b67e0(puStack_d4,0x20120084);
    uStack_dc = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    FUN_0c9b60ec(puStack_d4);
    *(uint *)((int)auStack_64 + iVar15) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)((int)auStack_64 + iVar15) & 0xff;
  }
  if (piVar4 == (int *)0x0) {
LAB_0c3b4cd0:
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
  else {
    iVar10 = *(int *)((int)auStack_ac + iVar15 + 8);
    if (9 < iVar10) {
      if ((iVar8 == 0) || (iVar8 = (**(code **)(*piVar4 + 0x30))(piVar4,0x2cc0f9dc,9), iVar8 == 9))
      {
        iVar8 = iVar10 + -9;
        if (iVar8 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar8 * '\x02');
          iVar10 = (int)&uStack_bc + 1;
        }
        else {
          uVar13 = iVar10 + 7U & 0xfffffff0;
          iVar10 = FUN_0c9c1e5c(uVar13);
          uStack_bc = uVar13 | 1;
          iStack_b8 = iVar8;
          iStack_b4 = iVar10;
        }
        iVar10 = func_0x0c596e18(iVar10,uStack_dc);
        *(undefined1 *)(iVar10 + iVar8) = 0;
        iVar9 = uStack_bc << 0x1f;
        iVar10 = iVar9;
        if (iVar9 < 0) {
          iVar10 = iStack_b4;
        }
        if (iVar9 >= 0) {
          iVar10 = (int)&uStack_bc + 1;
        }
        iVar10 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar10);
        if (iVar8 == iVar10) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c3b51e4;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c3b4cd0;
    }
    if ((iVar8 != 0) && (iVar8 = (**(code **)(*piVar4 + 0x30))(piVar4,0x2cc0f9dc,9), iVar8 != 9))
    goto LAB_0c3b4cd0;
LAB_0c3b51e4:
    if (iVar7 == 0) {
      *(undefined4 *)((int)auStack_ac + iVar15 + 8) = 0;
    }
    else {
      iVar7 = (**(code **)(*piVar4 + 0x30))(piVar4,uVar6,9);
      if (iVar7 != 9) goto LAB_0c3b4cd0;
      *(undefined4 *)((int)auStack_ac + iVar15 + 8) = 0;
    }
  }
LAB_0c3b4ce6:
  FUN_0c9b27e8(acStack_c4);
  iVar15 = *(int *)(iVar14 + 4);
  iVar14 = func_0x0c5975d8(iVar15);
  FUN_0c9b2588(acStack_c4,&iStack_b0);
  if (acStack_c4[0] != '\0') {
    iVar8 = *(int *)(iStack_b0 + -0xc);
    iVar7 = iVar15 + iVar14;
    if ((*(uint *)((int)auStack_ac + iVar8) & 0xb0) != 0x20) {
      iVar7 = iVar15;
    }
    piVar4 = *(int **)((int)auStack_ac + iVar8 + 0x14);
    if (*(uint *)((int)auStack_64 + iVar8) == 0xffffffff) {
      FUN_0c9b212c(puStack_d4,(int)auStack_ac + iVar8 + -4);
      piVar11 = (int *)FUN_0c9b67e0(puStack_d4,0x20120084);
      uStack_dc = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      FUN_0c9b60ec(puStack_d4);
      *(uint *)((int)auStack_64 + iVar8) = uStack_dc;
    }
    else {
      uStack_dc = *(uint *)((int)auStack_64 + iVar8) & 0xff;
    }
    if (piVar4 != (int *)0x0) {
      iVar9 = *(int *)((int)auStack_ac + iVar8 + 8);
      iVar10 = iVar7 - iVar15;
      if (iVar14 < iVar9) {
        if ((iVar10 < 1) ||
           (iVar12 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar15), iVar12 == iVar10)) {
          iVar9 = iVar9 - iVar14;
          if (iVar9 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar9 * '\x02');
            iVar10 = (int)&uStack_bc + 1;
          }
          else {
            uVar13 = iVar9 + 0x10U & 0xfffffff0;
            iVar10 = FUN_0c9c1e5c(uVar13);
            uStack_bc = uVar13 | 1;
            iStack_b8 = iVar9;
            iStack_b4 = iVar10;
          }
          iVar10 = func_0x0c596e18(iVar10,uStack_dc,iVar9);
          *(undefined1 *)(iVar10 + iVar9) = 0;
          iVar12 = uStack_bc << 0x1f;
          iVar10 = iVar12;
          if (iVar12 < 0) {
            iVar10 = iStack_b4;
          }
          if (iVar12 >= 0) {
            iVar10 = (int)&uStack_bc + 1;
          }
          iVar10 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar10,iVar9);
          if (iVar10 == iVar9) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto LAB_0c3b4f54;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      else if ((iVar10 < 1) ||
              (iVar9 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar15), iVar9 == iVar10)) {
LAB_0c3b4f54:
        iVar14 = (iVar15 + iVar14) - iVar7;
        if ((iVar14 < 1) ||
           (iVar15 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar7,iVar14), iVar14 == iVar15)) {
          *(undefined4 *)((int)auStack_ac + iVar8 + 8) = 0;
          goto LAB_0c3b4d84;
        }
      }
    }
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
LAB_0c3b4d84:
  FUN_0c9b27e8(acStack_c4);
  if (*(code **)(*piVar2 + 0x4c) == (code *)0xc3a168d) {
    if ((int)((uint)*(byte *)(piVar2 + 10) << 0x1f) < 0) {
      uVar13 = piVar2[0xb];
    }
    else {
      uVar13 = (uint)(*(byte *)(piVar2 + 10) >> 1);
    }
  }
  else {
    uVar13 = (**(code **)(*piVar2 + 0x4c))(piVar2);
  }
  if (uVar13 == 0) {
    FUN_0c3b0f18(puStack_d4,auStack_ac);
    goto LAB_0c3b4db4;
  }
  FUN_0c9b2588(acStack_c4,&iStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c3b503c;
  iVar14 = *(int *)(iStack_b0 + -0xc);
  bVar16 = (*(uint *)((int)auStack_ac + iVar14) & 0xb0) == 0x20;
  if (bVar16) {
    piVar4 = (int *)0x0;
  }
  uVar6 = 0x2cc0fc7c;
  if (bVar16) {
    iVar15 = 0xd;
    uVar6 = 0x2cc0fc89;
  }
  else {
    piVar4 = (int *)0xd;
    iVar15 = 0;
  }
  piVar11 = *(int **)((int)auStack_ac + iVar14 + 0x14);
  if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
    FUN_0c9b212c(puStack_d4,(int)auStack_ac + iVar14 + -4);
    piVar5 = (int *)FUN_0c9b67e0(puStack_d4,0x20120084);
    uStack_d8 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c9b60ec(puStack_d4);
    *(uint *)((int)auStack_64 + iVar14) = uStack_d8;
  }
  else {
    uStack_d8 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c3b5026:
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
  else {
    iVar7 = *(int *)((int)auStack_ac + iVar14 + 8);
    if (0xd < iVar7) {
      if ((iVar15 == 0) ||
         (iVar15 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0fc7c,0xd), iVar15 == 0xd)) {
        iVar15 = iVar7 + -0xd;
        if (iVar15 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar15 * '\x02');
          iVar7 = (int)&uStack_bc + 1;
        }
        else {
          uVar13 = iVar7 + 3U & 0xfffffff0;
          iVar7 = FUN_0c9c1e5c(uVar13);
          uStack_bc = uVar13 | 1;
          iStack_b8 = iVar15;
          iStack_b4 = iVar7;
        }
        iVar7 = func_0x0c596e18(iVar7,uStack_d8);
        *(undefined1 *)(iVar7 + iVar15) = 0;
        iVar8 = uStack_bc << 0x1f;
        iVar7 = iVar8;
        if (iVar8 < 0) {
          iVar7 = iStack_b4;
        }
        if (iVar8 >= 0) {
          iVar7 = (int)&uStack_bc + 1;
        }
        iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar7);
        if (iVar15 == iVar7) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c3b544c;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c3b5026;
    }
    if ((iVar15 != 0) &&
       (iVar15 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0fc7c,0xd), iVar15 != 0xd))
    goto LAB_0c3b5026;
LAB_0c3b544c:
    if (piVar4 == (int *)0x0) {
      *(undefined4 *)((int)auStack_ac + iVar14 + 8) = 0;
    }
    else {
      iVar15 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar6,0xd);
      if (iVar15 != 0xd) goto LAB_0c3b5026;
      *(undefined4 *)((int)auStack_ac + iVar14 + 8) = 0;
    }
  }
LAB_0c3b503c:
  FUN_0c9b27e8(acStack_c4);
  if (*(code **)(*piVar2 + 0x58) == (code *)0xc3a16ad) {
    if ((int)((uint)*(byte *)(piVar2 + 10) << 0x1f) < 0) {
      iVar14 = piVar2[0xc];
    }
    else {
      iVar14 = (int)piVar2 + 0x29;
    }
  }
  else {
    iVar14 = (**(code **)(*piVar2 + 0x58))(piVar2);
  }
  iVar15 = func_0x0c5975d8(iVar14);
  FUN_0c9b2588(acStack_c4,&iStack_b0);
  if (acStack_c4[0] != '\0') {
    iVar8 = *(int *)(iStack_b0 + -0xc);
    iVar7 = iVar14 + iVar15;
    if ((*(uint *)((int)auStack_ac + iVar8) & 0xb0) != 0x20) {
      iVar7 = iVar14;
    }
    piVar4 = *(int **)((int)auStack_ac + iVar8 + 0x14);
    if (*(uint *)((int)auStack_64 + iVar8) == 0xffffffff) {
      FUN_0c9b212c(puStack_d4,(int)auStack_ac + iVar8 + -4);
      piVar11 = (int *)FUN_0c9b67e0(puStack_d4,0x20120084);
      uStack_dc = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      FUN_0c9b60ec(puStack_d4);
      *(uint *)((int)auStack_64 + iVar8) = uStack_dc;
    }
    else {
      uStack_dc = *(uint *)((int)auStack_64 + iVar8) & 0xff;
    }
    if (piVar4 != (int *)0x0) {
      iVar9 = *(int *)((int)auStack_ac + iVar8 + 8);
      iVar10 = iVar7 - iVar14;
      if (iVar15 < iVar9) {
        if ((iVar10 < 1) ||
           (iVar12 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar14), iVar12 == iVar10)) {
          iVar9 = iVar9 - iVar15;
          if (iVar9 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar9 * '\x02');
            iVar10 = (int)&uStack_bc + 1;
          }
          else {
            uVar13 = iVar9 + 0x10U & 0xfffffff0;
            iVar10 = FUN_0c9c1e5c(uVar13);
            uStack_bc = uVar13 | 1;
            iStack_b8 = iVar9;
            iStack_b4 = iVar10;
          }
          uVar17 = func_0x0c596e18(iVar10,uStack_dc,iVar9);
          *(undefined1 *)((int)uVar17 + iVar9) = 0;
          bVar16 = (int)(uStack_bc << 0x1f) < 0;
          iVar10 = (int)((ulonglong)uVar17 >> 0x20);
          if (bVar16) {
            iVar10 = iStack_b4;
          }
          if (!bVar16) {
            iVar10 = (int)&uStack_bc + 1;
          }
          iVar10 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar10,iVar9);
          if (iVar10 == iVar9) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto LAB_0c3b547c;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      else if ((iVar10 < 1) ||
              (iVar9 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar14), iVar9 == iVar10)) {
LAB_0c3b547c:
        iVar14 = (iVar14 + iVar15) - iVar7;
        if ((iVar14 < 1) ||
           (iVar15 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar7,iVar14), iVar14 == iVar15)) {
          *(undefined4 *)((int)auStack_ac + iVar8 + 8) = 0;
          goto LAB_0c3b50f4;
        }
      }
    }
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
LAB_0c3b50f4:
  FUN_0c9b27e8(acStack_c4);
  if (*(code **)(*piVar2 + 0x50) == (code *)0xc3a16ed) {
    FUN_0c9c2d70(piVar2 + 10,0x2ccef414);
    FUN_0c3b0f18(puStack_d4,auStack_ac);
  }
  else {
    (**(code **)(*piVar2 + 0x50))(piVar2,0x2ccef414);
    FUN_0c3b0f18(puStack_d4,auStack_ac);
  }
LAB_0c3b4db4:
  uVar6 = FUN_0c3b109c(piVar2,param_1,iVar3,puStack_d4,param_6,param_5);
  if ((int)(uStack_bc << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
  }
  iStack_b0 = 0x2cda4388;
  auStack_ac[0xd] = 0x2cda439c;
  auStack_ac[0] = 0x2cda430c;
  if ((int)(auStack_ac[8] << 0x1f) < 0) {
    FUN_0c9c1eac(auStack_ac[10],auStack_ac[8] & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_ac);
  FUN_0c9b2570(&iStack_b0,0x2cda4370);
  FUN_0c9b2284(auStack_ac + 0xd);
  return uVar6;
}


