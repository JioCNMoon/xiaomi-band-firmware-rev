// FUN_0c24d000 @ 0xc24d000  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c24d000(int *param_1,undefined4 *param_2,int *param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int *piVar7;
  int iVar8;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  int **ppiVar9;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 unaff_r4;
  int *unaff_r5;
  int **unaff_r6;
  int **ppiVar17;
  int *unaff_r8;
  int *unaff_r9;
  int iVar18;
  undefined4 *puVar19;
  int *unaff_r11;
  undefined4 uVar20;
  bool bVar21;
  char cVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 uStack_b8;
  uint *puStack_b0;
  uint uStack_ac;
  uint *puStack_a8;
  uint uStack_a4;
  int iStack_9c;
  int *piStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int **ppiStack_78;
  int **ppiStack_74;
  int *piStack_70;
  undefined1 auStack_68 [4];
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  int *piStack_30;
  
  puVar6 = (undefined4 *)param_2[4];
  puVar19 = param_2 + 3;
  bVar21 = puVar6 != puVar19;
  piVar3 = unaff_r5;
  if (bVar21) {
    piVar3 = param_1;
  }
  ppiVar17 = unaff_r6;
joined_r0x0c24d01a:
  uVar25 = CONCAT44(ppiVar17,unaff_r11);
  if (!bVar21) {
    return param_1;
  }
  do {
    uVar20 = (undefined4)uVar25;
    uVar12 = (uint)*(byte *)(param_2 + 1);
    cVar22 = SBORROW4(uVar12,5);
    switch(uVar12) {
    case 0:
      piVar4 = (int *)param_2[2];
      if (puVar6[2] == 0) goto code_r0x0c24d068;
      *(undefined1 *)(param_2 + 1) = 5;
      iVar8 = piVar3[4];
      uVar25 = CONCAT44(iVar8,uVar20);
      param_3 = (int *)(*piVar4 + -1);
      *piVar4 = (int)param_3;
      uVar23 = CONCAT44(iVar8,uVar20);
      if ((param_3 == (int *)0x0) &&
         (uVar23 = CONCAT44(iVar8,uVar20), *(char *)(iVar8 + 0x68) != '\x02')) {
        param_1 = (int *)piVar4[2];
        piVar5 = (int *)piVar4[3];
        param_1[1] = (int)piVar5;
        *piVar5 = (int)param_1;
        piVar4[2] = 0;
        piVar4[3] = 0;
        param_3 = *(int **)(iVar8 + 0x5c);
        unaff_r8 = (int *)(iVar8 + 0x58);
        *(int **)(iVar8 + 0x5c) = piVar4 + 2;
        piVar4[2] = (int)unaff_r8;
        piVar4[3] = (int)param_3;
        *param_3 = (int)(piVar4 + 2);
        uVar23 = CONCAT44(iVar8,uVar20);
        if (*(char *)(iVar8 + 0x68) == '\0') {
          do {
            iVar8 = (int)(uVar25 >> 0x20);
            piVar4 = *(int **)(iVar8 + 0x5c);
            *(undefined1 *)(iVar8 + 0x68) = 1;
            while( true ) {
              if (unaff_r8 == piVar4) {
                *(undefined1 *)(iVar8 + 0x68) = 0;
                uVar23 = uVar25;
                goto code_r0x0c24d1bc;
              }
              if (piVar4[-2] != 0) break;
              param_1 = (int *)FUN_0c216590(iVar8,piVar4 + -2);
              piVar4 = *(int **)(iVar8 + 0x5c);
            }
code_r0x0c24d466:
            param_3 = (int *)0x0;
            param_1 = (int *)FUN_0ca3dfe4(0x2cbe1774,0x15df);
          } while( true );
        }
      }
code_r0x0c24d1bc:
      puVar6 = (undefined4 *)param_2[4];
      param_2[2] = 0;
      uVar25 = uVar23;
      if (puVar6 == puVar19) {
        return param_1;
      }
      break;
    case 1:
    case 2:
      goto code_r0x0c24d02e;
    case 3:
      goto code_r0x0c24d070;
    case 4:
      return param_1;
    case 5:
      ppiStack_78 = (int **)puVar6[2];
      if (ppiStack_78 == (int **)0x0) {
        ppiStack_78 = (int **)0x1;
        piVar3 = (int *)FUN_0c245648(piVar3,param_2,0,3);
        return piVar3;
      }
      if (ppiStack_78 == (int **)0x1) {
        *(undefined1 *)(param_2 + 1) = 4;
        piStack_58 = (int *)puVar6[4];
        piStack_54 = (int *)puVar6[5];
        piStack_70 = (int *)0x0;
        ppiStack_74 = &piStack_58;
        uVar25 = FUN_0c24c51c(piVar3,puVar6,piVar3[0x14],piVar3[0x15]);
        iVar8 = (int)(uVar25 >> 0x20);
        piVar4 = (int *)uVar25;
        if (iVar8 == 6) {
          return piVar4;
        }
        uStack_50 = CONCAT44(0xffffffff,*param_2);
        ppiStack_78 = (int **)&uStack_50;
        uVar23 = FUN_0c24494c(piVar3,&UNK_0c24d7a1,1,2);
        iVar18 = (int)(uVar23 >> 0x20);
        piVar5 = (int *)uVar23;
        if (iVar18 != 6) {
          ppiStack_78 = (int **)&uStack_50;
          uStack_40 = uVar23;
          uVar24 = FUN_0c24494c(piVar3,&UNK_0c24d7a1,1,3);
          iVar15 = (int)(uVar24 >> 0x20);
          piStack_5c = (int *)uVar24;
          if (iVar15 != 6) {
            ppiStack_78 = (int **)&uStack_40;
            uStack_50 = 0x300000000;
            uStack_48 = 0x300000000;
            ppiStack_74 = (int **)&uStack_50;
            uStack_38 = uVar24;
            uVar20 = FUN_0c238988(piVar3,iVar15,piVar4,iVar8);
            if ((0xfffffff4ffffffff < uVar23) &&
               (iVar14 = *piVar5, *piVar5 = iVar14 + -1, iVar14 + -1 < 1)) {
              uVar20 = FUN_0c2149a4(piVar3[4],piStack_5c,piVar5,iVar18);
            }
            uVar26 = CONCAT44(piStack_5c,uVar20);
            if ((0xfffffff4ffffffff < uVar24) &&
               (iVar18 = *piStack_5c, *piStack_5c = iVar18 + -1,
               uVar26 = CONCAT44(piStack_5c,uVar20), iVar18 + -1 < 1)) {
              uVar26 = FUN_0c2149a4(piVar3[4],piStack_5c,piStack_5c,iVar15);
            }
            if (uVar25 < 0xfffffff500000000) {
              return (int *)uVar26;
            }
            iVar18 = *piVar4;
            *piVar4 = iVar18 + -1;
            if (0 < iVar18 + -1) {
              return (int *)uVar26;
            }
            piVar3 = (int *)FUN_0c2149a4(piVar3[4],(int)((ulonglong)uVar26 >> 0x20),piVar4,iVar8);
            return piVar3;
          }
          FUN_0c214a60(piVar3,6,piVar5,iVar18);
          iVar18 = extraout_r1_00;
        }
        piVar3 = (int *)FUN_0c214a60(piVar3,iVar18,piVar4,iVar8);
        return piVar3;
      }
      ppiStack_78 = (int **)0x1;
      piVar3 = (int *)FUN_0c2214c0(piVar3,puVar6,puVar6[4],puVar6[5]);
      return piVar3;
    default:
      goto LAB_0c24d556;
    }
  } while( true );
