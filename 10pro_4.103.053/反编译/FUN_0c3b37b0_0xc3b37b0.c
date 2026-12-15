// FUN_0c3b37b0 @ 0xc3b37b0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c3b37b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_d8;
  uint uStack_d4;
  undefined4 *puStack_cc;
  char acStack_c4 [8];
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = param_7;
  if ((iRam201034a8 == 0) || (iVar2 = FUN_0c21a478(param_3,param_4,iRam201034a8), iVar2 == 0)) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f5fc,0x117,0x2cc0f678,0x2cc0f60c,0x2cd054b0,0x2cc0d160);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc3b3f8a);
    (*pcVar1)();
  }
  iVar13 = *(int *)(*(int *)(iVar2 + 0x1c) + 8);
  iVar12 = *(int *)(iVar13 + 0x18) + iVar3 * 0xc;
  iVar3 = FUN_0c3b35f4(iVar2,param_1,iVar12,&param_5);
  if (iVar3 == 0) {
    return 0;
  }
  aiStack_b0[0] = 0x2cda4350;
  iVar14 = 0;
  aiStack_b0[0xe] = 0x2cda4364;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0] = 0x2cda4388;
  aiStack_b0[0xe] = 0x2cda439c;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x10;
  aiStack_b0[1] = 0x2cda430c;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  FUN_0c9b2588(acStack_c4,aiStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c3b386c;
  iVar16 = *(int *)(aiStack_b0[0] + -0xc);
  iVar14 = (int)aiStack_b0 + iVar16;
  piVar9 = *(int **)((int)aiStack_b0 + iVar16 + 0x18U);
  uVar6 = 0x2cc0e694;
  if ((*(uint *)((int)aiStack_b0 + iVar16 + 4U) & 0xb0) == 0x20) {
    iVar11 = 0;
    iVar7 = 9;
    uVar6 = 0x2cc0e69d;
  }
  else {
    iVar11 = 9;
    iVar7 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar16) == 0xffffffff) {
    FUN_0c9b212c(&uStack_bc,iVar14);
    piVar5 = (int *)FUN_0c9b67e0(&uStack_bc,0x20120084);
    uStack_d4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c9b60ec(&uStack_bc);
    *(uint *)((int)auStack_64 + iVar16) = uStack_d4;
  }
  else {
    uStack_d4 = *(uint *)((int)auStack_64 + iVar16) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c3b3c08:
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar8 = *(int *)((int)aiStack_b0 + iVar16 + 0xcU);
    if (9 < iVar8) {
      if ((iVar7 == 0) || (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc0e694,9), iVar7 == 9))
      {
        iVar7 = iVar8 + -9;
        if (iVar7 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar7 * '\x02');
          iVar8 = (int)&uStack_bc + 1;
        }
        else {
          uVar15 = iVar8 + 7U & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar15);
          uStack_bc = uVar15 | 1;
          iStack_b8 = iVar7;
          iStack_b4 = iVar8;
        }
        iVar8 = func_0x0c596e18(iVar8,uStack_d4);
        *(undefined1 *)(iVar8 + iVar7) = 0;
        bVar17 = (int)(uStack_bc << 0x1f) < 0;
        iVar8 = 0;
        if (bVar17) {
          iVar8 = iStack_b4;
        }
        if (!bVar17) {
          iVar8 = (int)&uStack_bc + 1;
        }
        iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8);
        if (iVar7 == iVar8) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c3b3d2c;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c3b3c08;
    }
    if ((iVar7 != 0) && (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc0e694,9), iVar7 != 9))
    goto LAB_0c3b3c08;
LAB_0c3b3d2c:
    if (iVar11 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar16 + 0xcU) = 0;
    }
    else {
      iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar6,9);
      if (iVar11 != 9) goto LAB_0c3b3c08;
      *(undefined4 *)((int)aiStack_b0 + iVar16 + 0xcU) = 0;
    }
  }
