// FUN_0c1c41c4 @ 0xc1c41c4  (thumb)

undefined4 FUN_0c1c41c4(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  uint *puVar16;
  undefined1 *puVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  char *pcVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int *piStack_b0;
  int iStack_a4;
  undefined1 *puStack_a0;
  int iStack_9c;
  undefined1 uStack_95;
  int *piStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [36];
  
  bVar3 = false;
  cRam200fde30 = '\0';
  iVar6 = FUN_0ca465ec(2,0xc1c3a8d);
  if (iVar6 == -1) {
    return 1;
  }
  fVar22 = 0.0;
  bVar2 = false;
  iVar6 = 0;
  iVar19 = 0;
  bVar5 = false;
  iStack_a4 = 0;
  iStack_9c = 5;
  bVar4 = false;
  puStack_a0 = (undefined1 *)0x0;
LAB_0c1c4200:
  iVar7 = FUN_0ca543d4(param_1,param_2,0x2cbc0090);
  iVar20 = iVar6;
  if (iVar7 != -1) {
LAB_0c1c420e:
    switch(iVar7) {
    case 0x54:
      goto code_r0x0c1c437e;
    default:
      goto LAB_0c1c4250;
    case 0x62:
      puVar11 = (undefined4 *)FUN_0ca54424();
      puStack_a0 = (undefined1 *)FUN_0ca48520(*puVar11,0);
      iVar20 = (int)puStack_a0;
      break;
    case 0x66:
      bVar4 = true;
      goto LAB_0c1c4200;
    case 0x69:
      iVar19 = 1;
      goto LAB_0c1c4200;
    case 0x6b:
      bVar3 = true;
      goto LAB_0c1c4200;
    case 0x6c:
      bVar2 = true;
      goto LAB_0c1c4200;
    case 0x6e:
      puVar11 = (undefined4 *)FUN_0ca54424();
      iStack_a4 = FUN_0ca48520(*puVar11,0);
      iVar20 = iStack_a4;
      break;
    case 0x72:
      puVar11 = (undefined4 *)FUN_0ca54424();
      uVar23 = FUN_0ca4802c(*puVar11);
      fVar22 = (float)FUN_0ca9d9fc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
      iVar20 = (uint)(fVar22 < 0.0) << 0x1f;
      break;
    case 0x74:
      puVar11 = (undefined4 *)FUN_0ca54424();
      iStack_9c = FUN_0ca48520(*puVar11,0);
      iVar20 = iStack_9c;
      break;
    case 0x77:
      goto code_r0x0c1c4264;
    }
    if (iVar20 < 0) {
LAB_0c1c4250:
      FUN_0ca46bb8(0x2cbc0318);
      return 1;
    }
    goto LAB_0c1c4200;
  }
LAB_0c1c4276:
  piVar8 = (int *)FUN_0ca54430();
  if (*piVar8 < param_1) {
    piVar8 = (int *)FUN_0ca54430();
    uVar14 = *(undefined4 *)(param_2 + *piVar8 * 4);
  }
  else {
    uVar14 = 0;
  }
  piStack_94 = (int *)0x0;
  iVar6 = FUN_0c1c4050(&piStack_94,uVar14);
  piStack_b0 = piStack_94;
  if (iVar6 < 1) {
    return 0;
  }
  if (bVar4) {
    piVar8 = (int *)ps_record_2(iVar6,0x18);
    if (piVar8 == (int *)0x0) goto joined_r0x0c1c42fc;
    puVar9 = (undefined1 *)ps_record_2(iVar6,1);
    if (puVar9 == (undefined1 *)0x0) {
      FUN_0ca57f88(piVar8);
      goto joined_r0x0c1c42fc;
    }
    puVar10 = (uint *)ps_record_2(iVar6,8);
    if (puVar10 == (uint *)0x0) {
      FUN_0ca57f88(piVar8);
      FUN_0ca57f88(puVar9);
      goto joined_r0x0c1c42fc;
    }
    if (piStack_b0 == (int *)0x0) {
      FUN_0ca46bb8(0x2cbc00a4);
      goto LAB_0c1c45ee;
    }
    puVar17 = puVar9;
    piVar15 = piStack_b0;
    piVar18 = piVar8;
    if (iVar20 == 0) {
      do {
        iVar19 = FUN_0c28756c(piVar15[1],piVar15[2]);
        if (iVar19 < 0) {
          *piVar18 = -1;
          piVar18[1] = 0;
          piVar15 = (int *)*piVar15;
          *puVar17 = 2;
        }
        else {
          *piVar18 = iVar19;
          piVar18[1] = 2;
          piVar15 = (int *)*piVar15;
        }
        piVar18 = piVar18 + 6;
        puVar17 = puVar17 + 1;
      } while (piVar15 != (int *)0x0);
    }
    else {
      do {
        iVar19 = FUN_0c287584(piVar15[1],piVar15[2]);
        if (iVar19 < 0) {
          *piVar18 = -1;
          piVar18[1] = 0;
          piVar15 = (int *)*piVar15;
          *puVar17 = 2;
        }
        else {
          *piVar18 = iVar19;
          piVar18[1] = 2;
          piVar15 = (int *)*piVar15;
        }
        puVar17 = puVar17 + 1;
        piVar18 = piVar18 + 6;
      } while (piVar15 != (int *)0x0);
    }
    iVar19 = 0;
    iVar20 = 0;
    puVar16 = puVar10 + -2;
    piVar15 = piStack_b0;
    puStack_a0 = puVar9;
    do {
      while( true ) {
        uVar23 = FUN_0c287754();
        puVar16 = puVar16 + 2;
        iVar7 = piVar8[iVar19];
        *(undefined8 *)puVar16 = uVar23;
        iVar7 = FUN_0c287674(iVar7);
        if (iVar7 < 0) break;
        piVar15 = (int *)*piVar15;
        *puStack_a0 = 1;
        iVar20 = iVar20 + 1;
        iVar19 = iVar19 + 6;
        puStack_a0 = puStack_a0 + 1;
        if (piVar15 == (int *)0x0) goto LAB_0c1c451c;
      }
      puVar11 = (undefined4 *)piVar15[1];
      *puStack_a0 = (char)iVar7;
      iVar7 = piVar15[2];
      uVar14 = *puVar11;
      FUN_0c287754();
      FUN_0ca4688c(0x2cbc00ac,uVar14,iVar7);
      piVar15 = (int *)*piVar15;
      iVar19 = iVar19 + 6;
      puStack_a0 = puStack_a0 + 1;
    } while (piVar15 != (int *)0x0);
LAB_0c1c451c:
    if (iVar20 != 0) {
      do {
        while( true ) {
          if (cRam200fde30 != '\0') goto LAB_0c1c45a8;
          iVar19 = FUN_0ca28754(piVar8,iVar6,iStack_9c * 1000);
          piVar15 = piVar8;
          piVar18 = piStack_b0;
          puVar16 = puVar10;
          puVar17 = puVar9;
          if (iVar19 < 1) break;
          do {
            if (piVar15[2] << 0x1e < 0) {
              iVar19 = FUN_0c287610(*piVar15,&iStack_90);
              if (iVar19 < 0) {
                *puVar17 = (char)iVar19;
              }
              else if (iStack_90 << 0x1f < 0) {
                *puVar17 = 0;
                uVar23 = FUN_0c287754();
                uVar12 = *puVar16;
                iVar20 = iVar20 + -1;
                *puVar16 = (uint)uVar23 - uVar12;
                puVar16[1] = ((int)((ulonglong)uVar23 >> 0x20) - puVar16[1]) -
                             (uint)((uint)uVar23 < uVar12);
              }
            }
            piVar18 = (int *)*piVar18;
            piVar15 = piVar15 + 6;
            puVar16 = puVar16 + 2;
            puVar17 = puVar17 + 1;
          } while (piVar18 != (int *)0x0);
          if (iVar20 == 0) goto LAB_0c1c45a8;
        }
        piVar15 = (int *)FUN_0ca40254();
      } while (*piVar15 == 4);
      puVar11 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4688c(0x2cbc00e0,iStack_9c,*puVar11);
    }
LAB_0c1c45a8:
    iVar19 = 0;
    FUN_0ca46bb8(0x2cbc00a4);
    pcVar21 = puVar9 + -1;
    piVar15 = piStack_b0;
    puVar16 = puVar10;
    do {
      while( true ) {
        pcVar21 = pcVar21 + 1;
        cVar1 = *pcVar21;
        if (cVar1 != 0) break;
        FUN_0ca4688c(0x2cbc014c,*(undefined4 *)piVar15[1],piVar15[2],(undefined4 *)piVar15[1],
                     *(undefined8 *)puVar16);
        FUN_0c2874e0(piVar8[iVar19]);
        piVar15 = (int *)*piVar15;
        iVar19 = iVar19 + 6;
        puVar16 = puVar16 + 2;
        if (piVar15 == (int *)0x0) goto LAB_0c1c45ee;
      }
      uVar23 = FUN_0c287754();
      uVar12 = *puVar16;
      uVar13 = (uint)uVar23 - uVar12;
      puVar11 = (undefined4 *)piVar15[1];
      *puVar16 = uVar13;
      uVar14 = *puVar11;
      uVar12 = ((int)((ulonglong)uVar23 >> 0x20) - puVar16[1]) - (uint)((uint)uVar23 < uVar12);
      puVar16[1] = uVar12;
      FUN_0ca4688c(0x2cbc0174,uVar14,piVar15[2],uVar13,uVar13,uVar12,(int)cVar1);
      FUN_0c2874e0(piVar8[iVar19]);
      piVar15 = (int *)*piVar15;
      iVar19 = iVar19 + 6;
      puVar16 = puVar16 + 2;
    } while (piVar15 != (int *)0x0);
LAB_0c1c45ee:
    FUN_0ca4688c(0x2cbc0128,iVar6);
    FUN_0ca57f88(piVar8);
    FUN_0ca57f88(puVar9);
    FUN_0ca57f88(puVar10);
  }
  else {
    if (iVar19 != 0) {
      if (piStack_94 == (int *)0x0) {
        return 0;
      }
      piVar8 = piStack_94;
      if (iVar20 == 0) {
        do {
          iVar6 = FUN_0c28756c(piVar8[1],piVar8[2]);
          if (-1 < iVar6) {
            FUN_0c287754();
            iVar19 = FUN_0c2876e4(iVar6,&iStack_90);
            FUN_0c287754();
            FUN_0c2874e0(iVar6);
            FUN_0ca4688c(0x2cbc01a0,*(undefined4 *)piVar8[1],piVar8[2]);
            iVar6 = iStack_90;
            if (iVar19 < 0) {
              FUN_0ca46bb8(0x2cbc0260);
            }
            else {
              uVar14 = uStack_80;
              uVar26 = uStack_7c;
              uVar27 = uStack_78;
              uVar28 = uStack_74;
              uVar23 = FUN_0ca9d35c(uStack_84);
              uVar24 = FUN_0ca9d35c(uStack_88);
              uVar25 = FUN_0ca9d35c(uStack_8c);
              FUN_0ca4688c(0x2cbc01bc,auStack_70,auStack_50,iVar6,uVar25,uVar24,uVar23,uVar14,uVar26
                           ,uVar27,uVar28);
            }
          }
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c1c42fe;
        } while( true );
      }
      do {
        iVar6 = FUN_0c287584(piVar8[1],piVar8[2]);
        if (-1 < iVar6) {
          FUN_0c287754();
          iVar19 = FUN_0c2876e4(iVar6,&iStack_90);
          FUN_0c287754();
          FUN_0c2874e0(iVar6);
          FUN_0ca4688c(0x2cbc01a0,*(undefined4 *)piVar8[1],piVar8[2]);
          iVar6 = iStack_90;
          if (iVar19 < 0) {
            FUN_0ca46bb8(0x2cbc0260);
          }
          else {
            uVar14 = uStack_80;
            uVar26 = uStack_7c;
            uVar27 = uStack_78;
            uVar28 = uStack_74;
            uVar23 = FUN_0ca9d35c(uStack_84);
            uVar24 = FUN_0ca9d35c(uStack_88);
            uVar25 = FUN_0ca9d35c(uStack_8c);
            FUN_0ca4688c(0x2cbc01bc,auStack_70,auStack_50,iVar6,uVar25,uVar24,uVar23,uVar14,uVar26,
                         uVar27,uVar28);
          }
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto LAB_0c1c42fe;
      } while( true );
    }
    if (bVar5) {
      uStack_8c = 1;
      iStack_90 = iVar19;
      FUN_0ca46bb8(0x2cbc0268);
      iVar6 = FUN_0ca28754(&iStack_90,1,1000);
      if (0 < iVar6) goto LAB_0c1c4402;
      do {
        if (!bVar2) goto LAB_0c1c4414;
        while( true ) {
          if (piStack_94 == (int *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = 0;
            piVar8 = piStack_94;
            do {
              piVar8 = (int *)*piVar8;
              iVar6 = iVar6 + 1;
            } while (piVar8 != (int *)0x0);
          }
          FUN_0ca4688c(0x2cbc0274,iVar6);
          FUN_0ca4688c(0x2cbc0290,0x1e,0x2cbf91cc);
          iVar6 = FUN_0c1c4050(&piStack_94,uVar14);
          if ((iVar6 < 0) || (bVar2)) goto LAB_0c1c43e4;
          FUN_0ca46bb8(0x2cbc02b0);
          iVar6 = FUN_0ca28754(&iStack_90,1,1000);
          if (0 < iVar6) break;
LAB_0c1c4414:
          FUN_0ca46bb8(0x2cbc0270);
        }
LAB_0c1c4402:
        iVar6 = FUN_0ca28e80(0,&uStack_95,1);
      } while (iVar6 < 1);
LAB_0c1c43e4:
      piStack_b0 = piStack_94;
    }
    else {
      FUN_0ca4688c(0x2cbc02b8,iVar6);
      for (piVar8 = piStack_b0; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        FUN_0ca4688c(0x2cbc02d4,*(undefined4 *)piVar8[1],piVar8[2]);
      }
      FUN_0c1c3aa4(fVar22,&piStack_94,iVar6,puStack_a0,iStack_a4,iStack_9c,iVar20);
    }
    if (bVar3) {
      piVar8 = piStack_b0;
      if (piStack_b0 == (int *)0x0) {
        return 0;
      }
      while (iVar6 = FUN_0c2874f8(piVar8[1],piVar8[2]), -1 < iVar6) {
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto LAB_0c1c42fe;
      }
      puVar11 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4688c(0x2cbc02f8,*puVar11);
      goto LAB_0c1c42fe;
    }
  }
joined_r0x0c1c42fc:
  while (piStack_b0 != (int *)0x0) {
LAB_0c1c42fe:
    piVar8 = (int *)*piStack_b0;
    piStack_94 = piVar8;
    FUN_0ca57f88(piStack_b0);
    piStack_b0 = piVar8;
  }
  return 0;
code_r0x0c1c4264:
  iVar7 = FUN_0ca543d4(param_1,param_2,0x2cbc0090);
  iVar6 = 1;
  iVar20 = 1;
  if (iVar7 == -1) goto LAB_0c1c4276;
  goto LAB_0c1c420e;
code_r0x0c1c437e:
  bVar5 = true;
  goto LAB_0c1c4200;
}