code_r0x0c24d02e:
  unaff_r8 = (int *)puVar6[4];
  uVar12 = puVar6[5];
  if (0xfffffff4 < uVar12) {
    *unaff_r8 = *unaff_r8 + 1;
  }
  if ((puVar6[2] == 2) && (unaff_r9 = (int *)(uint)*(byte *)(param_2 + 1), unaff_r9 == (int *)0x1))
  {
    iVar8 = piVar3[4];
    param_3 = *(int **)(iVar8 + 0x80);
    FUN_0c214a60(piVar3,puVar6,param_3,*(undefined4 *)(iVar8 + 0x84));
    *(int **)(iVar8 + 0x80) = unaff_r8;
    *(uint *)(iVar8 + 0x84) = uVar12;
    *(undefined4 *)(param_2[2] + 0x1c) = 1;
  }
  else {
    iVar8 = *(int *)(param_2[2] + 100);
    *(int **)(iVar8 + -8) = unaff_r8;
    *(uint *)(iVar8 + -4) = uVar12;
    puVar13 = *(undefined4 **)(param_2[2] + 100);
    *puVar13 = puVar6[2];
    puVar13[1] = 0;
    *(int *)(param_2[2] + 100) = *(int *)(param_2[2] + 100) + 8;
    piVar4 = (int *)param_2[2];
code_r0x0c24d068:
    param_3 = (int *)0x0;
    piVar4[7] = 0;
  }
  *(undefined1 *)(param_2 + 1) = 3;
