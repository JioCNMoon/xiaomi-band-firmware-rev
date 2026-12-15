// get_new_phone_flag @ 0xc71c3d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * get_new_phone_flag(int param_1)

{
  uint *puVar1;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  uint *puVar16;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  char *pcVar17;
  char **ppcVar18;
  char **ppcVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  uStack_30 = 0x2cdd6ff8;
  FUN_0ca4ef40(6,0,0x2cc7eca4,0x2cc7e328);
  pcVar15 = pcRam2010bd14;
  if (*(int *)(param_1 + 0x118) == 0) {
    uStack_30 = 0x2cdd6ff8;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc7e86c,0x2cc7e328);
    return puVar5;
  }
  pcVar9 = (char *)(uint)uRam2010bd1c;
  pcVar17 = *(char **)(*(int *)(param_1 + 0x114) + 0x10);
  if (pcVar9 == (char *)0x0) {
    if (cRam2010bd09 == '\0') {
      uStack_30 = 0x2cdd6ff8;
      puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc7ecbc,0x2cc7e328);
      return puVar5;
    }
    if (pcRam2010bd14 != (char *)0x0) {
      if (*pcRam2010bd14 == '\0') {
        pcVar15 = (char *)0x0;
      }
      else if ((pcVar17 != (char *)0x0) && (*pcVar17 != '\0')) {
        iVar4 = FUN_0ca4eed4(pcVar17,0x2f);
        pcVar9 = pcVar17;
        if (iVar4 != 0) {
          pcVar9 = (char *)(iVar4 + 1);
        }
        iVar4 = func_0x0c597140(pcVar9,pcVar15);
        if (iVar4 != 0) {
          uStack_30 = 0x2cdd6ff8;
          pcStack_28 = pcVar15;
          pcStack_2c = pcVar17;
          puVar5 = (uint *)FUN_0ca4ef40(4,0,0x2cc7ece4,0x2cc7e328);
          return puVar5;
        }
      }
    }
    uStack_30 = 0x2cdd6ff8;
    cRam2010bd09 = '\0';
    FUN_0ca4ef40(6,0,0x2cc7ed20,0x2cc7e328);
    FUN_0c71c264(pcVar15);
    pcRam2010bd14 = (char *)0x0;
  }
  else {
    if (iRam2010bd18 < (int)pcVar9) {
      uStack_30 = 0x2cdd6ff8;
      pcStack_2c = pcVar17;
      FUN_0ca4ef40(6,0,0x2cc7ed78,0x2cc7e328);
      pcStack_2c = (char *)0x0;
      pcStack_28 = (char *)0x0;
      uStack_30 = 1;
      pcStack_2c = (char *)FUN_0c8ee7a8(*(undefined4 *)(iRam2010bd20 + iRam2010bd18 * 0xc),0,5);
      uStack_30 = 0x2cdd70b0;
      puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc7e94c,0x2cc7e328);
      iRam2010bd18 = iRam2010bd18 + 1;
      return puVar5;
    }
    pcStack_2c = (char *)iRam2010bd18;
    uStack_30 = 0x2cdd6ff8;
    pcStack_28 = pcVar9;
    FUN_0ca4ef40(6,0,0x2cc7ed44,0x2cc7e328);
    if (iRam2010bd20 != 0) {
      if (uRam2010bd1c != 0) {
        uVar8 = 0;
        do {
          func_0x0c596b38(*(undefined4 *)(iRam2010bd20 + uVar8 * 0xc));
          uVar8 = uVar8 + 1 & 0xff;
        } while (uVar8 < uRam2010bd1c);
      }
      func_0x0c596b38();
      iRam2010bd20 = 0;
      uRam2010bd1c = 0;
    }
  }
  puVar5 = puRam2010bd24;
  if (puRam2010bd24 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam2010bd24 == (uint *)0x0) {
    return puRam2010bd24;
  }
  uVar8 = puRam2010bd24[5];
  puRam2010bd24[5] = uVar8 + 1;
  puVar6 = puVar5 + 3;
  puVar11 = (uint *)*puVar6;
  puVar3 = puVar5;
  puVar16 = (uint *)*puVar11;
  puStack_20 = unaff_r4;
  if (puVar11 != puVar6) {
    do {
      if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
        puVar3 = (uint *)(*(code *)puVar11[2])(0,0x12,puVar11[3]);
      }
      bVar24 = puVar16 != puVar6;
      puVar11 = puVar16;
      puVar16 = (uint *)*puVar16;
    } while (bVar24);
    uVar8 = puVar5[5] - 1;
  }
  puVar5[5] = uVar8;
  if ((int)uVar8 < 1) {
    if ((char)puVar5[6] != '\0') {
      puVar3 = (uint *)puVar5[3];
      puVar16 = (uint *)*puVar3;
      puVar11 = puVar3;
      while (puVar1 = puVar16, puVar11 != puVar6) {
        if ((char)puVar11[4] == '\0') {
          puVar3 = puVar11;
          puVar16 = (uint *)*puVar1;
          puVar11 = puVar1;
        }
        else {
          puVar3 = (uint *)puVar11[1];
          puVar1[1] = (uint)puVar3;
          *puVar3 = *puVar11;
          puVar3 = (uint *)FUN_0ca57f88();
          puVar16 = (uint *)*puVar1;
          puVar11 = puVar1;
        }
      }
      *(undefined1 *)(puVar5 + 6) = 0;
    }
    if (*(char *)((int)puVar5 + 0x19) != '\0') {
      if ((code *)puVar5[2] != (code *)0x0) {
        (*(code *)puVar5[2])(puVar5);
      }
      puVar11 = (uint *)puVar5[3];
      iVar4 = (int)puVar11 - (int)puVar6;
      puVar16 = (uint *)*puVar11;
      puVar3 = puRam20133f48;
      while (puVar1 = puVar16, puRam20133f48 = puVar3, puVar11 != puVar6) {
        puVar3 = (uint *)puVar11[1];
        puVar1[1] = (uint)puVar3;
        *puVar3 = *puVar11;
        FUN_0ca57f88();
        iVar4 = (int)puVar1 - (int)puVar6;
        puVar16 = (uint *)*puVar1;
        puVar3 = puRam20133f48;
        puVar11 = puVar1;
      }
      cVar23 = SBORROW4((int)puVar11,(int)puVar6);
      cVar22 = iVar4 < 0;
      pcVar15 = (char *)0x20133f48;
      if (puVar5 == (uint *)0x0) {
        return puVar3;
      }
      ppcVar19 = (char **)&stack0xfffffff0;
      iVar4 = FUN_0ca57a5c();
      if (iVar4 == 0) {
        uVar20 = 0xca56dc5;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar25 >> 0x20);
        puVar6 = (uint *)uVar25;
        if (cVar22 != cVar23) goto code_r0x0ca56e66;
        puStack_24 = puVar5;
        ppcVar18 = &pcStack_28;
        puVar11 = (uint *)(puVar6[1] & 0xfffffffc);
        pcStack_28 = pcVar15;
        puStack_20 = puVar3;
        if ((puVar6[1] & 1) == 0) {
          if ((uint *)0xf < puVar11) {
            puVar5 = (uint *)puVar6[3];
            puVar3 = (uint *)puVar5[2];
            if (puVar3 != puVar6) goto LAB_0ca56e2e;
            puVar5 = (uint *)puVar5[1];
            if (puVar11 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar5 = (uint *)puVar3[2];
            if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar25 >> 0x20);
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar11;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar5 = *(uint **)((int)uVar25 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar5) {
              *(uint **)(iVar4 + 0xc) = puVar11;
            }
            return puVar5;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar11) {
          puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar5;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar11;
          return puVar5;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar5[3];
          cVar22 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (puVar5[1] < 4) goto LAB_0ca56e04;
            puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
            cVar22 = SBORROW4((int)puVar5,(int)puVar11);
            if (puVar11 <= puVar5) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar23 = '\0';
          uVar20 = 0xca56e63;
          uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
          ppcVar19 = ppcVar18;
          if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar25 >> 0x20);
          puVar6 = (uint *)uVar25;
          *(undefined4 *)((int)ppcVar19 + -4) = uVar20;
          *(char ***)((int)ppcVar19 + -8) = ppcVar19;
          *(uint **)((int)ppcVar19 + -0xc) = unaff_r6;
          *(uint **)((int)ppcVar19 + -0x10) = puVar3;
          *(uint **)((int)ppcVar19 + -0x14) = puVar5;
          puVar5 = (uint *)0x0;
          ppcVar18 = (char **)((int)ppcVar19 + -0x50);
          *(undefined4 *)((int)ppcVar19 + -0x4c) = 0;
          *(undefined4 *)((int)ppcVar19 + -0x48) = 0;
          *(undefined4 *)((int)ppcVar19 + -0x44) = 0;
          *(undefined4 *)((int)ppcVar19 + -0x40) = 0;
          *(undefined4 *)((int)ppcVar19 + -0x3c) = 0;
          *(undefined4 *)((int)ppcVar19 + -0x38) = 0;
          *(undefined4 *)((int)ppcVar19 + -0x50) = 0;
          FUN_0ca56f38(iVar4);
          FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)ppcVar19 + -0x50));
          iVar13 = *(int *)(iVar4 + 0x14);
          *(int *)((int)ppcVar19 + -0x40) = *(int *)((int)ppcVar19 + -0x40) + 0x170;
          iVar14 = *(int *)(iVar4 + 0x18);
          uVar20 = *(undefined4 *)(iVar4 + 0x164);
          *(int *)((int)ppcVar19 + -0x50) = iVar13 + 0x170;
          *(int *)((int)ppcVar19 + -0x38) = iVar14 + 0x170;
          FUN_0ca56148((undefined1 *)((int)ppcVar19 + -0x34),uVar20);
          puVar11 = (uint *)(*(int *)((int)ppcVar19 + -0x40) + *(int *)((int)ppcVar19 + -0x3c));
          cVar22 = SBORROW4((int)puVar11,(int)*(uint **)((int)ppcVar19 + -0x50));
          *(int *)((int)ppcVar19 + -0x40) =
               *(int *)((int)ppcVar19 + -0x40) - *(int *)((int)ppcVar19 + -0x20);
          *(int *)((int)ppcVar19 + -0x3c) =
               *(int *)((int)ppcVar19 + -0x20) + *(int *)((int)ppcVar19 + -0x3c);
          if (puVar11 == *(uint **)((int)ppcVar19 + -0x50)) {
            uVar8 = *(uint *)((int)ppcVar19 + -0x4c);
            uVar10 = *(uint *)((int)ppcVar19 + -0x48);
            uVar12 = *(uint *)((int)ppcVar19 + -0x44);
            *puVar6 = *(uint *)((int)ppcVar19 + -0x50);
            puVar6[1] = uVar8;
            puVar6[2] = uVar10;
            puVar6[3] = uVar12;
            uVar8 = *(uint *)((int)ppcVar19 + -0x3c);
            uVar10 = *(uint *)((int)ppcVar19 + -0x38);
            puVar6[4] = *(uint *)((int)ppcVar19 + -0x40);
            puVar6[5] = uVar8;
            puVar6[6] = uVar10;
            return puVar6;
          }
          uVar21 = 0xca56ef3;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          if (cVar22 == '\0') {
            *(undefined4 *)((int)ppcVar19 + -0x54) = uVar21;
            *(undefined1 **)((int)ppcVar19 + -0x58) = (undefined1 *)((int)ppcVar19 + -0x50);
            *(undefined4 *)((int)ppcVar19 + -0x5c) = 0;
            FUN_0ca5553c(uVar20,(undefined1 *)((int)ppcVar19 + -0x7c));
            *(undefined4 *)((int)ppcVar19 + -0x88) = *(undefined4 *)((int)ppcVar19 + -0x6c);
            *(undefined4 *)((int)ppcVar19 + -0x8c) = *(undefined4 *)((int)ppcVar19 + -0x78);
            *(undefined4 *)((int)ppcVar19 + -0x90) = *(undefined4 *)((int)ppcVar19 + -0x74);
            *(undefined4 *)((int)ppcVar19 + -0x94) = *(undefined4 *)((int)ppcVar19 + -0x7c);
            *(undefined4 *)((int)ppcVar19 + -0x98) = *(undefined4 *)((int)ppcVar19 + -0x70);
            puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar5;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
        iVar4 = FUN_0ca42594(puVar3);
        if (iVar4 < 0) {
          pcVar9 = (char *)0x0;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,puVar5);
          uVar8 = puVar5[-1];
          unaff_r6 = (uint *)(uVar8 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            pcVar15 = (char *)0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                         pcStack_2c,pcStack_28,puStack_24,puStack_20,unaff_r5);
            iVar4 = FUN_0ca42720(puVar3);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          puVar5[-1] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          puVar6 = puVar5 + -2;
          puVar3[7] = puVar3[7] - uVar8;
          puVar11 = (uint *)((int)puVar6 + uVar8);
          pcVar15 = (char *)puVar11[1];
          if ((int)pcVar15 << 0x1e < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)((int)pcVar15 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar11 = uVar8;
            puVar11[1] = (uint)pcVar15 | 2;
          }
          else {
            pcVar15 = (char *)((uint)pcVar15 & 0xfffffffc);
            unaff_r6 = (uint *)((int)puVar11 + (int)pcVar15);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(char **)((int)puVar11 + (int)pcVar15) != pcVar15) goto LAB_0ca56cd8;
            uVar10 = puVar11[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar12 = puVar11[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar11[3];
            }
            uVar8 = uVar8 + (int)pcVar15;
            puVar5[-1] = puVar5[-1] & 3 | uVar8;
            *unaff_r6 = uVar8;
            puVar11 = unaff_r6;
          }
          if ((int)(puVar5[-1] << 0x1e) < 0) {
            puVar6 = (uint *)((int)puVar6 - puVar5[-2]);
            pcVar15 = (char *)puVar6[1];
            unaff_r6 = (uint *)((int)pcVar15 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar5[-2] != ((uint)pcVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = puVar6[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar6[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar6[3];
            }
            uVar8 = uVar8 + ((uint)pcVar15 & 0xfffffffc);
            puVar6[1] = puVar6[1] & 3 | uVar8;
            *puVar11 = uVar8;
          }
          pcVar9 = (char *)puVar6[1];
          pcVar17 = (char *)((uint)pcVar9 & 0xfffffffc);
          pcVar15 = pcVar9;
          if (pcVar17 < (char *)0x10) goto LAB_0ca56cec;
          pcVar15 = (char *)((int)pcVar9 << 0x1f);
          if ((int)pcVar15 < 0) goto LAB_0ca56cf8;
          if (pcVar17 < (char *)0x400000) {
            iVar13 = (0x1f - LZCOUNT((uint)pcVar9 >> 4)) * 0x10;
            iVar4 = iVar13 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar13 = 0x120;
          }
          pcVar15 = (char *)(iVar13 + (int)puVar3);
          uVar25 = CONCAT44((char *)(iVar4 + (int)puVar3),puVar6);
          pcVar7 = (char *)(iVar4 + (int)puVar3);
          pcVar2 = *(char **)(pcVar15 + 0x34);
          if (*(char **)(pcVar15 + 0x34) == (char *)0x0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            pcVar9 = pcVar2;
            pcVar15 = *(char **)(pcVar9 + 4);
            if ((pcVar15 == (char *)0x0) ||
               (pcVar15 = (char *)((uint)pcVar15 & 0xfffffffc), pcVar17 <= pcVar15)) {
              *(uint **)(pcVar7 + 8) = puVar6;
              puVar6[2] = (uint)pcVar9;
              puVar6[3] = (uint)pcVar7;
              *(uint **)(pcVar9 + 0xc) = puVar6;
              goto LAB_0ca56be2;
            }
            pcVar15 = *(char **)(pcVar9 + 8);
            pcVar7 = pcVar9;
            pcVar2 = pcVar15;
          } while (pcVar15 != (char *)0x0);
        }
        *(uint **)(pcVar9 + 8) = puVar6;
        puVar6[2] = (uint)pcVar15;
        puVar6[3] = (uint)pcVar9;
LAB_0ca56be2:
        while (puVar6 = (uint *)FUN_0ca42720(puVar3), (int)puVar6 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar10 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar4 = (int)uVar25;
          *(int *)(pcVar15 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar10;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
        }
      }
      return puVar6;
    }
  }
  return puVar3;
}


