//  @ 0xc087094  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0872e6) */
/* WARNING: Removing unreachable block (ram,0x0c087252) */
/* WARNING: Removing unreachable block (ram,0x0c0873c2) */
/* WARNING: Removing unreachable block (ram,0x0c08734e) */
/* WARNING: Removing unreachable block (ram,0x0c087440) */
/* WARNING: Removing unreachable block (ram,0x0c0873ee) */
/* WARNING: Removing unreachable block (ram,0x0c0873fa) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c087094(undefined *param_1,undefined *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *****pppppiVar10;
  undefined *puVar11;
  int ******ppppppiVar12;
  undefined4 extraout_r1;
  uint uVar13;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  int ******ppppppiVar17;
  int *******pppppppiVar18;
  int *****pppppiVar19;
  int *******pppppppiVar20;
  int unaff_r7;
  undefined *unaff_r8;
  undefined *unaff_r9;
  int *piVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  int *****pppppiStack_68;
  uint uStack_64;
  int iStack_60;
  int *piStack_5c;
  int ******ppppppiStack_58;
  undefined4 uStack_54;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  
  cRam200b8b28 = '\0';
  iVar2 = FUN_0c064cc0(2,&UNK_0c1025b5);
  if (iVar2 == -1) {
    return 1;
  }
  iVar2 = 0;
  uStack_64 = 5;
  iStack_60 = 0;
  while( true ) {
    iVar14 = 0x2c5ea7f5;
    uVar23 = 0xc0870d1;
    iVar3 = FUN_0c06e7d6(param_1,param_2);
    pppppppiVar20 = pppppppiStack_50;
    puVar11 = (undefined *)(iVar3 + 1);
    if (puVar11 == (undefined *)0x0) break;
    if (0x74 < iVar3) goto LAB_0c08711e;
    if (0x6b < iVar3) {
      puVar16 = &UNK_0c087138;
      pppppiVar10 = (int *****)(iVar3 - 0x6cU);
      pppppiVar19 = (int *****)(int ****)0x0;
      switch((int ****)(iVar3 - 0x6cU)) {
      case (int ****)0x1:
      case (int ****)0x3:
      case (int ****)0x4:
      case (int ****)0x5:
      case (int ****)0x7:
        puVar16 = unaff_r9;
code_r0x0c107120:
        uVar23 = func_0x0c0fff94(0,puVar11);
        ppppppiVar17 = (int ******)func_0x0c434888();
        if ((int *******)ppppppiVar17 != pppppppiStack_50) {
          func_0x0c105334(0,param_2,0x2c64bc68);
        }
        func_0x0c100b6a(&stack0xffffffe8,uVar23,pppppppiStack_50);
        if (unaff_r8 <= puVar16) {
          func_0x0c100b5c(&stack0xffffffe8,1);
        }
code_r0x0c10715c:
        puVar11 = param_2;
        puVar16[unaff_r7] = 0xf5;
        pppppppiVar20 = (int *******)((int)pppppppiStack_50 + 1);
        puVar16 = puVar16 + 1;
code_r0x0c107116:
        iVar2 = iVar2 + (int)pppppppiVar20;
code_r0x0c106efa:
        param_1 = puVar11;
        if ((char)*piStack_5c == '\0') {
          func_0x0c0ffd6e(&stack0xffffffe8);
          return 1;
        }
        uVar9 = func_0x0c1060f0(&pppppppiStack_4c,iVar2,&piStack_5c,&uStack_54);
        ppppppiVar17 = uStack_54;
        iVar2 = iVar2 + (int)ppppppiStack_58 + (int)uStack_54;
        while (ppppppiVar12 = (int ******)((int)ppppppiStack_58 - 1), 0 < (int)ppppppiStack_58) {
          ppppppiStack_58 = ppppppiVar12;
          if (unaff_r8 <= puVar16) {
            uStack_64 = uVar9;
            func_0x0c100b5c(&stack0xffffffe8,1);
            uVar9 = uStack_64;
          }
          puVar16[unaff_r7] = 0xf5;
          puVar16 = puVar16 + 1;
        }
        puVar11 = param_1 + 1;
        ppppppiStack_58 = ppppppiVar12;
        switch(uVar9) {
        case 0:
          ppppppiStack_58 = ppppppiVar12;
          uVar24 = func_0x0c10543c(0,puVar11);
          uVar22 = (uint)((ulonglong)uVar24 >> 0x20);
          uVar9 = (uint)uVar24;
          if ((int)ppppppiVar17 < 8) {
            uVar15 = 1 << ((int)ppppppiVar17 * 8 - 1U & 0xff);
            uVar13 = 1 << ((int)ppppppiVar17 * 8 - 0x21U & 0xff) |
                     1U >> ((int)ppppppiVar17 * -8 + 0x21U & 0xff);
            iVar14 = -uVar13 - (uint)(uVar15 != 0);
            iVar3 = (uVar22 - iVar14) - (uint)(uVar9 < -uVar15);
            uVar24 = CONCAT44(iVar3,uVar9);
            if ((iVar3 < 0 !=
                 (SBORROW4(uVar22,iVar14) != SBORROW4(uVar22 - iVar14,(uint)(uVar9 < -uVar15)))) ||
               ((int)((uVar22 - uVar13) - (uint)(uVar9 < uVar15)) < 0 ==
                (SBORROW4(uVar22,uVar13) != SBORROW4(uVar22 - uVar13,(uint)(uVar9 < uVar15))))) {
              uStack_64 = uVar9;
              func_0x0c105334(0,puVar11,0x2c64b54d);
              uVar24 = CONCAT44(extraout_r1,uStack_64);
            }
          }
          pppppiStack_68 = (int *****)(uVar22 >> 0x1f);
          break;
        case 1:
          ppppppiStack_58 = ppppppiVar12;
          uVar24 = func_0x0c10543c(0,puVar11);
          uVar22 = (uint)((ulonglong)uVar24 >> 0x20);
          uVar9 = (uint)uVar24;
          if (((int)ppppppiVar17 < 8) &&
             (uVar13 = 1 << ((int)ppppppiVar17 * 8 & 0xffU), uVar24 = CONCAT44(uVar13,uVar9),
             uVar15 = 1 << ((int)ppppppiVar17 * 8 - 0x20U & 0xff) |
                      1U >> ((int)ppppppiVar17 * -8 + 0x20U & 0xff),
             uVar15 < uVar22 || uVar22 - uVar15 < (uint)(uVar13 <= uVar9))) {
            uStack_64 = uVar9;
            func_0x0c105334(0,puVar11,0x2c64bc0f);
            uVar24 = CONCAT44(extraout_r1_00,uStack_64);
          }
          pppppiStack_68 = (int *****)0x0;
          break;
        case 2:
          ppppppiStack_58 = ppppppiVar12;
          uVar23 = func_0x0c100b5c(&stack0xffffffe8,ppppppiVar17);
          uVar24 = func_0x0c100670(0,puVar11);
          if (ppppppiVar17 == (int ******)0x4) {
            uVar4 = func_0x0c4866c8();
            uVar24 = CONCAT44(uStack_40._4_4_,uVar4);
          }
          uStack_40 = uVar24;
          func_0x0c1059e0(uVar23,&uStack_40,ppppppiVar17,uStack_48);
          puVar16 = (undefined *)((int)ppppppiVar17 + (int)puVar16);
          goto code_r0x0c106efa;
        case 3:
          ppppppiStack_58 = ppppppiVar12;
          uVar23 = func_0x0c0fff94(0,puVar11,&pppppppiStack_50);
          if (ppppppiVar17 < pppppppiStack_50) {
            func_0x0c105334(0,puVar11,0x2c64bc21);
          }
          func_0x0c100b6a(&stack0xffffffe8,uVar23,pppppppiStack_50);
          while (ppppppiVar12 = (int ******)((int)pppppppiStack_50 + 1),
                bVar1 = pppppppiStack_50 < ppppppiVar17,
                pppppppiStack_50 = (int *******)ppppppiVar12, bVar1) {
            if (unaff_r8 <= puVar16) {
              func_0x0c100b5c(&stack0xffffffe8,1);
            }
            puVar16[unaff_r7] = 0xf5;
            puVar16 = puVar16 + 1;
          }
          goto code_r0x0c106efa;
        case 4:
          goto code_r0x0c1070cc;
        case 5:
          param_2 = puVar11;
          ppppppiStack_58 = ppppppiVar12;
          goto code_r0x0c107120;
        case 6:
          ppppppiStack_58 = ppppppiVar12;
          if (unaff_r8 <= puVar16) {
            func_0x0c100b5c(&stack0xffffffe8,1);
          }
          puVar11 = puVar16 + 1;
          iVar14 = unaff_r7;
code_r0x0c107184:
          puVar16[iVar14] = 0xf5;
          puVar16 = puVar11;
        case 7:
        case 8:
          puVar11 = param_1;
        default:
          goto code_r0x0c106efa;
        }
        func_0x0c106306(&stack0xffffffe8,(int)((ulonglong)uVar24 >> 0x20),(int)uVar24,uVar22);
        goto code_r0x0c106efa;
      case (int ****)0x2:
        goto code_r0x0c107184;
      case (int ****)0x6:
        goto code_r0x0c10715c;
      case (int ****)0x8:
        pppppppiStack_50 = (int *******)ppppppiStack_58;
        uStack_54 = (int ******)pppppppiVar20;
        pppppppiStack_4c = (int *******)&pppppiStack_68;
        uStack_48 = uVar23;
        if (uStack_64 != 0) {
          uVar23 = func_0x0c106ea8();
          func_0x0c0ffd9e(uVar23,0xfffffffe,1);
          return 2;
        }
        pppppiVar10 = pppppiStack_68;
        iVar14 = iStack_60;
        pppppiVar19 = pppppiStack_68;
        if (iStack_60 == 0) {
          return 1;
        }
      case (int ****)0x0:
        func_0x0c0ffe22(pppppiVar10,iVar14);
        iVar2 = func_0x0c105c3c(pppppiVar19,0xfffffffe,1);
        if (iVar2 == 0) {
          func_0x0c0ffd16(pppppiVar19,0xfffffffe);
        }
        return 1;
      }
      goto LAB_0c08711e;
    }
    if (iVar3 == 0x54) {
      iVar2 = 1;
    }
    else {
      if (iVar3 != 0x62) goto LAB_0c08711e;
      puVar8 = (undefined4 *)FUN_0c06f508();
      iStack_60 = FUN_0c065a9c(*puVar8,0);
      if (iStack_60 < 0) {
LAB_0c08711e:
        FUN_0c06b0e8(6,0x2c5ea92d);
        return 1;
      }
    }
  }
  iVar14 = FUN_0c06f508();
  if (*(int *)(iVar14 + 8) < (int)param_1) {
    iVar14 = FUN_0c06f508();
    uVar23 = *(undefined4 *)(param_2 + *(int *)(iVar14 + 8) * 4);
  }
  else {
    uVar23 = 0;
  }
  pppppppiStack_50 = (int *******)&pppppppiStack_50;
  pppppppiStack_4c = (int *******)&pppppppiStack_50;
  iVar14 = FUN_0c086f40(&pppppppiStack_50,uVar23);
  if (iVar14 < 1) {
    return 0;
  }
  if (iVar2 != 0) {
    uStack_48 = 0;
    uStack_44 = 1;
    FUN_0c06b0e8(6,0x2c5ea801);
    goto LAB_0c0871dc;
  }
  FUN_0c06b0e8(6,0x2c5ea84b,iVar14);
  for (pppppppiVar20 = pppppppiStack_4c; (int ********)pppppppiVar20 != &pppppppiStack_50;
      pppppppiVar20 = (int *******)pppppppiVar20[1]) {
    FUN_0c06b0e8(6,0x2c5ea864,*pppppppiVar20[2],pppppppiVar20[3]);
  }
  piVar5 = (int *)FUN_0c071170(iVar14 * 0x18);
  if (piVar5 == (int *)0x0) {
LAB_0c08727e:
    pppppppiVar20 = pppppppiStack_4c;
    pppppppiVar18 = (int *******)pppppppiStack_4c[1];
    while ((int ********)pppppppiVar20 != &pppppppiStack_50) {
      ppppppiVar17 = *pppppppiVar20;
      *pppppppiVar20[1] = (int *****)ppppppiVar17;
      ppppppiVar17[1] = (int *****)pppppppiVar20[1];
      *pppppppiVar20 = (int ******)0x0;
      pppppppiVar20[1] = (int ******)0x0;
      FUN_0c070790();
      pppppppiVar20 = pppppppiVar18;
      pppppppiVar18 = (int *******)pppppppiVar18[1];
    }
    return 0;
  }
  piStack_5c = (int *)FUN_0c07110c(iVar14,4);
  if (piStack_5c != (int *)0x0) {
    iVar2 = 0;
    for (pppppppiVar20 = pppppppiStack_4c; (int ********)pppppppiVar20 != &pppppppiStack_50;
        pppppppiVar20 = (int *******)pppppppiVar20[1]) {
      iVar3 = FUN_0c084b9c(pppppppiVar20[2],pppppppiVar20[3]);
      if (iVar3 < 0) {
        piVar5[iVar2 * 6] = -1;
        piVar5[iVar2 * 6 + 1] = 0;
      }
      else {
        piVar5[iVar2 * 6] = iVar3;
        piVar5[iVar2 * 6 + 1] = 1;
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = 0;
    iVar2 = uStack_64 * 1000;
    do {
      while( true ) {
        if (cRam200b8b28 != '\0') goto LAB_0c087424;
        iVar6 = func_0x0c2fe34c(piVar5,iVar14,iVar2);
        pppppppiVar20 = pppppppiStack_4c;
        piVar7 = piStack_5c;
        piVar21 = piVar5;
        if (iVar6 < 1) break;
        for (; (int ********)pppppppiVar20 != &pppppppiStack_50;
            pppppppiVar20 = (int *******)pppppppiVar20[1]) {
          if (piVar21[2] << 0x1f < 0) {
            iVar3 = iVar3 + 1;
            *piVar7 = *piVar7 + 1;
            FUN_0c083440(pppppppiVar20[2],*piVar21,
                         (int)&pppppiStack_68 - (*(ushort *)(pppppppiVar20[2] + 1) + 7 & 0xfffffff8)
                        );
          }
          piVar7 = piVar7 + 1;
          piVar21 = piVar21 + 6;
        }
      }
      piVar7 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar7 == 4);
    puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(6,0x2c5ea888,uStack_64,*puVar8);
LAB_0c087424:
    iVar2 = 0;
    for (pppppppiVar20 = pppppppiStack_4c; (int ********)pppppppiVar20 != &pppppppiStack_50;
        pppppppiVar20 = (int *******)pppppppiVar20[1]) {
      if (piVar5[iVar2] < 0) {
        FUN_0c06b0e8(6,0x2c5ea8c4,*pppppppiVar20[2],pppppppiVar20[3]);
      }
      else {
        if (iStack_60 != 0) {
          func_0x0c2fe1b4(piVar5[iVar2],0xa82,0);
        }
        FUN_0c083436(piVar5[iVar2]);
        FUN_0c06b0e8(6,0x2c5ea8e6,*pppppppiVar20[2],pppppppiVar20[3]);
      }
      iVar2 = iVar2 + 6;
    }
    FUN_0c06b0e8(6,0x2c5ea905,iVar3,iVar3);
    FUN_0c070790(piVar5);
    piVar5 = piStack_5c;
  }
  FUN_0c070790(piVar5);
  goto LAB_0c08727e;
LAB_0c0871dc:
  iVar2 = func_0x0c2fe34c(&uStack_48,1,1000);
  if ((0 < iVar2) && (iVar2 = func_0x0c2ff458(0,(int)&uStack_54 + 3,1), 0 < iVar2))
  goto LAB_0c08727e;
  FUN_0c06b0e8(6,0x2c5ea808);
  uVar4 = FUN_0c083420(&pppppppiStack_50);
  FUN_0c06b0e8(6,0x2c5ea80d,uVar4);
  FUN_0c06b0e8(6,0x2c5ea825,0x1e,0x2c76ea1b);
  iVar2 = FUN_0c086f40(&pppppppiStack_50,uVar23);
  if (iVar2 < 0) goto LAB_0c08727e;
  FUN_0c06b0e8(6,0x2c5ea845);
  goto LAB_0c0871dc;
code_r0x0c1070cc:
  ppppppiStack_58 = ppppppiVar12;
  uVar24 = func_0x0c0fff94(0,puVar11,&pppppppiStack_50);
  uVar23 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if (((int)ppppppiVar17 < 4) &&
     ((int ******)(1 << (((uint)ppppppiVar17 & 0x1f) << 3)) <= pppppppiStack_50)) {
    func_0x0c105334(0,puVar11,0x2c64bc3f);
    uVar23 = extraout_r1_01;
  }
  pppppiStack_68 = (int *****)0x0;
  func_0x0c106306(&stack0xffffffe8,uVar23,pppppppiStack_50,0);
  func_0x0c100b6a(&stack0xffffffe8,(int)uVar24,pppppppiStack_50);
  pppppppiVar20 = pppppppiStack_50;
  goto code_r0x0c107116;
}