LAB_0c3b386c:
  puStack_cc = &uStack_bc;
  FUN_0c9b27e8(acStack_c4);
  iVar16 = *(int *)(iVar13 + 4);
  iVar13 = func_0x0c5975d8(iVar16);
  FUN_0c9b2588(acStack_c4,aiStack_b0);
  if (acStack_c4[0] != '\0') {
    iVar7 = *(int *)(aiStack_b0[0] + -0xc);
    iVar14 = (int)aiStack_b0 + iVar7;
    iVar11 = iVar16 + iVar13;
    if ((*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) != 0x20) {
      iVar11 = iVar16;
    }
    piVar9 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
      FUN_0c9b212c(puStack_cc,iVar14);
      piVar5 = (int *)FUN_0c9b67e0(puStack_cc,0x20120084);
      uStack_d8 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c9b60ec(puStack_cc);
      *(uint *)((int)auStack_64 + iVar7) = uStack_d8;
    }
    else {
      uStack_d8 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar10 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
      iVar8 = iVar11 - iVar16;
      if (iVar13 < iVar10) {
        if ((iVar8 < 1) || (iVar4 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar16), iVar4 == iVar8)) {
          iVar10 = iVar10 - iVar13;
          if (iVar10 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar10 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar15 = iVar10 + 0x10U & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar15);
            uStack_bc = uVar15 | 1;
            iStack_b8 = iVar10;
            iStack_b4 = iVar8;
          }
          uVar18 = func_0x0c596e18(iVar8,uStack_d8,iVar10);
          *(undefined1 *)((int)uVar18 + iVar10) = 0;
          bVar17 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar18 >> 0x20);
          if (bVar17) {
            iVar8 = iStack_b4;
          }
          if (!bVar17) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8,iVar10);
          if (iVar8 == iVar10) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto LAB_0c3b3c30;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      else if ((iVar8 < 1) ||
              (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar16), iVar10 == iVar8)) {
LAB_0c3b3c30:
        iVar13 = (iVar16 + iVar13) - iVar11;
        if ((iVar13 < 1) ||
           (iVar16 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar11,iVar13), iVar13 == iVar16)) {
          *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
          goto LAB_0c3b3910;
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c3b3910:
  FUN_0c9b27e8(acStack_c4);
  FUN_0c9b2588(acStack_c4,aiStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c3b3a0c;
  iVar13 = *(int *)(aiStack_b0[0] + -0xc);
  bVar17 = (*(uint *)((int)aiStack_b0 + iVar13 + 4U) & 0xb0) == 0x20;
  if (bVar17) {
    iVar14 = 0xb;
  }
  uVar6 = 0x2cc0e6a0;
  if (bVar17) {
    iVar16 = 0;
    uVar6 = 0x2cc0e6ab;
  }
  else {
    iVar16 = 0xb;
    iVar14 = 0;
  }
  piVar9 = *(int **)((int)aiStack_b0 + iVar13 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar13) == 0xffffffff) {
    FUN_0c9b212c(puStack_cc,(int)aiStack_b0 + iVar13);
    piVar5 = (int *)FUN_0c9b67e0(puStack_cc,0x20120084);
    uStack_d4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c9b60ec(puStack_cc);
    *(uint *)((int)auStack_64 + iVar13) = uStack_d4;
  }
  else {
    uStack_d4 = *(uint *)((int)auStack_64 + iVar13) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c3b39f6:
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar11 = *(int *)((int)aiStack_b0 + iVar13 + 0xcU);
    if (0xb < iVar11) {
      if ((iVar14 == 0) ||
         (iVar14 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc0e6a0,0xb), iVar14 == 0xb)) {
        iVar14 = iVar11 + -0xb;
        if (iVar14 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar14 * '\x02');
          iVar11 = (int)&uStack_bc + 1;
        }
        else {
          uVar15 = iVar11 + 5U & 0xfffffff0;
          iVar11 = FUN_0c9c1e5c(uVar15);
          uStack_bc = uVar15 | 1;
          iStack_b8 = iVar14;
          iStack_b4 = iVar11;
        }
        iVar11 = func_0x0c596e18(iVar11,uStack_d4);
        *(undefined1 *)(iVar11 + iVar14) = 0;
        bVar17 = (int)(uStack_bc << 0x1f) < 0;
        iVar11 = 0;
        if (bVar17) {
          iVar11 = iStack_b4;
        }
        if (!bVar17) {
          iVar11 = (int)&uStack_bc + 1;
        }
        iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar11);
        if (iVar14 == iVar11) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c3b3d6a;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c3b39f6;
    }
    if ((iVar14 != 0) &&
       (iVar14 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc0e6a0,0xb), iVar14 != 0xb))
    goto LAB_0c3b39f6;