code_r0x0c24d070:
  uVar25 = FUN_0c22f3c8(piVar3,param_2[2]);
  ppiVar17 = (int **)(uVar25 >> 0x20);
  unaff_r11 = (int *)uVar25;
  piVar4 = (int *)param_2[2];
  if (piVar4[8] == 0) {
    if (ppiVar17 == (int **)0x0) {
      iVar8 = piVar4[0x19];
      unaff_r8 = *(int **)(iVar8 + -8);
      unaff_r9 = *(int **)(iVar8 + -4);
      *(undefined8 *)(iVar8 + -8) = 0x300000000;
      if (unaff_r11 == (int *)0x0) {
        ppiStack_74 = &piStack_58;
        ppiStack_78 = (int **)0x1;
        piStack_70 = unaff_r11;
        piStack_58 = unaff_r8;
        piStack_54 = unaff_r9;
        uVar23 = FUN_0c24c51c(piVar3,iVar8,piVar3[0x14],piVar3[0x15]);
        iVar8 = (int)(uVar23 >> 0x20);
        piVar4 = (int *)uVar23;
        piStack_5c = piVar4;
        if (iVar8 == 6) goto LAB_0c24d3cc;
        uStack_40 = CONCAT44(0xffffffff,*param_2);
        ppiStack_78 = (int **)&uStack_40;
        uVar26 = FUN_0c24494c(piVar3,&UNK_0c24d7a1,1,0);
        iVar18 = (int)((ulonglong)uVar26 >> 0x20);
        piStack_64 = (int *)uVar26;
        if (iVar18 != 6) {
          ppiStack_78 = (int **)&uStack_40;
          uStack_50 = uVar26;
          uVar26 = FUN_0c24494c(piVar3,&UNK_0c24d7a1,1,1);
          puVar19 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
          if (puVar19 != (undefined4 *)0x6) {
            ppiStack_78 = (int **)&uStack_50;
            uStack_40 = 0x300000000;
            uStack_38 = 0x300000000;
            ppiStack_74 = (int **)&uStack_40;
            piStack_60 = (int *)uVar26;
            uStack_48 = uVar26;
            piVar4 = (int *)FUN_0c238988(piVar3,puVar19,piStack_5c,iVar8);
            uVar25 = CONCAT44(unaff_r9,iVar18);
            if ((0xfffffff4ffffffff < uVar23) &&
               (iVar15 = *piStack_5c, *piStack_5c = iVar15 + -1, uVar25 = CONCAT44(unaff_r9,iVar18),
               iVar15 + -1 < 1)) {
              piVar4 = (int *)FUN_0c2149a4(piVar3[4],piStack_60,piStack_5c,iVar8);
              uVar25 = CONCAT44(unaff_r9,iVar18);
            }
            goto LAB_0c24d394;
          }
          FUN_0c214a60(piVar3,6,piStack_64,iVar18);
          uVar26 = CONCAT44(extraout_r1,piStack_64);
        }
        piStack_64 = (int *)uVar26;
        piVar4 = (int *)FUN_0c214a60(piVar3,(int)((ulonglong)uVar26 >> 0x20),piStack_5c,iVar8);
      }
      else {
        uVar12 = (int)unaff_r11 - 1;
        cVar22 = SBORROW4(uVar12,1);
        if (uVar12 < 2) {
          if (unaff_r11 != (int *)0x2) {
            uVar12 = 1;
          }
          uVar11 = (undefined1)uVar12;
          if (unaff_r11 == (int *)0x2) {
            uVar11 = 2;
          }
          *(undefined1 *)(param_2 + 1) = uVar11;
          param_3 = unaff_r8;
          ppiStack_78 = ppiVar17;
          uVar26 = FUN_0c245648(piVar3,param_2,unaff_r8,unaff_r9);
          param_1 = (int *)uVar26;
          if (((int *)0xfffffff4 < unaff_r9) &&
             (iVar8 = *unaff_r8, *unaff_r8 = iVar8 + -1, iVar8 + -1 < 1)) {
            param_3 = unaff_r8;
            param_1 = (int *)FUN_0c2149a4(piVar3[4],(int)((ulonglong)uVar26 >> 0x20),unaff_r8,
                                          unaff_r9);
          }
          goto code_r0x0c24d0d8;
        }
LAB_0c24d556:
        iVar8 = (int)(uVar25 >> 0x20);
        uVar20 = 0xc24d55b;
        piVar4 = (int *)FUN_0ca47fd4();
        if (cVar22 != '\0') {
          iStack_9c = iVar8 >> 0x1d;
          piStack_98 = piVar3;
          iStack_94 = iVar8;
          puStack_90 = auStack_68;
          piStack_8c = unaff_r8;
          piStack_88 = unaff_r9;
          puStack_84 = puVar19;
          uStack_80 = (int)uVar25;
          uStack_7c = uVar20;
          if ((uVar12 == 0xffffffff) && (*(short *)((int)param_3 + 6) == 0x32)) {
            iVar18 = param_3[8];
            uVar25 = FUN_0c24bf1c(piVar4,&puStack_b0,0,3);
            iVar8 = (int)(uVar25 >> 0x20);
            piVar3 = (int *)uVar25;
            if (iVar8 != 6) {
              if (iVar18 == 0) goto LAB_0c24d646;
              uVar26 = (**(code **)piVar4[4])((undefined4 *)piVar4[4] + 4,0x30);
              uVar12 = (uint)((ulonglong)uVar26 >> 0x20);
              if ((int)uVar26 != 0) {
                piVar5 = (int *)func_0x0c596e18((int)uVar26,0,0x30);
                piVar5[2] = (int)piStack_70;
                piVar7 = *ppiStack_74;
                piVar10 = ppiStack_74[1];
                if ((int *)0xfffffff4 < piVar10) {
                  *piVar7 = *piVar7 + 1;
                }
                piVar5[4] = (int)piVar7;
                piVar5[5] = (int)piVar10;
                if (0xfffffff4ffffffff < uVar25) {
                  *piVar3 = *piVar3 + 1;
                }
                *(ulonglong *)(piVar5 + 6) = uVar25;
                piVar5[8] = (int)puStack_b0;
                piVar5[9] = uStack_ac;
                piVar5[10] = (int)puStack_a8;
                piVar5[0xb] = uStack_a4;
                iVar8 = *(int *)(iVar18 + 0xc);
                *(int **)(iVar8 + 4) = piVar5;
                *piVar5 = iVar8;
                piVar5[1] = iVar18 + 0xc;
                *(int **)(iVar18 + 0xc) = piVar5;
                if (*(char *)(iVar18 + 4) == '\x03') {
                  return piVar3;
                }
                FUN_0c24d000(piVar4,iVar18);
                return piVar3;
              }
              iVar18 = piVar4[4];
              if (*(char *)(iVar18 + 0x88) == '\0') {
                *(undefined1 *)(iVar18 + 0x88) = 1;
                FUN_0c22c384(piVar4,0x2cbf6e20);
                *(undefined1 *)(iVar18 + 0x88) = 0;
                uVar12 = extraout_r1_01;
                if (*(code **)(iVar18 + 0xdc) != (code *)0x0) {
                  (**(code **)(iVar18 + 0xdc))(piVar4);
                  uVar12 = extraout_r1_02;
                }
              }
              if (0xfffffff4 < uStack_ac) {
                uVar12 = *puStack_b0 - 1;
                *puStack_b0 = uVar12;
                if ((int)uVar12 < 1) {
                  FUN_0c2149a4(piVar4[4]);
                  uVar12 = extraout_r1_07;
                }
              }
              if (0xfffffff4 < uStack_a4) {
                uVar12 = *puStack_a8 - 1;
                *puStack_a8 = uVar12;
                if ((int)uVar12 < 1) {
                  FUN_0c2149a4(piVar4[4]);
                  uVar12 = extraout_r1_06;
                }
              }
              if ((0xfffffff4ffffffff < uVar25) &&
                 (iVar18 = *piVar3, *piVar3 = iVar18 + -1, iVar18 + -1 < 1)) {
                FUN_0c2149a4(piVar4[4],uVar12,piVar3,iVar8);
              }
            }
          }
          else {
            uVar26 = FUN_0c24bf1c(piVar4,&puStack_b0,0,3);
            piVar3 = (int *)uVar26;
            if ((int)((ulonglong)uVar26 >> 0x20) != 6) {
LAB_0c24d646:
              FUN_0c22687c(piVar4,0x2cbe2c00);
              iVar8 = piVar4[4];
              uStack_b8 = *(undefined8 *)(iVar8 + 0x80);
              *(undefined8 *)(iVar8 + 0x80) = 0x200000000;
              uVar25 = FUN_0c21b9d8(piVar4,iVar8,puStack_a8,uStack_a4,0,3,0,3,1,&uStack_b8,2);
              uVar16 = (uint)(uVar25 >> 0x20);
              piVar5 = (int *)uVar25;
              uVar12 = uVar16;
              if (0xfffffff4 < uStack_b8._4_4_) {
                uVar12 = *(uint *)uStack_b8 - 1;
                *(uint *)uStack_b8 = uVar12;
                if ((int)uVar12 < 1) {
                  FUN_0c2149a4(piVar4[4]);
                  uVar12 = extraout_r1_05;
                }
              }
              if ((0xfffffff4ffffffff < uVar25) &&
                 (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)) {
                FUN_0c2149a4(piVar4[4],uVar12,piVar5,uVar16);
                uVar12 = extraout_r1_04;
              }
              if (0xfffffff4 < uStack_ac) {
                uVar12 = *puStack_b0 - 1;
                *puStack_b0 = uVar12;
                if ((int)uVar12 < 1) {
                  FUN_0c2149a4(piVar4[4]);
                  uVar12 = extraout_r1_03;
                }
              }
              if (uStack_a4 < 0xfffffff5) {
                return piVar3;
              }
              uVar16 = *puStack_a8;
              *puStack_a8 = uVar16 - 1;
              if (0 < (int)(uVar16 - 1)) {
                return piVar3;
              }
              FUN_0c2149a4(piVar4[4],uVar12,puStack_a8,uStack_a4);
              return piVar3;
            }
          }
          return (int *)0x0;
        }
LAB_0c24d394:
        unaff_r9 = (int *)(uVar25 >> 0x20);
        piVar5 = piStack_60;
        if ((0xfffffff4 < (uint)uVar25) &&
           (iVar8 = *piStack_64, *piStack_64 = iVar8 + -1, iVar8 + -1 < 1)) {
          piStack_5c = piStack_60;
          piVar4 = (int *)FUN_0c2149a4(piVar3[4],piStack_60,piStack_64,(uint)uVar25);
          piVar5 = piStack_5c;
        }
        if (((undefined4 *)0xfffffff4 < puVar19) &&
           (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)) {
          piVar4 = (int *)FUN_0c2149a4(piVar3[4],piVar5,piVar5,puVar19);
        }
      }
LAB_0c24d3cc:
      if ((unaff_r9 < (int *)0xfffffff5) ||
         (iVar8 = *unaff_r8, *unaff_r8 = iVar8 + -1, 0 < iVar8 + -1)) {
        return piVar4;
      }
      piVar3 = (int *)piVar3[4];
      switch(unaff_r9) {
      case (int *)0xfffffff9:
        unaff_r9 = (int *)(uint)*(byte *)((int)unaff_r8 + 0xb);
        if (unaff_r9 < (int *)0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar3 = (int *)(*(code *)piVar3[1])(piVar3 + 4);
          return piVar3;
        }
      case (int *)0xfffffff8:
        piVar4 = (int *)unaff_r8[3];
        iVar8 = piVar3[0xe];
        ppiVar17 = unaff_r6;
        if ((*(byte *)((int)unaff_r8 + 0xb) & 0xc0) == 0xc0) goto LAB_0c210272;
        ppiVar17 = (int **)piVar3[0xd];
        uVar12 = piVar3[9] - 1U & unaff_r8[2] & 0x3fffffffU;
        piVar4 = ppiVar17[uVar12];
        piVar5 = *(int **)(iVar8 + (int)piVar4 * 4);
        iVar18 = (int)piVar4 << 2;
        if (unaff_r8 != piVar5) goto joined_r0x0c210252;
        ppiVar17[uVar12] = (int *)unaff_r8[3];
        iVar8 = piVar3[0xe];
        break;
      default:
        goto LAB_0c214a40;
      case (int *)0xfffffffd:
        goto code_r0x0c214a4a;
      case (int *)0xfffffffe:
      case (int *)0xffffffff:
        piVar4 = piVar3;
        if ((char)piVar3[0x1a] != '\x02') {
          iVar8 = unaff_r8[2];
          piVar4 = (int *)unaff_r8[3];
          *(int **)(iVar8 + 4) = piVar4;
          *piVar4 = iVar8;
          unaff_r8[2] = 0;
          unaff_r8[3] = 0;
          puVar6 = (undefined4 *)piVar3[0x17];
          piVar3[0x17] = (int)(unaff_r8 + 2);
          unaff_r8[2] = (int)(piVar3 + 0x16);
          unaff_r8[3] = (int)puVar6;
          *puVar6 = unaff_r8 + 2;
          if ((char)piVar3[0x1a] == '\0') {
            piVar5 = (int *)piVar3[0x17];
            *(undefined1 *)(piVar3 + 0x1a) = 1;
            goto joined_r0x0c214a1a;
          }
        }
        return piVar4;
      }
      goto LAB_0c210276;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x4dab,0);
  }
  else if (ppiVar17 != (int **)0x6) {
    if (*(char *)(param_2 + 1) != '\x05') {
      *(undefined1 *)(param_2 + 1) = 5;
      iVar8 = *piVar4;
      unaff_r8 = (int *)piVar3[4];
      *piVar4 = iVar8 + -1;
      if ((iVar8 + -1 == 0) && ((char)unaff_r8[0x1a] != '\x02')) {
        iVar8 = piVar4[2];
        piVar5 = (int *)piVar4[3];
        *(int **)(iVar8 + 4) = piVar5;
        *piVar5 = iVar8;
        piVar4[2] = 0;
        piVar4[3] = 0;
        piVar5 = (int *)unaff_r8[0x17];
        unaff_r9 = unaff_r8 + 0x16;
        unaff_r8[0x17] = (int)(piVar4 + 2);
        piVar4[3] = (int)piVar5;
        piVar4[2] = (int)unaff_r9;
        *piVar5 = (int)(piVar4 + 2);
        if ((char)unaff_r8[0x1a] == '\0') {
          piVar4 = (int *)unaff_r8[0x17];
          *(undefined1 *)(unaff_r8 + 0x1a) = 1;
          while (unaff_r9 != piVar4) {
            if (piVar4[-2] != 0) goto code_r0x0c24d466;
            FUN_0c216590(unaff_r8,piVar4 + -2);
            piVar4 = (int *)unaff_r8[0x17];
          }
          *(undefined1 *)(unaff_r8 + 0x1a) = 0;
        }
      }
      param_2[2] = 0;
    }
    ppiStack_78 = (int **)0x1;
    param_3 = unaff_r11;
    uVar26 = FUN_0c245648(piVar3,param_2,unaff_r11,ppiVar17);
    param_1 = (int *)uVar26;
    if ((0xfffffff4ffffffff < uVar25) &&
       (iVar8 = *unaff_r11, *unaff_r11 = iVar8 + -1, iVar8 + -1 < 1)) {
      param_3 = unaff_r11;
      param_1 = (int *)FUN_0c2149a4(piVar3[4],(int)((ulonglong)uVar26 >> 0x20),unaff_r11,ppiVar17);
    }
    goto code_r0x0c24d0d8;
  }
  iVar8 = piVar3[4];
  unaff_r9 = *(int **)(iVar8 + 0x80);
  unaff_r8 = *(int **)(iVar8 + 0x84);
  *(undefined4 *)(iVar8 + 0x80) = 0;
  *(undefined4 *)(iVar8 + 0x84) = 2;
  if (*(char *)(param_2 + 1) != '\x05') {
    *(undefined1 *)(param_2 + 1) = 5;
    iVar8 = piVar3[4];
    iVar18 = *(int *)param_2[2] + -1;
    *(int *)param_2[2] = iVar18;
    if ((iVar18 == 0) && (*(char *)(iVar8 + 0x68) != '\x02')) {
      FUN_0c216998();
    }
    param_2[2] = 0;
  }
  ppiVar17 = (int **)0x1;
  ppiStack_78 = (int **)0x1;
  param_3 = unaff_r9;
  uVar26 = FUN_0c2214c0(piVar3,param_2[4],unaff_r9,unaff_r8);
  param_1 = (int *)uVar26;
  if (((int *)0xfffffff4 < unaff_r8) && (iVar8 = *unaff_r9, *unaff_r9 = iVar8 + -1, iVar8 + -1 < 1))
  {
    param_3 = unaff_r9;
    param_1 = (int *)FUN_0c2149a4(piVar3[4],(int)((ulonglong)uVar26 >> 0x20),unaff_r9,unaff_r8);
  }
