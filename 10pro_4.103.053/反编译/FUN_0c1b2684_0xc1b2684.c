// FUN_0c1b2684 @ 0xc1b2684  (thumb)

/* WARNING: Instruction at (ram,0x0c1b2388) overlaps instruction at (ram,0x0c1b2386)
    */

undefined4 * FUN_0c1b2684(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  int *unaff_r5;
  undefined4 *puVar15;
  undefined4 *unaff_r6;
  int **ppiVar16;
  uint uVar17;
  undefined8 *puVar18;
  int *unaff_r8;
  int *piVar19;
  undefined4 *unaff_r9;
  undefined8 *puVar20;
  int *unaff_r10;
  int iVar21;
  undefined4 *unaff_r11;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  int **ppiVar25;
  uint uVar26;
  char cVar27;
  bool bVar28;
  undefined4 in_cr15;
  undefined8 uVar29;
  int *piStack_c8;
  int *piStack_c4;
  int aiStack_c0 [2];
  undefined1 uStack_b8;
  int aiStack_b0 [32];
  int iStack_30;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  switch(*(byte *)(param_3 + 2) & 0x3f) {
  case 0:
    goto code_r0x0c1b204c;
  default:
LAB_0c1b26c2:
    puVar4 = (undefined4 *)FUN_0c1b1bbc(param_2,param_3);
    cVar27 = *(char *)(puVar4 + 2);
    break;
  case 3:
    puVar4 = (undefined4 *)FUN_0c1b1e40(param_2,param_2,*param_3,param_3[1]);
    cVar27 = *(char *)(puVar4 + 2);
    break;
  case 4:
    puVar4 = (undefined4 *)
             (param_2[4] +
             ((1 << *(sbyte *)((int)param_2 + 7)) - 1U & *(uint *)(*param_3 + 8)) * 0x18);
    while( true ) {
      if ((*(char *)((int)puVar4 + 9) == 'D') && (*param_3 == puVar4[4])) {
        cVar27 = *(char *)(puVar4 + 2);
        goto code_r0x0c1b26cc;
      }
      if (puVar4[3] == 0) break;
      puVar4 = puVar4 + puVar4[3] * 6;
    }
    goto code_r0x0c1b204c;
  case 0x13:
    uVar29 = FUN_0c1b4240((int)*(undefined8 *)param_3,&uStack_20,0);
    if ((int)uVar29 == 0) goto LAB_0c1b26c2;
    puVar4 = (undefined4 *)
             FUN_0c1b1e40(param_2,(int)((ulonglong)uVar29 >> 0x20),uStack_20,uStack_1c);
    cVar27 = *(char *)(puVar4 + 2);
  }
code_r0x0c1b26cc:
  if (cVar27 != ' ') {
    return puVar4;
  }
code_r0x0c1b204c:
  ppiVar25 = &piStack_c8;
  ppiVar16 = &piStack_c8;
  bVar5 = *(byte *)(param_3 + 2);
  if ((bVar5 & 0xf) == 0) {
    FUN_0c1a6134(param_1,0x2cbbd7d0);
    puVar4 = unaff_r6;
    goto LAB_0c1b223a;
  }
  if (bVar5 == 0x13) {
    uVar29 = *(undefined8 *)param_3;
    uVar8 = (undefined4)uVar29;
    iVar22 = FUN_0c1b4240(uVar8,aiStack_b0,0);
    if (iVar22 != 0) {
      bVar5 = 3;
      param_3 = aiStack_c0;
      uStack_b8 = 3;
      goto LAB_0c1b206c;
    }
    iVar12 = (int)((ulonglong)uVar29 >> 0x20);
    iVar22 = FUN_0ca9d8dc(uVar8,iVar12);
    cVar27 = '\0';
    if (iVar22 != 0) {
      bVar5 = *(byte *)(param_3 + 2);
      goto LAB_0c1b206c;
    }
    uVar8 = 0xc1b23b5;
    uVar29 = FUN_0c1a6134(param_1,0x2cbbd7e4);
    if (cVar27 == '\0') goto LAB_0c1b235a;
    puVar4 = (undefined4 *)&stack0x000001e0;
    if (SBORROW4((int)param_2,0xbb)) {
      while( true ) {
        puVar7 = puVar4;
        puVar15 = (undefined4 *)((ulonglong)uVar29 >> 0x20);
        *(undefined4 *)((int)ppiVar25 + -4) = uVar8;
        *(undefined4 **)((int)ppiVar25 + -8) = unaff_r11;
        *(int **)((int)ppiVar25 + -0xc) = param_1;
        *(undefined4 **)((int)ppiVar25 + -0x10) = unaff_r9;
        *(int **)((int)ppiVar25 + -0x14) = unaff_r8;
        *(int ***)((int)ppiVar25 + -0x18) = ppiVar16;
        *(undefined4 **)((int)ppiVar25 + -0x1c) = unaff_r6;
        *(int **)((int)ppiVar25 + -0x20) = param_3;
        *(uint *)((int)ppiVar25 + -0x24) = (uint)param_2;
        cVar27 = *(char *)((int)puVar15 + 5);
        *(int *)((int)ppiVar25 + -0x3c) = (int)uVar29;
        param_2 = (undefined4 *)puVar15[2];
        if ((cVar27 < '\0') && (((int)param_2 - 1U & (uint)param_2) != 0)) {
          uVar26 = (uint)param_2 | (uint)param_2 >> 1;
          uVar26 = uVar26 | uVar26 >> 2;
          uVar26 = uVar26 | uVar26 >> 4;
          uVar26 = uVar26 | uVar26 >> 8;
          param_2 = (undefined4 *)((uVar26 | uVar26 >> 0x10) + 1);
          puVar15[2] = param_2;
          *(byte *)((int)puVar15 + 5) = *(byte *)((int)puVar15 + 5) & 0x7f;
        }
        else {
          puVar15[2] = param_2;
          *(byte *)((int)puVar15 + 5) = *(byte *)((int)puVar15 + 5) & 0x7f;
        }
        if (iVar12 == 0) {
          puVar20 = (undefined8 *)0x2cd76160;
          puVar18 = (undefined8 *)0x0;
          puVar4 = (undefined4 *)0x0;
          goto LAB_0c1b23fa;
        }
        unaff_r11 = (undefined4 *)FUN_0c1acd5c();
        cVar27 = SBORROW4((int)unaff_r11,0x1e);
        if (((int)unaff_r11 < 0x1f) &&
           (uVar26 = 1 << ((uint)unaff_r11 & 0xff), cVar27 = SBORROW4(uVar26,0xaaaaaaa),
           uVar26 < 0xaaaaaab)) break;
        uVar11 = *(undefined4 *)((int)ppiVar25 + -0x3c);
        do {
          uVar8 = 0xc1b265b;
          uVar29 = FUN_0c1a6134(uVar11,0x2cbbd7f8);
          iVar22 = (int)((ulonglong)uVar29 >> 0x20);
          uVar11 = (undefined4)uVar29;
        } while (cVar27 == '\0');
        param_2[5] = uVar11;
        *(undefined4 *)((int)ppiVar25 + -0x54) = (undefined1 *)((int)ppiVar25 + -0x50);
        iVar12 = *(int *)(iVar22 + 0x14);
        if (iVar12 != 0) {
          iVar12 = 1 << *(sbyte *)(iVar22 + 7);
        }
        ppiVar16 = *(int ***)((int)ppiVar25 + -0x54);
        puVar4 = (undefined4 *)((uint)param_3 >> 10);
        unaff_r6 = puVar15;
        unaff_r9 = puVar7;
        ppiVar25 = (int **)((int)ppiVar25 + -0x50);
      }
      iVar22 = 0x18 << ((uint)unaff_r11 & 0xff);
      puVar20 = (undefined8 *)FUN_0c1acb30(*(undefined4 *)((int)ppiVar25 + -0x3c),iVar22,0);
      puVar18 = puVar20;
      do {
        *(undefined4 *)((int)puVar18 + 0xc) = 0;
        *(undefined2 *)(puVar18 + 1) = 0x10;
        puVar18 = puVar18 + 3;
      } while (puVar18 != (undefined8 *)((int)puVar20 + iVar22));
      puVar4 = (undefined4 *)((uint)unaff_r11 & 0xff);
LAB_0c1b23fa:
      if (puVar7 < param_2) {
        uVar26 = (int)param_2 + (-1 - (int)puVar7);
        puVar14 = (undefined8 *)((int)puVar7 + 1);
        bVar5 = *(byte *)((int)puVar15 + 7);
        iVar12 = puVar15[3];
        *(undefined4 *)((int)ppiVar25 + -0x44) = puVar15[4];
        uVar8 = puVar15[5];
        *(char *)((int)puVar15 + 7) = (char)puVar4;
        puVar15[4] = puVar20;
        puVar20 = (undefined8 *)(uVar26 + (int)puVar7 + 2U);
        *(undefined4 **)((int)ppiVar25 + -0x4c) = param_2;
        *(uint *)((int)ppiVar25 + -0x48) = (uint)bVar5;
        puVar15[2] = puVar7;
        puVar15[5] = puVar18;
        puVar3 = (undefined4 *)0x0;
        *(undefined4 *)((int)ppiVar25 + -0x40) = uVar8;
        puVar4 = (undefined4 *)
                 ((uint)((undefined8 *)0xfffffffe < puVar14) + (uint)CARRY4(uVar26,(int)puVar7 + 2U)
                 );
        iVar22 = iVar12;
        param_2 = puVar15;
        goto LAB_0c1b251a;
      }
      iVar12 = puVar15[3];
      puVar3 = puVar15;
LAB_0c1b2400:
      puVar14 = (undefined8 *)((int)param_2 * 0x10);
      puVar15 = (undefined4 *)
                FUN_0c1aca6c(*(undefined4 *)((int)ppiVar25 + -0x3c),iVar12,puVar14,(int)puVar7 << 4)
      ;
      if (puVar15 == (undefined4 *)0x0) {
        if (puVar7 != (undefined4 *)0x0) {
          if (puVar18 != (undefined8 *)0x0) {
            FUN_0c1aca54(*(undefined4 *)((int)ppiVar25 + -0x3c),puVar20,0x18 << (int)puVar4);
          }
          FUN_0c1a6450(*(undefined4 *)((int)ppiVar25 + -0x3c),4);
          do {
            *(undefined1 *)((int)ppiVar25 + -0x30) = 3;
            *(undefined8 **)((int)ppiVar25 + -0x38) = puVar14;
            *(undefined4 **)((int)ppiVar25 + -0x34) = puVar3;
            uVar29 = FUN_0c1b204c(*(undefined4 *)((int)ppiVar25 + -0x3c),param_2,
                                  (undefined1 *)((int)ppiVar25 + -0x38));
            do {
              *(undefined8 *)uVar29 = *puVar18;
              bVar28 = (undefined8 *)0xfffffffe < puVar14;
              puVar14 = (undefined8 *)((int)puVar14 + 1);
              puVar3 = (undefined4 *)((int)puVar3 + (uint)bVar28);
              *(undefined1 *)((undefined8 *)uVar29 + 1) = *(undefined1 *)(puVar18 + 1);
              iVar12 = param_2[3];
              iVar22 = (int)((ulonglong)uVar29 >> 0x20);
              puVar15 = param_2;
              if (puVar4 == puVar3 && puVar20 == puVar14) {
LAB_0c1b2558:
                uVar11 = *(undefined4 *)((int)ppiVar25 + -0x48);
                param_2 = *(undefined4 **)((int)ppiVar25 + -0x4c);
                puVar20 = (undefined8 *)puVar15[4];
                puVar15[4] = *(undefined4 *)((int)ppiVar25 + -0x44);
                uVar8 = *(undefined4 *)((int)ppiVar25 + -0x40);
                puVar4 = (undefined4 *)(uint)*(byte *)((int)puVar15 + 7);
                puVar18 = (undefined8 *)puVar15[5];
                puVar15[2] = param_2;
                *(char *)((int)puVar15 + 7) = (char)uVar11;
                puVar15[5] = uVar8;
                puVar3 = puVar15;
                goto LAB_0c1b2400;
              }
LAB_0c1b251a:
              while (iVar21 = iVar12 + (int)puVar14 * 0x10, puVar18 = (undefined8 *)(iVar21 - 0x10),
                    (*(byte *)(iVar21 + -8) & 0xf) == 0) {
                bVar28 = (undefined8 *)0xfffffffe < puVar14;
                puVar14 = (undefined8 *)((int)puVar14 + 1);
                puVar3 = (undefined4 *)((int)puVar3 + (uint)bVar28);
                puVar15 = param_2;
                if (puVar4 == puVar3 && puVar20 == puVar14) goto LAB_0c1b2558;
              }
              uVar29 = FUN_0c1b1e40(param_2,iVar22,puVar14,puVar3);
            } while (*(char *)((int)uVar29 + 8) != ' ');
          } while( true );
        }
        uVar26 = (uint)*(byte *)((int)puVar3 + 7);
        puVar3[2] = 0;
        puVar3[3] = 0;
        *(char *)((int)puVar3 + 7) = (char)puVar4;
        puVar4 = (undefined4 *)puVar3[4];
        puVar3[4] = puVar20;
        iVar22 = puVar3[5];
        puVar3[5] = puVar18;
      }
      else {
        uVar26 = (uint)*(byte *)((int)puVar3 + 7);
        puVar3[2] = puVar7;
        puVar3[3] = puVar15;
        *(char *)((int)puVar3 + 7) = (char)puVar4;
        puVar4 = (undefined4 *)puVar3[4];
        puVar3[4] = puVar20;
        iVar22 = puVar3[5];
        puVar3[5] = puVar18;
        if (param_2 < puVar7) {
          puVar24 = (undefined4 *)((int)param_2 + 1);
          puVar15 = puVar15 + (int)param_2 * 4;
          *(undefined1 *)(puVar15 + 2) = 0x10;
          if (puVar24 < puVar7) {
            do {
              iVar12 = (int)puVar24 * 0x10;
              puVar24 = (undefined4 *)((int)puVar24 + 1);
              *(undefined1 *)(puVar3[3] + iVar12 + 8) = 0x10;
            } while (puVar7 != puVar24);
          }
        }
      }
      iVar12 = 1 << uVar26;
      if (0 < iVar12) {
        iVar21 = 0;
        puVar7 = puVar4;
        do {
          while ((*(byte *)(puVar7 + 2) & 0xf) == 0) {
            iVar21 = iVar21 + 1;
            puVar7 = puVar7 + 6;
            if (iVar12 == iVar21) goto LAB_0c1b24aa;
          }
          uVar8 = puVar7[5];
          *(undefined4 *)((int)ppiVar25 + -0x38) = puVar7[4];
          *(undefined4 *)((int)ppiVar25 + -0x34) = uVar8;
          *(undefined1 *)((int)ppiVar25 + -0x30) = *(undefined1 *)((int)puVar7 + 9);
          puVar15 = (undefined4 *)FUN_0c1b1fa4(puVar3,(undefined1 *)((int)ppiVar25 + -0x38));
          if (*(char *)(puVar15 + 2) == ' ') {
            puVar15 = (undefined4 *)
                      FUN_0c1b204c(*(undefined4 *)((int)ppiVar25 + -0x3c),puVar3,
                                   (undefined1 *)((int)ppiVar25 + -0x38));
          }
          uVar8 = puVar7[1];
          *puVar15 = *puVar7;
          puVar15[1] = uVar8;
          iVar21 = iVar21 + 1;
          *(undefined1 *)(puVar15 + 2) = *(undefined1 *)(puVar7 + 2);
          puVar7 = puVar7 + 6;
        } while (iVar12 != iVar21);
      }
LAB_0c1b24aa:
      if (iVar22 == 0) {
        return puVar15;
      }
      *(undefined4 *)((int)ppiVar25 + -4) = *(undefined4 *)((int)ppiVar25 + -4);
      *(undefined4 *)((int)ppiVar25 + -8) = *(undefined4 *)((int)ppiVar25 + -0x18);
      *(undefined4 *)((int)ppiVar25 + -0xc) = *(undefined4 *)((int)ppiVar25 + -0x1c);
      *(undefined4 *)((int)ppiVar25 + -0x10) = *(undefined4 *)((int)ppiVar25 + -0x20);
      *(uint *)((int)ppiVar25 + -0x14) = *(uint *)((int)ppiVar25 + -0x24);
      *(uint *)((int)ppiVar25 + -0x18) = uVar26;
      puVar15 = *(undefined4 **)(*(int *)((int)ppiVar25 + -0x3c) + 0x10);
      puVar4 = (undefined4 *)(*(code *)*puVar15)(puVar15[1],puVar4,0x18 << uVar26,0);
      puVar15[3] = puVar15[3] - (0x18 << uVar26);
      return puVar4;
    }
    piVar19 = unaff_r9 + 7;
    coprocessor_storelong(1,in_cr15,unaff_r9);
    iVar12 = iVar12 << 0xc;
code_r0x0c1b2386:
    iVar22 = FUN_0c1acd5c(iVar12);
    puVar15 = (undefined4 *)((int)unaff_r6 + 1);
    aiStack_b0[iVar22] = aiStack_b0[iVar22] + 1;
  }
  else {
LAB_0c1b206c:
    unaff_r9 = (undefined4 *)FUN_0c1b1a84(param_2,bVar5,param_3);
    if ((*(byte *)(unaff_r9 + 2) & 0xf) == 0) {
      if (param_2[5] != 0) goto LAB_0c1b21b6;
    }
    else if ((undefined4 *)param_2[5] != (undefined4 *)0x0) {
      unaff_r6 = (undefined4 *)param_2[5];
      do {
        puVar4 = unaff_r6;
        if (puVar4 <= (undefined4 *)param_2[4]) goto LAB_0c1b20a0;
        unaff_r6 = puVar4 + -6;
        param_2[5] = unaff_r6;
      } while (*(char *)((int)puVar4 + -0xf) != '\0');
      puVar15 = (undefined4 *)FUN_0c1b1a84(param_2,*(undefined1 *)((int)unaff_r9 + 9),unaff_r9 + 4);
      if (puVar15 != unaff_r9) {
        do {
          puVar7 = puVar15;
          puVar15 = puVar7 + puVar7[3] * 6;
        } while (puVar7 + puVar7[3] * 6 != unaff_r9);
        puVar7[3] = ((int)unaff_r6 - (int)puVar7 >> 3) * -0x55555555;
        uVar8 = unaff_r9[1];
        uVar11 = unaff_r9[2];
        uVar13 = unaff_r9[3];
        *unaff_r6 = *unaff_r9;
        puVar4[-5] = uVar8;
        puVar4[-4] = uVar11;
        puVar4[-3] = uVar13;
        uVar8 = unaff_r9[5];
        puVar4[-2] = unaff_r9[4];
        puVar4[-1] = uVar8;
        if (unaff_r9[3] != 0) {
          puVar4[-3] = ((int)unaff_r9 - (int)unaff_r6 >> 3) * -0x55555555 + puVar4[-3];
          unaff_r9[3] = 0;
        }
        *(undefined1 *)(unaff_r9 + 2) = 0x10;
        goto LAB_0c1b21b6;
      }
      if (unaff_r9[3] != 0) {
        puVar4[-3] = ((int)unaff_r9 + (unaff_r9[3] * 0x18 - (int)unaff_r6) >> 3) * -0x55555555;
      }
LAB_0c1b235a:
      unaff_r9[3] = ((int)unaff_r6 - (int)unaff_r9 >> 3) * -0x55555555;
      unaff_r9 = unaff_r6;
LAB_0c1b21b6:
      iVar22 = param_3[1];
      unaff_r9[4] = *param_3;
      unaff_r9[5] = iVar22;
      bVar5 = *(byte *)(param_3 + 2);
      *(byte *)((int)unaff_r9 + 9) = bVar5;
      if (-1 < (int)((uint)bVar5 << 0x19)) {
        return unaff_r9;
      }
      if (-1 < (int)((uint)*(byte *)((int)param_2 + 5) << 0x1a)) {
        return unaff_r9;
      }
      if ((*(byte *)(*param_3 + 5) & 0x18) == 0) {
        return unaff_r9;
      }
      FUN_0c1aa4ac(param_1,param_2);
      return unaff_r9;
    }
LAB_0c1b20a0:
    func_0x0c596e18(aiStack_b0,0,0x80);
    uVar26 = param_2[2];
    if ((*(char *)((int)param_2 + 5) < '\0') && ((uVar26 - 1 & uVar26) != 0)) {
      uVar26 = uVar26 | uVar26 >> 1;
      uVar26 = uVar26 | uVar26 >> 2;
      uVar26 = uVar26 | uVar26 >> 4;
      uVar26 = uVar26 | uVar26 >> 8;
      uVar26 = (uVar26 | uVar26 >> 0x10) + 1;
    }
    uVar2 = 1;
    unaff_r8 = aiStack_b0;
    puVar15 = (undefined4 *)0x0;
    uVar6 = 1;
    param_2[2] = uVar26;
    *(byte *)((int)param_2 + 5) = *(byte *)((int)param_2 + 5) & 0x7f;
    piVar19 = &iStack_30;
    piVar9 = unaff_r8;
    do {
      if (uVar26 < uVar6) {
        uVar17 = uVar26;
        if (uVar26 < uVar2) break;
LAB_0c1b20ee:
        iVar22 = 0;
        iVar12 = param_2[3] + uVar2 * 0x10;
        do {
          uVar2 = uVar2 + 1;
          if ((*(byte *)(iVar12 + -8) & 0xf) != 0) {
            iVar22 = iVar22 + 1;
          }
          iVar12 = iVar12 + 0x10;
        } while (uVar2 <= uVar17);
        puVar15 = (undefined4 *)((int)puVar15 + iVar22);
      }
      else {
        uVar17 = uVar6;
        if (uVar2 <= uVar6) goto LAB_0c1b20ee;
        iVar22 = 0;
      }
      uVar6 = uVar6 << 1;
      piVar10 = piVar9 + 1;
      *piVar9 = *piVar9 + iVar22;
      piVar9 = piVar10;
    } while (piVar10 != piVar19);
    iVar22 = 1 << *(sbyte *)((int)param_2 + 7);
    unaff_r11 = puVar15;
    piStack_c4 = unaff_r8;
    if (iVar22 != 0) {
      iVar21 = 0;
      iVar12 = 0;
      do {
        iVar22 = iVar22 + -1;
        iVar23 = param_2[4] + iVar22 * 0x18;
        if ((*(byte *)(iVar23 + 8) & 0xf) != 0) {
          if ((*(char *)(iVar23 + 9) == '\x03') &&
             (uVar26 = *(int *)(iVar23 + 0x14) + -1 + (uint)(*(int *)(iVar23 + 0x10) != 0),
             uVar26 == 0 && (0xffffffe < *(int *)(iVar23 + 0x10) - 1U) <= uVar26)) {
            piStack_c8 = param_3;
            piStack_c4 = param_1;
            iVar23 = FUN_0c1acd5c();
            aiStack_b0[iVar23] = aiStack_b0[iVar23] + 1;
            iVar12 = iVar12 + 1;
            param_3 = piStack_c8;
            param_1 = piStack_c4;
          }
          iVar21 = iVar21 + 1;
        }
      } while (iVar22 != 0);
      unaff_r11 = (undefined4 *)(iVar21 + (int)puVar15);
      puVar15 = (undefined4 *)((int)puVar15 + iVar12);
    }
    if (((char)param_3[2] == '\x03') &&
       (iVar12 = *param_3, uVar26 = param_3[1] + -1 + (uint)(iVar12 != 0), unaff_r6 = puVar15,
       uVar26 == 0 && (0xffffffe < iVar12 - 1U) <= uVar26)) goto code_r0x0c1b2386;
  }
  unaff_r11 = (undefined4 *)((int)unaff_r11 + 1);
  unaff_r6 = puVar15;
  puVar4 = puVar15;
  unaff_r5 = param_3;
  unaff_r10 = param_1;
  if (puVar15 != (undefined4 *)0x0) {
    unaff_r6 = (undefined4 *)0x0;
    puVar4 = (undefined4 *)0x0;
    puVar24 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x1;
    do {
      puVar3 = (undefined4 *)((int)puVar3 + *unaff_r8);
      if (puVar24 < puVar3) {
        puVar4 = puVar3;
        unaff_r6 = puVar7;
      }
    } while ((unaff_r8 + 1 != piVar19) &&
            (puVar1 = (undefined4 *)((uint)puVar7 & 0x7fffffff),
            puVar24 = (undefined4 *)((uint)puVar7 & 0x7fffffff),
            puVar7 = (undefined4 *)((int)puVar7 << 1), unaff_r8 = unaff_r8 + 1, puVar1 < puVar15));
  }
LAB_0c1b223a:
  FUN_0c1b23c0(unaff_r10,param_2,unaff_r6,(int)unaff_r11 - (int)puVar4);
  puVar4 = (undefined4 *)FUN_0c1b1fa4(param_2,unaff_r5);
  if (*(char *)(puVar4 + 2) == ' ') {
    puVar4 = (undefined4 *)FUN_0c1b204c(unaff_r10,param_2,unaff_r5);
  }
  return puVar4;
}