LAB_0c3b3d6a:
    if (iVar16 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar13 + 0xcU) = 0;
    }
    else {
      iVar14 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar6,0xb);
      if (iVar14 != 0xb) goto LAB_0c3b39f6;
      *(undefined4 *)((int)aiStack_b0 + iVar13 + 0xcU) = 0;
    }
  }
LAB_0c3b3a0c:
  FUN_0c9b27e8(acStack_c4);
  iVar13 = *(int *)(iVar12 + 4);
  iVar12 = func_0x0c5975d8(iVar13);
  FUN_0c9b2588(acStack_c4,aiStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c3b3aaa;
  iVar16 = *(int *)(aiStack_b0[0] + -0xc);
  iVar14 = iVar13 + iVar12;
  if ((*(uint *)((int)aiStack_b0 + iVar16 + 4U) & 0xb0) != 0x20) {
    iVar14 = iVar13;
  }
  piVar9 = *(int **)((int)aiStack_b0 + iVar16 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar16) == 0xffffffff) {
    FUN_0c9b212c(puStack_cc,(int)aiStack_b0 + iVar16);
    piVar5 = (int *)FUN_0c9b67e0(puStack_cc,0x20120084);
    uStack_d4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c9b60ec(puStack_cc);
    *(uint *)((int)auStack_64 + iVar16) = uStack_d4;
  }
  else {
    uStack_d4 = *(uint *)((int)auStack_64 + iVar16) & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar7 = *(int *)((int)aiStack_b0 + iVar16 + 0xcU);
    iVar11 = iVar14 - iVar13;
    if (iVar12 < iVar7) {
      if ((iVar11 < 1) || (iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar13), iVar8 == iVar11)) {
        iVar7 = iVar7 - iVar12;
        if (iVar7 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar7 * '\x02');
          iVar11 = (int)&uStack_bc + 1;
        }
        else {
          uVar15 = iVar7 + 0x10U & 0xfffffff0;
          iVar11 = FUN_0c9c1e5c(uVar15);
          uStack_bc = uVar15 | 1;
          iStack_b8 = iVar7;
          iStack_b4 = iVar11;
        }
        uVar18 = func_0x0c596e18(iVar11,uStack_d4,iVar7);
        *(undefined1 *)((int)uVar18 + iVar7) = 0;
        bVar17 = (int)(uStack_bc << 0x1f) < 0;
        iVar11 = (int)((ulonglong)uVar18 >> 0x20);
        if (bVar17) {
          iVar11 = iStack_b4;
        }
        if (!bVar17) {
          iVar11 = (int)&uStack_bc + 1;
        }
        iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar11,iVar7);
        if (iVar11 == iVar7) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c3b3c62;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
    }
    else if ((iVar11 < 1) || (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar13), iVar7 == iVar11)
            ) {
LAB_0c3b3c62:
      iVar12 = (iVar13 + iVar12) - iVar14;
      if ((iVar12 < 1) ||
         (iVar13 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar14,iVar12), iVar12 == iVar13)) {
        *(undefined4 *)((int)aiStack_b0 + iVar16 + 0xcU) = 0;
        goto LAB_0c3b3aaa;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c3b3aaa:
  FUN_0c9b27e8(acStack_c4);
  FUN_0c3b0f18(puStack_cc,aiStack_b0 + 1);
  uVar6 = FUN_0c3b109c(iVar2,param_1,iVar3,puStack_cc,&param_5,1);
  if ((int)(uStack_bc << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_b4,uStack_bc & 0xfffffffe);
  }
  aiStack_b0[0] = 0x2cda4388;
  aiStack_b0[0xe] = 0x2cda439c;
  aiStack_b0[1] = 0x2cda430c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b2570(aiStack_b0,0x2cda4370);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  return uVar6;
}