code_r0x0c24d0d8:
  puVar6 = (undefined4 *)param_2[4];
  bVar21 = puVar6 != puVar19;
  goto joined_r0x0c24d01a;
joined_r0x0c214a1a:
  if (piVar3 + 0x16 == piVar5) goto code_r0x0c214a4e;
  if (piVar5[-2] != 0) {
    FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
LAB_0c214a40:
    FUN_0ca4ef40(6,0,0x2cbe1960);
code_r0x0c214a4a:
    piVar4 = (int *)FUN_0ca47fd4();
code_r0x0c214a4e:
    *(undefined1 *)(piVar3 + 0x1a) = 0;
    return piVar4;
  }
  piVar4 = (int *)FUN_0c216590(piVar3,piVar5 + -2);
  piVar5 = (int *)piVar3[0x17];
  goto joined_r0x0c214a1a;
  while( true ) {
    piVar4 = (int *)piVar7[3];
    piVar5 = *(int **)(iVar8 + (int)piVar4 * 4);
    iVar18 = (int)piVar4 << 2;
    if (unaff_r8 == piVar5) break;
joined_r0x0c210252:
    piVar7 = piVar5;
    if (piVar4 == (int *)0x0) {
      FUN_0ca3dfe4(0x2cbe1774,0xbc1);
LAB_0c210272:
      iVar18 = (int)piVar4 << 2;
      goto LAB_0c210276;
    }
  }
  piVar7[3] = unaff_r8[3];
  iVar8 = piVar3[0xe];
