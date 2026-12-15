// get_new_phone_flag @ 0xc71c3d5  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * get_new_phone_flag(int param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  uint *unaff_r4;
  char *pcVar16;
  code *pcVar17;
  code *unaff_r5;
  uint *unaff_r6;
  uint *puVar18;
  undefined1 *unaff_r7;
  undefined1 *puVar19;
  undefined4 uVar20;
  char *pcVar21;
  undefined1 *puVar22;
  undefined4 unaff_lr;
  uint uVar23;
  char cVar24;
  bool bVar25;
  char cVar26;
  undefined4 *puVar28;
  uint *puVar27;
  undefined4 *puVar29;
  undefined8 uVar30;
  undefined1 auStack_22 [2];
  
  uVar20 = _DAT_0c71c564;
  func_0x0ca4ef40(6,0,_DAT_0c71c56c,_DAT_0c71c568,_DAT_0c71c564);
  puVar28 = _DAT_0c71c59c;
  piVar4 = _DAT_0c71c57c;
  pcVar3 = _DAT_0c71c574;
  puVar2 = _DAT_0c71c570;
  if (*(int *)(param_1 + 0x118) == 0) {
    puVar9 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c71c58c,_DAT_0c71c568,uVar20);
    return puVar9;
  }
  uVar12 = (uint)*_DAT_0c71c570;
  pcVar21 = *(char **)(*(int *)(param_1 + 0x114) + 0x10);
  if (uVar12 == 0) {
    if (*_DAT_0c71c574 == '\0') {
      puVar9 = (uint *)func_0x0ca4ef40(6,0,_DAT_0c71c594,_DAT_0c71c568,uVar20);
      return puVar9;
    }
    pcVar16 = (char *)*_DAT_0c71c59c;
    if (pcVar16 != (char *)0x0) {
      if (*pcVar16 == '\0') {
        pcVar16 = (char *)0x0;
      }
      else if ((pcVar21 != (char *)0x0) && (*pcVar21 != '\0')) {
        iVar7 = func_0x0ca4eed4(pcVar21,0x2f);
        if (iVar7 == 0) {
          pcVar8 = pcVar21;
        }
        else {
          pcVar8 = (char *)(iVar7 + 1);
        }
        iVar7 = func_0x0c597140(pcVar8,pcVar16);
        if (iVar7 != 0) {
          puVar9 = (uint *)func_0x0ca4ef40(4,0,_DAT_0c71c578,_DAT_0c71c568,uVar20,pcVar21,pcVar16);
          return puVar9;
        }
      }
    }
    uVar5 = _DAT_0c71c590;
    uVar1 = _DAT_0c71c568;
    *pcVar3 = '\0';
    func_0x0ca4ef40(6,0,uVar5,uVar1,uVar20);
    func_0x0c71c264(pcVar16);
    *puVar28 = 0;
  }
  else {
    if (*_DAT_0c71c57c < (int)uVar12) {
      func_0x0ca4ef40(6,0,_DAT_0c71c580,_DAT_0c71c568,uVar20,pcVar21);
      uVar20 = func_0x0c8ee7a8(*(undefined4 *)(*(int *)(puVar2 + 2) + *piVar4 * 0xc),0,5,0,1,0,0);
      puVar9 = (uint *)func_0x0ca4ef40(6,0,_DAT_0c71c588,_DAT_0c71c568,_DAT_0c71c584,uVar20);
      *piVar4 = *piVar4 + 1;
      return puVar9;
    }
    func_0x0ca4ef40(6,0,_DAT_0c71c598,_DAT_0c71c568,uVar20,*_DAT_0c71c57c,uVar12);
    iVar7 = *(int *)(puVar2 + 2);
    if (iVar7 != 0) {
      if (*puVar2 != 0) {
        uVar12 = 0;
        do {
          func_0x0c596b38(*(undefined4 *)(iVar7 + uVar12 * 0xc));
          uVar12 = uVar12 + 1 & 0xff;
          iVar7 = *(int *)(puVar2 + 2);
        } while (uVar12 < *puVar2);
      }
      func_0x0c596b38();
      puVar2[2] = 0;
      puVar2[3] = 0;
      *puVar2 = 0;
    }
  }
  puVar9 = (uint *)*_DAT_0c71d1cc;
  if (puVar9 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puVar9 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar22 = auStack_22 + 2;
  puVar19 = auStack_22 + 2;
  uVar12 = puVar9[5];
  puVar9[5] = uVar12 + 1;
  puVar18 = puVar9 + 3;
  puVar13 = (uint *)*puVar18;
  puVar6 = puVar9;
  puVar27 = (uint *)*puVar13;
  pcVar17 = unaff_r5;
  if (puVar13 != puVar18) {
    do {
      pcVar17 = (code *)(uint)(byte)puVar13[4];
      if ((pcVar17 == (code *)0x0) && (pcVar17 = (code *)puVar13[2], pcVar17 != (code *)0x0)) {
        puVar6 = (uint *)(*pcVar17)(0,0x12,puVar13[3]);
      }
      bVar25 = puVar27 != puVar18;
      puVar13 = puVar27;
      puVar27 = (uint *)*puVar27;
    } while (bVar25);
    uVar12 = puVar9[5] - 1;
  }
  puVar9[5] = uVar12;
  if ((int)uVar12 < 1) {
    if ((char)puVar9[6] != '\0') {
      puVar6 = (uint *)puVar9[3];
      puVar13 = (uint *)*puVar6;
      if (puVar6 != puVar18) {
        while( true ) {
          cVar24 = false;
          cVar26 = false;
          if ((char)puVar6[4] != '\0') break;
          if (puVar13 == puVar18) goto LAB_0c5f58da;
          puVar6 = puVar13;
          puVar13 = (uint *)*puVar13;
        }
        puVar9 = (uint *)puVar6[1];
        puVar13[1] = (uint)puVar9;
        *puVar9 = *puVar6;
        unaff_lr = 0xc5f58d5;
        goto SUB_0ca56d98;
      }
LAB_0c5f58da:
      *(undefined1 *)(puVar9 + 6) = 0;
    }
    if (*(char *)((int)puVar9 + 0x19) != '\0') {
      if ((code *)puVar9[2] != (code *)0x0) {
        (*(code *)puVar9[2])(puVar9);
      }
      puVar6 = (uint *)puVar9[3];
      cVar26 = SBORROW4((int)puVar6,(int)puVar18);
      cVar24 = (int)puVar6 - (int)puVar18 < 0;
      puVar13 = (uint *)*puVar6;
      if (puVar6 == puVar18) {
        puVar6 = puVar9;
        puVar13 = unaff_r4;
        pcVar17 = unaff_r5;
        puVar18 = unaff_r6;
        puVar19 = unaff_r7;
        puVar22 = (undefined1 *)register0x00000054;
      }
      else {
        puVar9 = (uint *)puVar6[1];
        puVar13[1] = (uint)puVar9;
        *puVar9 = *puVar6;
        unaff_lr = 0xc5f5899;
        puVar19 = auStack_22 + 2;
        puVar22 = auStack_22 + 2;
      }
SUB_0ca56d98:
      *(undefined1 **)(puVar22 + -4) = puVar19;
      puVar9 = (uint *)*_DAT_0ca57f9c;
      uVar20 = *(undefined4 *)(puVar22 + -4);
      if (puVar6 == (uint *)0x0) {
        return puVar9;
      }
      *(undefined4 *)(puVar22 + -4) = unaff_lr;
      *(undefined4 *)(puVar22 + -8) = uVar20;
      puVar27 = (uint *)(puVar22 + -0xc);
      *puVar27 = (uint)pcVar17;
      puVar28 = (undefined4 *)(puVar22 + -0x10);
      *puVar28 = puVar13;
      iVar7 = func_0x0ca57a5c();
      if (iVar7 == 0) {
        uVar20 = 0xca56dc5;
        uVar30 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar7 = (int)((ulonglong)uVar30 >> 0x20);
        puVar13 = (uint *)uVar30;
        if (cVar24 != cVar26) {
          puVar22[-2] = (char)uVar30;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)(puVar22 + -0x14) = 0xca56dc5;
        *(undefined4 **)(puVar22 + -0x18) = puVar28;
        *(uint **)(puVar22 + -0x1c) = puVar18;
        *(uint **)(puVar22 + -0x20) = puVar9;
        *(uint **)(puVar22 + -0x24) = puVar6;
        puVar29 = (undefined4 *)(puVar22 + -0x28);
        *puVar29 = extraout_r3_01;
        uVar12 = puVar13[1] & 0xfffffffc;
        if ((puVar13[1] & 1) == 0) {
          if (0xf < uVar12) {
            puVar6 = (uint *)puVar13[3];
            puVar9 = *(uint **)((int)puVar6 + 8);
            if (puVar9 != puVar13) goto LAB_0ca56e2e;
            puVar6 = *(uint **)((int)puVar6 + 4);
            if (uVar12 < ((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar6 = (uint *)puVar9[2];
            if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar7 = (int)((ulonglong)uVar30 >> 0x20);
            *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar12;
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
            puVar9 = *(uint **)((int)uVar30 + 4);
            if (*(uint **)(iVar7 + 0xc) < puVar9) {
              *(uint *)(iVar7 + 0xc) = uVar12;
            }
            return puVar9;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar12) {
          puVar9 = (uint *)(*(int *)(iVar7 + 8) + 1);
          *(uint **)(iVar7 + 8) = puVar9;
          *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar12;
          return puVar9;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar30 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          uVar12 = extraout_r3_02;
LAB_0ca56e3e:
          puVar18 = *(uint **)((int)puVar6 + 0xc);
          cVar24 = SBORROW4((int)puVar18,(int)puVar9);
          if (puVar18 == puVar9) {
            if (*(uint *)((int)puVar6 + 4) < 4) goto LAB_0ca56e04;
            puVar6 = (uint *)(*(uint *)((int)puVar6 + 4) & 0xfffffffc);
            cVar24 = SBORROW4((int)puVar6,uVar12);
            if (uVar12 <= puVar6) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar26 = '\0';
          uVar20 = 0xca56e63;
          uVar30 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar28 = puVar29;
          if (cVar26 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar7 = (int)((ulonglong)uVar30 >> 0x20);
          puVar13 = (uint *)uVar30;
          puVar28[-1] = uVar20;
          puVar28[-2] = puVar28;
          puVar28[-3] = puVar18;
          puVar28[-4] = puVar9;
          puVar28[-5] = puVar6;
          puVar6 = (uint *)0x0;
          puVar29 = puVar28 + -0x14;
          puVar28[-0x13] = 0;
          puVar28[-0x12] = 0;
          puVar28[-0x11] = 0;
          puVar28[-0x10] = 0;
          puVar28[-0xf] = 0;
          puVar28[-0xe] = 0;
          puVar28[-0x14] = 0;
          func_0x0ca56f38(iVar7);
          func_0x0ca572b0(iVar7,0xca56dc9,puVar28 + -0x14);
          iVar10 = *(int *)(iVar7 + 0x14);
          puVar28[-0x10] = puVar28[-0x10] + 0x170;
          iVar15 = *(int *)(iVar7 + 0x18);
          uVar20 = *(undefined4 *)(iVar7 + 0x164);
          puVar28[-0x14] = iVar10 + 0x170;
          puVar28[-0xe] = iVar15 + 0x170;
          func_0x0ca56148(puVar28 + -0xd,uVar20);
          iVar7 = puVar28[-0x10] + puVar28[-0xf];
          cVar24 = SBORROW4(iVar7,puVar28[-0x14]);
          puVar28[-0x10] = puVar28[-0x10] - puVar28[-8];
          puVar28[-0xf] = puVar28[-8] + puVar28[-0xf];
          if (iVar7 == puVar28[-0x14]) {
            uVar12 = puVar28[-0x13];
            uVar14 = puVar28[-0x12];
            uVar23 = puVar28[-0x11];
            *puVar13 = puVar28[-0x14];
            puVar13[1] = uVar12;
            puVar13[2] = uVar14;
            puVar13[3] = uVar23;
            uVar12 = puVar28[-0xf];
            uVar14 = puVar28[-0xe];
            puVar13[4] = puVar28[-0x10];
            puVar13[5] = uVar12;
            puVar13[6] = uVar14;
            return puVar13;
          }
          uVar20 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar9 = (uint *)0x0;
          if (cVar24 == '\0') {
            puVar28[-0x15] = 0xca56ef3;
            puVar28[-0x16] = puVar28 + -0x14;
            puVar28[-0x17] = 0;
            func_0x0ca5553c(uVar20,puVar28 + -0x1f);
            puVar28[-0x22] = puVar28[-0x1b];
            puVar28[-0x23] = puVar28[-0x1e];
            puVar28[-0x24] = puVar28[-0x1d];
            puVar28[-0x25] = puVar28[-0x1f];
            puVar28[-0x26] = puVar28[-0x1c];
            puVar9 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar9;
          }
        } while( true );
      }
      uVar20 = *puVar28;
      uVar12 = *puVar27;
      *(undefined4 *)(puVar22 + -4) = *(undefined4 *)(puVar22 + -4);
      *(undefined4 *)(puVar22 + -8) = *(undefined4 *)(puVar22 + -8);
      *puVar27 = (uint)puVar18;
      *(uint *)(puVar22 + -0x10) = uVar12;
      *(undefined4 *)(puVar22 + -0x14) = uVar20;
      puVar28 = (undefined4 *)(puVar22 + -0x38);
      if ((puVar9[0x59] == 0) || (puVar13 = (uint *)func_0x0ca55ee0(), (int)puVar13 < 0)) {
        iVar7 = func_0x0ca42594(puVar9);
        if (iVar7 < 0) {
          iVar10 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar7 = extraout_r2;
          uVar20 = extraout_r3;
LAB_0ca56ca6:
          *(int *)(iVar7 + 8) = iVar10;
          *(undefined4 *)(iVar10 + 8) = uVar20;
          *(int *)(iVar10 + 0xc) = iVar7;
        }
        else {
          func_0x0ca5690c(puVar9,puVar6);
          uVar12 = puVar6[-1];
          puVar18 = (uint *)(uVar12 & 1);
          if (puVar18 == (uint *)0x0) {
            func_0x0cbbb510(puVar28,0,0x20);
            func_0x0c9e8620(0,puVar28,8,0);
            *(uint **)(puVar22 + -0x60) = puVar6;
            *(undefined4 *)(puVar22 + -0x40) = *(undefined4 *)(puVar22 + -0x1c);
            *(undefined4 *)(puVar22 + -0x44) = *(undefined4 *)(puVar22 + -0x20);
            *(undefined4 *)(puVar22 + -0x48) = *(undefined4 *)(puVar22 + -0x24);
            *(undefined4 *)(puVar22 + -0x4c) = *(undefined4 *)(puVar22 + -0x28);
            *(undefined4 *)(puVar22 + -0x50) = *(undefined4 *)(puVar22 + -0x2c);
            *(undefined4 *)(puVar22 + -0x54) = *(undefined4 *)(puVar22 + -0x30);
            *(undefined4 *)(puVar22 + -0x58) = *(undefined4 *)(puVar22 + -0x34);
            *(undefined4 *)(puVar22 + -0x5c) = *puVar28;
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
            iVar7 = func_0x0ca42720(puVar9);
            if (iVar7 < 0) goto LAB_0ca56cc4;
            puVar9 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar9;
          }
          puVar6[-1] = uVar12 & 0xfffffffe;
          uVar12 = uVar12 & 0xfffffffc;
          iVar10 = (int)(puVar6 + -2);
          puVar9[7] = puVar9[7] - uVar12;
          puVar13 = (uint *)(iVar10 + uVar12);
          uVar14 = puVar13[1];
          if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar18 = (uint *)(uVar14 << 0x1f);
          if ((int)puVar18 < 0) {
            *puVar13 = uVar12;
            puVar13[1] = uVar14 | 2;
          }
          else {
            uVar14 = uVar14 & 0xfffffffc;
            puVar18 = (uint *)((int)puVar13 + uVar14);
            if (-1 < (int)(puVar18[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar13 + uVar14) != uVar14) goto LAB_0ca56cd8;
            if (puVar13[3] == 0) goto LAB_0ca56d04;
            uVar23 = puVar13[2];
            *(uint *)(puVar13[3] + 8) = uVar23;
            if (uVar23 != 0) {
              *(uint *)(uVar23 + 0xc) = puVar13[3];
            }
            uVar12 = uVar12 + uVar14;
            puVar6[-1] = puVar6[-1] & 3 | uVar12;
            *puVar18 = uVar12;
            puVar13 = puVar18;
          }
          if ((int)(puVar6[-1] << 0x1e) < 0) {
            iVar10 = iVar10 - puVar6[-2];
            puVar18 = (uint *)(*(uint *)(iVar10 + 4) << 0x1f);
            uVar14 = *(uint *)(iVar10 + 4) & 0xfffffffc;
            if ((int)puVar18 < 0) goto LAB_0ca56ce2;
            if (puVar6[-2] != uVar14) goto LAB_0ca56ce2;
            if (*(int *)(iVar10 + 0xc) == 0) goto LAB_0ca56d0c;
            iVar7 = *(int *)(iVar10 + 8);
            *(int *)(*(int *)(iVar10 + 0xc) + 8) = iVar7;
            if (iVar7 != 0) {
              *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
            }
            uVar12 = uVar12 + uVar14;
            *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 3 | uVar12;
            *puVar13 = uVar12;
          }
          uVar12 = *(uint *)(iVar10 + 4);
          uVar14 = uVar12 & 0xfffffffc;
          if (uVar14 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar14 < 0x400000) {
            iVar15 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
            iVar7 = iVar15 + 0x2c;
          }
          else {
            iVar7 = 0x14c;
            iVar15 = 0x120;
          }
          iVar15 = iVar15 + (int)puVar9;
          uVar30 = CONCAT44(iVar7 + (int)puVar9,iVar10);
          iVar11 = iVar7 + (int)puVar9;
          iVar7 = *(int *)(iVar15 + 0x34);
          if (*(int *)(iVar15 + 0x34) == 0) {
            uVar20 = 0;
            goto LAB_0ca56d14;
          }
          while ((*(uint *)(iVar7 + 4) != 0 && ((*(uint *)(iVar7 + 4) & 0xfffffffc) < uVar14))) {
            uVar20 = 0;
            if (*(int *)(iVar7 + 8) == 0) goto LAB_0ca56ca6;
            iVar11 = iVar7;
            iVar7 = *(int *)(iVar7 + 8);
          }
          *(int *)(iVar11 + 8) = iVar10;
          *(int *)(iVar10 + 8) = iVar7;
          *(int *)(iVar10 + 0xc) = iVar11;
          *(int *)(iVar7 + 0xc) = iVar10;
        }
        while (puVar13 = (uint *)func_0x0ca42720(puVar9), (int)puVar13 < 0) {
          func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar18);
LAB_0ca56cce:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
          func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
          func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
          func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
          uVar30 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar20 = extraout_r2_00;
          iVar15 = extraout_r3_00;
LAB_0ca56d14:
          iVar7 = (int)uVar30;
          *(int *)(iVar15 + 0x34) = iVar7;
          *(undefined4 *)(iVar7 + 8) = uVar20;
          *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar30 >> 0x20);
        }
      }
      return puVar13;
    }
  }
  return puVar6;
}


