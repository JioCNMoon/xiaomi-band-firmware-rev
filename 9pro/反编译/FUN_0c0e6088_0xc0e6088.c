//  @ 0xc0e6088  (thumb)

uint * FUN_0c0e6088(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  char **ppcVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  char **ppcVar13;
  undefined4 uVar14;
  char *pcVar15;
  char cVar16;
  int iVar17;
  char **ppcVar18;
  uint *puVar19;
  int *piVar20;
  char *unaff_r11;
  char *pcStack_e8;
  char *pcStack_e4;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  char **ppcStack_c0;
  int iStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  char *pcStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  
  uStack_dc = param_4;
  uStack_d8 = param_4;
  uStack_d4 = param_4;
  uStack_d0 = param_4;
  func_0x0c4349c0(&ppcStack_c0,0,0x18);
  uStack_b8 = 0x150;
  uStack_b4 = 0x1e0;
  uStack_b0 = 10;
  uStack_ac = 100;
  uVar10 = uStack_b8;
  uVar3 = uStack_b4;
  uVar4 = uStack_b0;
  uVar5 = uStack_ac;
  while( true ) {
    while (uStack_ac = uVar5, uStack_b0 = uVar4, uStack_b4 = uVar3, uStack_b8 = uVar10,
          iVar6 = func_0x0c06e7d6(param_1,param_2,0x2c6406e2), ppcVar18 = ppcStack_c0, iVar6 != -1)
    {
      if (iVar6 == 0x70) goto LAB_0c0e6130;
      uVar10 = uStack_b8;
      uVar3 = uStack_b4;
      uVar4 = uStack_b0;
      uVar5 = uStack_ac;
      if (iVar6 < 0x71) {
        if (iVar6 == 0x3f) {
          iVar6 = func_0x0c06f508();
          uVar12 = *(undefined4 *)(iVar6 + 0xc);
          uVar7 = 0x2c6406c6;
          goto LAB_0c0e6162;
        }
        if (iVar6 == 0x66) {
          piVar11 = (int *)func_0x0c06f508();
          iStack_bc = *piVar11;
          uVar10 = uStack_b8;
          uVar3 = uStack_b4;
          uVar4 = uStack_b0;
          uVar5 = uStack_ac;
        }
      }
      else if (iVar6 == 0x73) {
        puVar8 = (undefined4 *)func_0x0c06f508();
        iVar6 = func_0x0c0674b4(*puVar8,0x2c64069b,&uStack_dc,&uStack_d8);
        if (((iVar6 != 2) || ((int)uStack_dc < 1)) ||
           (uVar10 = uStack_dc, uVar3 = uStack_d8, uVar4 = uStack_b0, uVar5 = uStack_ac,
           (int)uStack_d8 < 1)) {
          puVar8 = (undefined4 *)func_0x0c06f508();
          uVar12 = *puVar8;
          uVar7 = 0x2c6406a1;
          goto LAB_0c0e6162;
        }
      }
      else if (iVar6 == 0x74) {
        puVar8 = (undefined4 *)func_0x0c06f508();
        ppcStack_c0 = (char **)func_0x0c0657ec(*puVar8,&pcStack_a8,0x10);
        uVar10 = uStack_b8;
        uVar3 = uStack_b4;
        uVar4 = uStack_b0;
        uVar5 = uStack_ac;
        if (*pcStack_a8 != '\0') {
          puVar8 = (undefined4 *)func_0x0c06f508();
          func_0x0c06a09c(0x2c64065c,0x74,*puVar8);
          goto LAB_0c0e612a;
        }
      }
    }
    if (ppcStack_c0 != (char **)0x0) break;
    uVar7 = 0x2c64074f;
    param_1 = 0;
    while( true ) {
      func_0x0c4567a0(uVar7);
LAB_0c0e6130:
      puVar8 = (undefined4 *)func_0x0c06f508();
      iVar6 = func_0x0c0674b4(*puVar8,0x2c5e1e5d,&uStack_d4,&uStack_d0);
      if (((iVar6 == 2) && (-1 < (int)uStack_d4)) &&
         (uVar10 = uStack_b8, uVar3 = uStack_b4, uVar4 = uStack_d4, uVar5 = uStack_d0,
         -1 < (int)uStack_d0)) break;
      puVar8 = (undefined4 *)func_0x0c06f508();
      uVar12 = *puVar8;
      uVar7 = 0x2c64067b;
LAB_0c0e6162:
      func_0x0c06a09c(uVar7,uVar12);
LAB_0c0e612a:
      uVar7 = *param_2;
    }
  }
  puVar8 = (undefined4 *)func_0x0c07110c(1,0x3c);
  puVar19 = (uint *)0xffffffff;
  if (puVar8 != (undefined4 *)0x0) goto LAB_0c0e61bc;
  uVar7 = 0x43;
  do {
    uVar12 = 0x2c63f304;
LAB_0c0e61b8:
    func_0x0c064b8a(uVar12,uVar7,0);
LAB_0c0e61bc:
    if ((int)ppcVar18 << 0x1b < 0) {
      if (((uint)ppcVar18 & 0x11) == 0x11) {
        iVar6 = FUN_0c0e1124(0x2c5d9e19);
        if (iVar6 == 0) goto LAB_0c0e6206;
        iVar17 = puVar8[8];
        puVar8[iVar17 + 6] = iVar6;
        puVar8[8] = iVar17 + 1;
      }
      if (((uint)ppcVar18 & 0x12) == 0x12) {
        uVar12 = 0x2c5d9e25;
        uVar7 = 0x12;
LAB_0c0e61e6:
        iVar6 = FUN_0c0e1124(uVar12,uVar7);
        if (iVar6 == 0) goto LAB_0c0e6206;
        iVar17 = puVar8[8];
        puVar8[iVar17 + 6] = iVar6;
        puVar8[8] = iVar17 + 1;
      }
    }
    else {
      if ((int)ppcVar18 << 0x1f < 0) {
        iVar6 = FUN_0c0e1124(0x2c6406eb,1);
        if (iVar6 == 0) goto LAB_0c0e6206;
        iVar17 = puVar8[8];
        puVar8[iVar17 + 6] = iVar6;
        puVar8[8] = iVar17 + 1;
      }
      ppcVar18 = (char **)((int)ppcVar18 << 0x1e);
      if ((int)ppcVar18 < 0) {
        uVar7 = 2;
        uVar12 = 0x2c5d9fdb;
        goto LAB_0c0e61e6;
      }
    }
    if (puVar8[8] == 0) {
      FUN_0c0e10e4(3,0x2c641749,0x2c6406f7);
LAB_0c0e6206:
      FUN_0c0e127c(puVar8);
      return puVar19;
    }
    if ((int)puVar8[8] < 3) {
      ppcVar18 = &pcStack_a8;
      FUN_0c0e10e4(1,0x2c641749,0x2c652c73);
      func_0x0c4349c0(ppcVar18,0,0x14);
      pcStack_a8 = (char *)((uint)pcStack_a8 & 0xffffff00);
      uStack_a4 = uStack_b8;
      uStack_a0 = uStack_b4;
      uStack_9c = uStack_b0;
      uStack_98 = uStack_ac;
      *puVar8 = pcStack_a8;
      puVar8[1] = uStack_b8;
      puVar8[2] = uStack_b4;
      puVar8[3] = uStack_b0;
      puVar8[4] = uStack_ac;
      func_0x0c06a09c(0x2c640712,uStack_b8,uStack_b4,0x2c640657);
      func_0x0c06a09c(0x2c64072c,uStack_9c,uStack_98);
      iVar6 = iStack_bc;
      if ((int)ppcStack_c0 << 0x1b < 0) {
        if (iStack_bc == 0) {
          FUN_0c0e107c(puVar8,0);
        }
        else {
          FUN_0c0e107c(puVar8,2);
          iVar6 = FUN_0c0e1480(puVar8,iVar6);
          if (iVar6 == 0) goto LAB_0c0e6206;
        }
      }
      else {
        FUN_0c0e107c(puVar8,1);
        iVar6 = FUN_0c0e1480(puVar8,0x2c640749);
        if (iVar6 == 0) goto LAB_0c0e6206;
        puVar8[3] = uStack_9c;
        puVar8[4] = uStack_9c;
      }
LAB_0c0e62e2:
      uRam200b78b8 = FUN_0c0e10b8();
      cVar16 = *(char *)(puVar8 + 5);
      if (cVar16 == '\x01') {
        puVar19 = (uint *)puVar8[8];
        func_0x0c4349c0(ppcVar18,0,0x30);
        piVar20 = puVar8 + 5;
        piVar11 = piVar20;
        ppcVar13 = ppcVar18;
        for (iVar6 = 0; iVar6 < (int)puVar19; iVar6 = iVar6 + 1) {
          piVar11 = piVar11 + 1;
          *(undefined1 *)(*piVar11 + 5) = 0;
          *ppcVar13 = *(char **)*piVar11;
          ppcVar13[1] = (char *)0x3;
          ppcVar13 = ppcVar13 + 6;
        }
        iVar6 = func_0x0c2fe34c(ppcVar18,puVar19,0xffffffff);
        if (-1 < iVar6) {
          iVar17 = 0;
          iVar6 = iVar17;
          ppcVar13 = ppcVar18;
          for (; iVar17 < (int)puVar19; iVar17 = iVar17 + 1) {
            ppcVar1 = ppcVar13 + 2;
            ppcVar13 = ppcVar13 + 6;
            if (((uint)*ppcVar1 & 3) != 0) {
              iVar6 = iVar6 + 1;
              *(undefined1 *)(puVar8[iVar17 + 6] + 5) = 1;
            }
          }
          if (iVar6 == 0) goto LAB_0c0e6338;
          for (iVar6 = 0; iVar6 < (int)puVar8[8]; iVar6 = iVar6 + 1) {
            piVar20 = piVar20 + 1;
            puVar9 = (undefined4 *)*piVar20;
            if (*(char *)((int)puVar9 + 5) != '\0') {
              puVar19 = (uint *)(uint)*(byte *)(puVar9 + 1);
              if (puVar19 == (uint *)0x1) {
                iVar17 = func_0x0c2ff458(*puVar9,ppcVar18,0x20);
                if (iVar17 != 0x20) goto LAB_0c0e64de;
                pcVar15 = (char *)(uStack_a0 >> 8 & 3);
                if ((uStack_a0 & 0x300) == 0) {
                  if ((int)((uStack_a0 >> 8) << 0x1d) < 0) {
                    unaff_r11 = pcVar15;
                    pcStack_e8 = pcVar15;
                    pcStack_e4 = pcVar15;
                  }
                }
                else {
                  unaff_r11 = (char *)(int)uStack_a0._2_2_;
                  pcStack_e8 = (char *)(int)(short)uStack_9c;
                  pcStack_e4 = (char *)0x1;
                }
              }
              else if ((puVar19 != (uint *)0x2) ||
                      (iVar17 = func_0x0c2ff458(*puVar9,ppcVar18,4), unaff_r11 = pcStack_a8,
                      iVar17 != 4)) {
LAB_0c0e64de:
                uVar7 = 3;
                uVar14 = 0x2c640773;
                uVar12 = 0x2c641790;
                goto LAB_0c0e633e;
              }
              if (*(char *)(puVar9 + 1) == '\x01') {
                uVar7 = 0x2c63f34f;
                if (pcStack_e4 == (char *)0x0) {
                  uVar7 = 0x2c63f357;
                }
                FUN_0c0e10e4(0,0x2c641790,0x2c640783,uVar7,unaff_r11,pcStack_e8);
              }
              else if (*(char *)(puVar9 + 1) == '\x02') {
                FUN_0c0e10e4(0,0x2c641790,0x2c63f35f,unaff_r11);
              }
              puVar9 = (undefined4 *)puVar8[9];
              if (puVar9 != (undefined4 *)0x0) {
                if (*(char *)(puVar9 + 1) != '\0') {
                  uVar7 = 0xdb;
                  goto LAB_0c0e6470;
                }
                uVar7 = FUN_0c0e10b8();
                if (((uint)puVar19 & 0xffffffef) == 1) {
                  iVar17 = func_0x0c068350(ppcVar18,0x80,0x2c64033b,uVar7,puVar19,unaff_r11,
                                           pcStack_e8,pcStack_e4);
                }
                else {
                  if (((uint)puVar19 & 0xffffffef) != 2) goto LAB_0c0e64ba;
                  iVar17 = func_0x0c068350(ppcVar18,0x80,0x2c640352,uVar7,puVar19,unaff_r11);
                }
                if (0 < iVar17) {
                  func_0x0c2ff0fc(*puVar9,ppcVar18,iVar17);
                }
              }
            }
LAB_0c0e64ba:
          }
          goto LAB_0c0e62e2;
        }
        puVar9 = (undefined4 *)func_0x0c064120();
        FUN_0c0e10e4(2,0x2c64169d,0x2c640756,*puVar9);
LAB_0c0e6338:
        uVar7 = 2;
        uVar14 = 0x2c64075f;
        uVar12 = 0x2c641790;
LAB_0c0e633e:
        FUN_0c0e10e4(uVar7,uVar12,uVar14);
        goto LAB_0c0e6342;
      }
      if (cVar16 == '\0') {
        piVar11 = puVar8 + 5;
        for (puVar19 = (uint *)0x0; (int)puVar19 < (int)puVar8[8];
            puVar19 = (uint *)((int)puVar19 + 1)) {
          piVar11 = piVar11 + 1;
          iVar6 = *piVar11;
          if (iVar6 == 0) {
            uVar7 = 0x11f;
            uVar12 = 0x2c63f31f;
            goto LAB_0c0e61b8;
          }
          bVar2 = *(byte *)(iVar6 + 4);
          uVar10 = bVar2 & 1;
          pcStack_a8 = (char *)CONCAT31(pcStack_a8._1_3_,bVar2);
          if ((bVar2 & 1) == 0) {
            if ((int)((uint)bVar2 << 0x1e) < 0) {
              uStack_a4 = 1;
              FUN_0c0e11d8(iVar6,ppcVar18);
              uStack_d0 = 0;
              uStack_cc = 0;
              uStack_c8 = 100000000;
              iVar17 = func_0x0c45f23c(&uStack_d0,uVar10);
              uStack_a4 = uVar10;
              FUN_0c0e11d8(iVar6,ppcVar18);
              uVar7 = 1;
              if (iVar17 < 0) {
                uVar14 = 0x2c64079e;
                uVar12 = 0x2c64172d;
                goto LAB_0c0e633e;
              }
            }
            else {
              FUN_0c0e10e4(2,0x2c64172d,0x2c6407b3);
            }
          }
          else {
            iVar17 = puVar8[2];
            uStack_a4 = FUN_0c0e1094(0,puVar8[1] + -1);
            uStack_a0 = FUN_0c0e1094(0,iVar17 + -1);
            iVar17 = func_0x0c0653c0();
            uStack_9c = (uint)(0x31 < iVar17 % 0x65);
            FUN_0c0e11d8(iVar6,ppcVar18);
          }
        }
LAB_0c0e6534:
        uVar10 = FUN_0c0e1094(puVar8[3],puVar8[4]);
        if (-1 < (int)uVar10) {
          if (uVar10 == 0) goto LAB_0c0e62e2;
          pcStack_a8 = (char *)(uVar10 / 1000);
          puVar19 = (uint *)0x0;
          uStack_a4 = 0;
          uStack_a0 = (uVar10 % 1000) * 1000000;
          uStack_d0 = 0;
          func_0x0c064a32(&uStack_d0,0x14);
          iVar6 = func_0x0c03d84c(&uStack_d0,0,ppcVar18);
          if (iVar6 < 0) {
            piVar11 = (int *)func_0x0c064120();
            *piVar11 = -iVar6;
            piVar11 = (int *)func_0x0c064120();
            if (*piVar11 != 4) {
              if (*piVar11 == 0xb) goto LAB_0c0e62e2;
              func_0x0c06a09c(0x2c64082a);
            }
          }
          else if (iVar6 == 0x14) {
            func_0x0c06a09c(0x2c640844);
            pcStack_a8 = (char *)0x0;
            func_0x0c064a32(ppcVar18,0x12);
            puVar19 = (uint *)func_0x0c03d84c(ppcVar18,0,0);
            if (-1 < (int)puVar19) {
              func_0x0c06a09c(0x2c640853);
              goto LAB_0c0e62e2;
            }
            piVar11 = (int *)func_0x0c064120();
            *piVar11 = -(int)puVar19;
          }
        }
LAB_0c0e6342:
        FUN_0c0e127c(puVar8);
        return (uint *)0x0;
      }
      if (cVar16 == '\x02') {
        if (puVar8[9] == 0) {
          uVar7 = 0xcd;
          uVar12 = 0x2c6407cd;
          goto LAB_0c0e61b8;
        }
        puVar19 = &uStack_d0;
        if (puVar8[0xe] != 0) {
          uStack_d0 = puVar8[10];
          uStack_cc = puVar8[0xb];
          uStack_c8 = puVar8[0xc];
          iVar6 = puVar8[0xd];
          uStack_d8 = puVar8[0xe];
          iStack_c4 = iVar6;
LAB_0c0e66a2:
          iVar6 = FUN_0c0e59ec(puVar8[9],ppcVar18,&uStack_d4,iVar6);
          if (iVar6 == 0) {
            puVar8[0xe] = uStack_d4;
            puVar8[10] = pcStack_a8;
            puVar8[0xb] = uStack_a4;
            puVar8[0xc] = uStack_a0;
            puVar8[0xd] = uStack_9c;
          }
          else {
            if (iVar6 != 1) {
              uVar7 = 0x2c6407f6;
              goto LAB_0c0e6680;
            }
            FUN_0c0e10e4(2,0x2c6416b6,0x2c6263e1,1);
            uStack_d4 = uStack_d8;
            func_0x0c4349c0(puVar8 + 10,0,0x14);
            puVar9 = (undefined4 *)puVar8[9];
            if (puVar9 == (undefined4 *)0x0) {
              uVar7 = 0x157;
LAB_0c0e6470:
              uVar12 = 0x2c63f379;
              goto LAB_0c0e61b8;
            }
            func_0x0c2fe1f4(*puVar9,puVar9,0,0,0);
          }
          piVar11 = puVar8 + 5;
          for (iVar6 = 0; iVar6 < (int)puVar8[8]; iVar6 = iVar6 + 1) {
            piVar11 = piVar11 + 1;
            if ((uint)*(byte *)(*piVar11 + 4) == (uStack_d0 & 0xff | 0x10)) {
              FUN_0c0e11d8(*piVar11,puVar19);
              goto LAB_0c0e67d6;
            }
          }
          FUN_0c0e10e4(2,0x2c6416f4,0x2c6407b3);
LAB_0c0e67d6:
          puVar8[3] = uStack_d4 - uStack_d8;
          puVar8[4] = uStack_d4 - uStack_d8;
          goto LAB_0c0e6534;
        }
        iVar6 = FUN_0c0e59ec(puVar8[9],puVar19,&uStack_d8);
        if (iVar6 == 0) goto LAB_0c0e66a2;
        uVar7 = 0x2c6407db;
LAB_0c0e6680:
        FUN_0c0e10e4(3,0x2c6416b6,uVar7,iVar6);
        cVar16 = '\0';
        uVar12 = 0x2c640805;
        uVar7 = 0x2c6416f4;
      }
      else {
        uVar12 = 0x2c64081b;
        uVar7 = 0x2c641769;
      }
      FUN_0c0e10e4(3,uVar7,uVar12,cVar16);
      goto LAB_0c0e6342;
    }
    uVar7 = 0x56;
  } while( true );
}