LAB_0c210276:
  *(uint *)(iVar8 + iVar18) = piVar3[0xf] << 1 | 1;
  piVar3[0xf] = (int)piVar4;
  piVar4 = (int *)(*(code *)piVar3[1])(piVar3 + 4);
  iVar8 = piVar3[10] + -1;
  piVar3[10] = iVar8;
  if (-1 < iVar8) {
    return piVar4;
  }
  iVar18 = 0;
  uVar20 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  piStack_30 = (int *)((int)ppiVar17 >> 0x1d);
  piVar3 = (int *)&uStack_40;
  if ((iVar8 == -1) && (*(short *)(iVar18 + 6) == 0xf)) {
    puVar6 = *(undefined4 **)(iVar18 + 0x20);
    uVar12 = (uint)*(byte *)(puVar6 + 1);
    ppiVar17 = unaff_r6;
    if ((int)unaff_r5 < (int)uVar12) {
      piVar3 = (int *)(&uStack_40 + -uVar12);
      ppiVar17 = &piStack_30 + uVar12 * -2;
      if (((int)unaff_r5 < 1) ||
         (func_0x0c595e30(ppiVar17,unaff_r6,(int)unaff_r5 << 3),
         (int)unaff_r5 < (int)(uint)*(byte *)(puVar6 + 1))) {
        ppiVar9 = ppiVar17 + ((int)unaff_r5 + 0x1fffffff) * 2;
        piVar4 = unaff_r5;
        do {
          ppiVar9[2] = (int *)0x0;
          ppiVar9[3] = (int *)0x3;
          piVar4 = (int *)((int)piVar4 + 1);
          ppiVar9 = ppiVar9 + 2;
        } while ((int)piVar4 < (int)(uint)*(byte *)(puVar6 + 1));
      }
    }
    piVar3[3] = (int)(puVar6 + 2);
    uVar2 = *(ushort *)((int)puVar6 + 6);
    *piVar3 = (int)unaff_r5;
    piVar3[1] = (int)ppiVar17;
    piVar3[2] = (uint)uVar2;
    piVar3 = (int *)(*(code *)*puVar6)(uVar20,(code *)*puVar6,unaff_r9,unaff_r4);
    return piVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc210344);
  (*pcVar1)();
}


