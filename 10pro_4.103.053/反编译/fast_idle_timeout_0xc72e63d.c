// fast_idle_timeout @ 0xc72e63d  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * fast_idle_timeout(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4
                        )

{
  undefined1 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  uint *unaff_r4;
  code *pcVar12;
  code *unaff_r5;
  uint *unaff_r6;
  uint *puVar13;
  undefined1 *unaff_r7;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 unaff_lr;
  uint uVar16;
  char cVar17;
  bool bVar18;
  char cVar19;
  undefined4 *puVar21;
  uint *puVar20;
  undefined4 *puVar22;
  undefined8 uVar23;
  undefined1 auStackY_a8 [128];
  
  uVar3 = func_0x0c347c5c(param_2);
  puVar4 = (uint *)func_0x0ca4ef40(6,0,_DAT_0c72e68c,_DAT_0c72e688,_DAT_0c72e684,uVar3);
  puVar1 = _DAT_0c72e694;
  cVar17 = *_DAT_0c72e690;
  *(undefined4 *)(_DAT_0c72e694 + 4) = param_2;
  *puVar1 = param_4;
  if (cVar17 == '\0') {
    return puVar4;
  }
  puVar4 = (uint *)*_DAT_0c73267c;
  if (puVar4 == (uint *)0x0) {
    return (uint *)0xe;
  }
  if (puVar4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar15 = auStackY_a8 + 0x88;
  puVar14 = auStackY_a8 + 0x88;
  uVar8 = puVar4[5];
  puVar4[5] = uVar8 + 1;
  puVar13 = puVar4 + 3;
  puVar9 = (uint *)*puVar13;
  puVar2 = puVar4;
  puVar20 = (uint *)*puVar9;
  pcVar12 = unaff_r5;
  if (puVar9 != puVar13) {
    do {
      pcVar12 = (code *)(uint)(byte)puVar9[4];
      if ((pcVar12 == (code *)0x0) && (pcVar12 = (code *)puVar9[2], pcVar12 != (code *)0x0)) {
        puVar2 = (uint *)(*pcVar12)(0xe,puVar1,puVar9[3]);
      }
      bVar18 = puVar20 != puVar13;
      puVar9 = puVar20;
      puVar20 = (uint *)*puVar20;
    } while (bVar18);
    uVar8 = puVar4[5] - 1;
  }
  puVar4[5] = uVar8;
  if ((int)uVar8 < 1) {
    if ((char)puVar4[6] != '\0') {
      puVar2 = (uint *)puVar4[3];
      puVar9 = (uint *)*puVar2;
      if (puVar2 != puVar13) {
        while( true ) {
          cVar17 = false;
          cVar19 = false;
          if ((char)puVar2[4] != '\0') break;
          if (puVar9 == puVar13) goto LAB_0c5f58da;
          puVar2 = puVar9;
          puVar9 = (uint *)*puVar9;
        }
        puVar4 = (uint *)puVar2[1];
        puVar9[1] = (uint)puVar4;
        *puVar4 = *puVar2;
        unaff_lr = 0xc5f58d5;
        goto SUB_0ca56d98;
      }
LAB_0c5f58da:
      *(undefined1 *)(puVar4 + 6) = 0;
    }
    if (*(char *)((int)puVar4 + 0x19) != '\0') {
      if ((code *)puVar4[2] != (code *)0x0) {
        (*(code *)puVar4[2])(puVar4);
      }
      puVar2 = (uint *)puVar4[3];
      cVar19 = SBORROW4((int)puVar2,(int)puVar13);
      cVar17 = (int)puVar2 - (int)puVar13 < 0;
      puVar9 = (uint *)*puVar2;
      if (puVar2 == puVar13) {
        puVar2 = puVar4;
        puVar9 = unaff_r4;
        pcVar12 = unaff_r5;
        puVar13 = unaff_r6;
        puVar14 = unaff_r7;
        puVar15 = (undefined1 *)register0x00000054;
      }
      else {
        puVar4 = (uint *)puVar2[1];
        puVar9[1] = (uint)puVar4;
        *puVar4 = *puVar2;
        unaff_lr = 0xc5f5899;
        puVar14 = auStackY_a8 + 0x88;
        puVar15 = auStackY_a8 + 0x88;
      }
SUB_0ca56d98:
      *(undefined1 **)(puVar15 + -4) = puVar14;
      puVar4 = (uint *)*_DAT_0ca57f9c;
      uVar3 = *(undefined4 *)(puVar15 + -4);
      if (puVar2 == (uint *)0x0) {
        return puVar4;
      }
      *(undefined4 *)(puVar15 + -4) = unaff_lr;
      *(undefined4 *)(puVar15 + -8) = uVar3;
      puVar20 = (uint *)(puVar15 + -0xc);
      *puVar20 = (uint)pcVar12;
      puVar21 = (undefined4 *)(puVar15 + -0x10);
      *puVar21 = puVar9;
      iVar6 = func_0x0ca57a5c();
      if (iVar6 == 0) {
        uVar3 = 0xca56dc5;
        uVar23 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar23 >> 0x20);
        puVar9 = (uint *)uVar23;
        if (cVar17 != cVar19) {
          puVar15[-2] = (char)uVar23;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)(puVar15 + -0x14) = 0xca56dc5;
        *(undefined4 **)(puVar15 + -0x18) = puVar21;
        *(uint **)(puVar15 + -0x1c) = puVar13;
        *(uint **)(puVar15 + -0x20) = puVar4;
        *(uint **)(puVar15 + -0x24) = puVar2;
        puVar22 = (undefined4 *)(puVar15 + -0x28);
        *puVar22 = extraout_r3_01;
        uVar8 = puVar9[1] & 0xfffffffc;
        if ((puVar9[1] & 1) == 0) {
          if (0xf < uVar8) {
            puVar2 = (uint *)puVar9[3];
            puVar4 = *(uint **)((int)puVar2 + 8);
            if (puVar4 != puVar9) goto LAB_0ca56e2e;
            puVar2 = *(uint **)((int)puVar2 + 4);
            if (uVar8 < ((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar2 = (uint *)puVar4[2];
            if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar23 >> 0x20);
            *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar8;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar4 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar4) {
              *(uint *)(iVar6 + 0xc) = uVar8;
            }
            return puVar4;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar8) {
          puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar4;
          *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar8;
          return puVar4;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          uVar8 = extraout_r3_02;
LAB_0ca56e3e:
          puVar13 = *(uint **)((int)puVar2 + 0xc);
          cVar17 = SBORROW4((int)puVar13,(int)puVar4);
          if (puVar13 == puVar4) {
            if (*(uint *)((int)puVar2 + 4) < 4) goto LAB_0ca56e04;
            puVar2 = (uint *)(*(uint *)((int)puVar2 + 4) & 0xfffffffc);
            cVar17 = SBORROW4((int)puVar2,uVar8);
            if (uVar8 <= puVar2) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar3 = 0xca56e63;
          uVar23 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar21 = puVar22;
          if (cVar19 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar23 >> 0x20);
          puVar9 = (uint *)uVar23;
          puVar21[-1] = uVar3;
          puVar21[-2] = puVar21;
          puVar21[-3] = puVar13;
          puVar21[-4] = puVar4;
          puVar21[-5] = puVar2;
          puVar2 = (uint *)0x0;
          puVar22 = puVar21 + -0x14;
          puVar21[-0x13] = 0;
          puVar21[-0x12] = 0;
          puVar21[-0x11] = 0;
          puVar21[-0x10] = 0;
          puVar21[-0xf] = 0;
          puVar21[-0xe] = 0;
          puVar21[-0x14] = 0;
          func_0x0ca56f38(iVar6);
          func_0x0ca572b0(iVar6,0xca56dc9,puVar21 + -0x14);
          iVar5 = *(int *)(iVar6 + 0x14);
          puVar21[-0x10] = puVar21[-0x10] + 0x170;
          iVar11 = *(int *)(iVar6 + 0x18);
          uVar3 = *(undefined4 *)(iVar6 + 0x164);
          puVar21[-0x14] = iVar5 + 0x170;
          puVar21[-0xe] = iVar11 + 0x170;
          func_0x0ca56148(puVar21 + -0xd,uVar3);
          iVar6 = puVar21[-0x10] + puVar21[-0xf];
          cVar17 = SBORROW4(iVar6,puVar21[-0x14]);
          puVar21[-0x10] = puVar21[-0x10] - puVar21[-8];
          puVar21[-0xf] = puVar21[-8] + puVar21[-0xf];
          if (iVar6 == puVar21[-0x14]) {
            uVar8 = puVar21[-0x13];
            uVar10 = puVar21[-0x12];
            uVar16 = puVar21[-0x11];
            *puVar9 = puVar21[-0x14];
            puVar9[1] = uVar8;
            puVar9[2] = uVar10;
            puVar9[3] = uVar16;
            uVar8 = puVar21[-0xf];
            uVar10 = puVar21[-0xe];
            puVar9[4] = puVar21[-0x10];
            puVar9[5] = uVar8;
            puVar9[6] = uVar10;
            return puVar9;
          }
          uVar3 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          if (cVar17 == '\0') {
            puVar21[-0x15] = 0xca56ef3;
            puVar21[-0x16] = puVar21 + -0x14;
            puVar21[-0x17] = 0;
            func_0x0ca5553c(uVar3,puVar21 + -0x1f);
            puVar21[-0x22] = puVar21[-0x1b];
            puVar21[-0x23] = puVar21[-0x1e];
            puVar21[-0x24] = puVar21[-0x1d];
            puVar21[-0x25] = puVar21[-0x1f];
            puVar21[-0x26] = puVar21[-0x1c];
            puVar4 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar4;
          }
        } while( true );
      }
      uVar3 = *puVar21;
      uVar8 = *puVar20;
      *(undefined4 *)(puVar15 + -4) = *(undefined4 *)(puVar15 + -4);
      *(undefined4 *)(puVar15 + -8) = *(undefined4 *)(puVar15 + -8);
      *puVar20 = (uint)puVar13;
      *(uint *)(puVar15 + -0x10) = uVar8;
      *(undefined4 *)(puVar15 + -0x14) = uVar3;
      puVar21 = (undefined4 *)(puVar15 + -0x38);
      if ((puVar4[0x59] == 0) || (puVar9 = (uint *)func_0x0ca55ee0(), (int)puVar9 < 0)) {
        iVar6 = func_0x0ca42594(puVar4);
        if (iVar6 < 0) {
          iVar5 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar6 = extraout_r2;
          uVar3 = extraout_r3;
LAB_0ca56ca6:
          *(int *)(iVar6 + 8) = iVar5;
          *(undefined4 *)(iVar5 + 8) = uVar3;
          *(int *)(iVar5 + 0xc) = iVar6;
        }
        else {
          func_0x0ca5690c(puVar4,puVar2);
          uVar8 = puVar2[-1];
          puVar13 = (uint *)(uVar8 & 1);
          if (puVar13 == (uint *)0x0) {
            func_0x0cbbb510(puVar21,0,0x20);
            func_0x0c9e8620(0,puVar21,8,0);
            *(uint **)(puVar15 + -0x60) = puVar2;
            *(undefined4 *)(puVar15 + -0x40) = *(undefined4 *)(puVar15 + -0x1c);
            *(undefined4 *)(puVar15 + -0x44) = *(undefined4 *)(puVar15 + -0x20);
            *(undefined4 *)(puVar15 + -0x48) = *(undefined4 *)(puVar15 + -0x24);
            *(undefined4 *)(puVar15 + -0x4c) = *(undefined4 *)(puVar15 + -0x28);
            *(undefined4 *)(puVar15 + -0x50) = *(undefined4 *)(puVar15 + -0x2c);
            *(undefined4 *)(puVar15 + -0x54) = *(undefined4 *)(puVar15 + -0x30);
            *(undefined4 *)(puVar15 + -0x58) = *(undefined4 *)(puVar15 + -0x34);
            *(undefined4 *)(puVar15 + -0x5c) = *puVar21;
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
            iVar6 = func_0x0ca42720(puVar4);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar4;
          }
          puVar2[-1] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          iVar5 = (int)(puVar2 + -2);
          puVar4[7] = puVar4[7] - uVar8;
          puVar9 = (uint *)(iVar5 + uVar8);
          uVar10 = puVar9[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar13 = (uint *)(uVar10 << 0x1f);
          if ((int)puVar13 < 0) {
            *puVar9 = uVar8;
            puVar9[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            puVar13 = (uint *)((int)puVar9 + uVar10);
            if (-1 < (int)(puVar13[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar9 + uVar10) != uVar10) goto LAB_0ca56cd8;
            if (puVar9[3] == 0) goto LAB_0ca56d04;
            uVar16 = puVar9[2];
            *(uint *)(puVar9[3] + 8) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 0xc) = puVar9[3];
            }
            uVar8 = uVar8 + uVar10;
            puVar2[-1] = puVar2[-1] & 3 | uVar8;
            *puVar13 = uVar8;
            puVar9 = puVar13;
          }
          if ((int)(puVar2[-1] << 0x1e) < 0) {
            iVar5 = iVar5 - puVar2[-2];
            puVar13 = (uint *)(*(uint *)(iVar5 + 4) << 0x1f);
            uVar10 = *(uint *)(iVar5 + 4) & 0xfffffffc;
            if ((int)puVar13 < 0) goto LAB_0ca56ce2;
            if (puVar2[-2] != uVar10) goto LAB_0ca56ce2;
            if (*(int *)(iVar5 + 0xc) == 0) goto LAB_0ca56d0c;
            iVar6 = *(int *)(iVar5 + 8);
            *(int *)(*(int *)(iVar5 + 0xc) + 8) = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
            }
            uVar8 = uVar8 + uVar10;
            *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar8;
            *puVar9 = uVar8;
          }
          uVar8 = *(uint *)(iVar5 + 4);
          uVar10 = uVar8 & 0xfffffffc;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar11 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar6 = iVar11 + 0x2c;
          }
          else {
            iVar6 = 0x14c;
            iVar11 = 0x120;
          }
          iVar11 = iVar11 + (int)puVar4;
          uVar23 = CONCAT44(iVar6 + (int)puVar4,iVar5);
          iVar7 = iVar6 + (int)puVar4;
          iVar6 = *(int *)(iVar11 + 0x34);
          if (*(int *)(iVar11 + 0x34) == 0) {
            uVar3 = 0;
            goto LAB_0ca56d14;
          }
          while ((*(uint *)(iVar6 + 4) != 0 && ((*(uint *)(iVar6 + 4) & 0xfffffffc) < uVar10))) {
            uVar3 = 0;
            if (*(int *)(iVar6 + 8) == 0) goto LAB_0ca56ca6;
            iVar7 = iVar6;
            iVar6 = *(int *)(iVar6 + 8);
          }
          *(int *)(iVar7 + 8) = iVar5;
          *(int *)(iVar5 + 8) = iVar6;
          *(int *)(iVar5 + 0xc) = iVar7;
          *(int *)(iVar6 + 0xc) = iVar5;
        }
        while (puVar9 = (uint *)func_0x0ca42720(puVar4), (int)puVar9 < 0) {
          func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar13);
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
          uVar23 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar3 = extraout_r2_00;
          iVar11 = extraout_r3_00;
LAB_0ca56d14:
          iVar6 = (int)uVar23;
          *(int *)(iVar11 + 0x34) = iVar6;
          *(undefined4 *)(iVar6 + 8) = uVar3;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar9;
    }
  }
  return puVar2;
}


