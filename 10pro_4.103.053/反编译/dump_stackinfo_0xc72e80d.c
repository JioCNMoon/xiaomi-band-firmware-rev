// dump_stackinfo @ 0xc72e80d  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * dump_stackinfo(uint *param_1,int param_2)

{
  undefined1 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  uint *unaff_r4;
  code *pcVar11;
  code *unaff_r5;
  uint *unaff_r6;
  uint *puVar12;
  undefined1 *unaff_r7;
  undefined1 *puVar13;
  undefined4 uVar14;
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
  undefined1 auStack_22 [2];
  
  uVar14 = _LAB_0c72e85c;
  puVar13 = _DAT_0c72e858;
  if (param_2 == 0) {
    *_DAT_0c72e858 = 0;
    puVar3 = (uint *)func_0x0c8f7474(uVar14,puVar13,1);
    if (*_LAB_0c72e860 == '\0') {
      return puVar3;
    }
  }
  else {
    if (param_2 != 4) {
      return param_1;
    }
    *_DAT_0c72e858 = 1;
    puVar3 = (uint *)func_0x0c8f7474(uVar14,puVar13);
    if (*_LAB_0c72e860 == '\0') {
      return puVar3;
    }
  }
  uVar1 = *puVar13;
  puVar3 = (uint *)*_DAT_0c73267c;
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x9;
  }
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar15 = auStack_22 + 2;
  puVar13 = auStack_22 + 2;
  uVar7 = puVar3[5];
  puVar3[5] = uVar7 + 1;
  puVar12 = puVar3 + 3;
  puVar8 = (uint *)*puVar12;
  puVar2 = puVar3;
  puVar20 = (uint *)*puVar8;
  pcVar11 = unaff_r5;
  if (puVar8 != puVar12) {
    do {
      pcVar11 = (code *)(uint)(byte)puVar8[4];
      if ((pcVar11 == (code *)0x0) && (pcVar11 = (code *)puVar8[2], pcVar11 != (code *)0x0)) {
        puVar2 = (uint *)(*pcVar11)(9,uVar1,puVar8[3]);
      }
      bVar18 = puVar20 != puVar12;
      puVar8 = puVar20;
      puVar20 = (uint *)*puVar20;
    } while (bVar18);
    uVar7 = puVar3[5] - 1;
  }
  puVar3[5] = uVar7;
  if ((int)uVar7 < 1) {
    if ((char)puVar3[6] != '\0') {
      puVar2 = (uint *)puVar3[3];
      puVar8 = (uint *)*puVar2;
      if (puVar2 != puVar12) {
        while( true ) {
          cVar17 = false;
          cVar19 = false;
          if ((char)puVar2[4] != '\0') break;
          if (puVar8 == puVar12) goto LAB_0c5f58da;
          puVar2 = puVar8;
          puVar8 = (uint *)*puVar8;
        }
        puVar3 = (uint *)puVar2[1];
        puVar8[1] = (uint)puVar3;
        *puVar3 = *puVar2;
        unaff_lr = 0xc5f58d5;
        goto SUB_0ca56d98;
      }
LAB_0c5f58da:
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    if (*(char *)((int)puVar3 + 0x19) != '\0') {
      if ((code *)puVar3[2] != (code *)0x0) {
        (*(code *)puVar3[2])(puVar3);
      }
      puVar2 = (uint *)puVar3[3];
      cVar19 = SBORROW4((int)puVar2,(int)puVar12);
      cVar17 = (int)puVar2 - (int)puVar12 < 0;
      puVar8 = (uint *)*puVar2;
      if (puVar2 == puVar12) {
        puVar2 = puVar3;
        puVar8 = unaff_r4;
        pcVar11 = unaff_r5;
        puVar12 = unaff_r6;
        puVar13 = unaff_r7;
        puVar15 = (undefined1 *)register0x00000054;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar8[1] = (uint)puVar3;
        *puVar3 = *puVar2;
        unaff_lr = 0xc5f5899;
        puVar13 = auStack_22 + 2;
        puVar15 = auStack_22 + 2;
      }
SUB_0ca56d98:
      *(undefined1 **)(puVar15 + -4) = puVar13;
      puVar3 = (uint *)*_DAT_0ca57f9c;
      uVar14 = *(undefined4 *)(puVar15 + -4);
      if (puVar2 == (uint *)0x0) {
        return puVar3;
      }
      *(undefined4 *)(puVar15 + -4) = unaff_lr;
      *(undefined4 *)(puVar15 + -8) = uVar14;
      puVar20 = (uint *)(puVar15 + -0xc);
      *puVar20 = (uint)pcVar11;
      puVar21 = (undefined4 *)(puVar15 + -0x10);
      *puVar21 = puVar8;
      iVar5 = func_0x0ca57a5c();
      if (iVar5 == 0) {
        uVar14 = 0xca56dc5;
        uVar23 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar5 = (int)((ulonglong)uVar23 >> 0x20);
        puVar8 = (uint *)uVar23;
        if (cVar17 != cVar19) {
          puVar15[-2] = (char)uVar23;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)(puVar15 + -0x14) = 0xca56dc5;
        *(undefined4 **)(puVar15 + -0x18) = puVar21;
        *(uint **)(puVar15 + -0x1c) = puVar12;
        *(uint **)(puVar15 + -0x20) = puVar3;
        *(uint **)(puVar15 + -0x24) = puVar2;
        puVar22 = (undefined4 *)(puVar15 + -0x28);
        *puVar22 = extraout_r3_01;
        uVar7 = puVar8[1] & 0xfffffffc;
        if ((puVar8[1] & 1) == 0) {
          if (0xf < uVar7) {
            puVar2 = (uint *)puVar8[3];
            puVar3 = *(uint **)((int)puVar2 + 8);
            if (puVar3 != puVar8) goto LAB_0ca56e2e;
            puVar2 = *(uint **)((int)puVar2 + 4);
            if (uVar7 < ((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar2 = (uint *)puVar3[2];
            if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar5 = (int)((ulonglong)uVar23 >> 0x20);
            *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            puVar3 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar5 + 0xc) < puVar3) {
              *(uint *)(iVar5 + 0xc) = uVar7;
            }
            return puVar3;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar7) {
          puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
          *(uint **)(iVar5 + 8) = puVar3;
          *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar7;
          return puVar3;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          uVar7 = extraout_r3_02;
LAB_0ca56e3e:
          puVar12 = *(uint **)((int)puVar2 + 0xc);
          cVar17 = SBORROW4((int)puVar12,(int)puVar3);
          if (puVar12 == puVar3) {
            if (*(uint *)((int)puVar2 + 4) < 4) goto LAB_0ca56e04;
            puVar2 = (uint *)(*(uint *)((int)puVar2 + 4) & 0xfffffffc);
            cVar17 = SBORROW4((int)puVar2,uVar7);
            if (uVar7 <= puVar2) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar14 = 0xca56e63;
          uVar23 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar21 = puVar22;
          if (cVar19 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar5 = (int)((ulonglong)uVar23 >> 0x20);
          puVar8 = (uint *)uVar23;
          puVar21[-1] = uVar14;
          puVar21[-2] = puVar21;
          puVar21[-3] = puVar12;
          puVar21[-4] = puVar3;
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
          func_0x0ca56f38(iVar5);
          func_0x0ca572b0(iVar5,0xca56dc9,puVar21 + -0x14);
          iVar4 = *(int *)(iVar5 + 0x14);
          puVar21[-0x10] = puVar21[-0x10] + 0x170;
          iVar10 = *(int *)(iVar5 + 0x18);
          uVar14 = *(undefined4 *)(iVar5 + 0x164);
          puVar21[-0x14] = iVar4 + 0x170;
          puVar21[-0xe] = iVar10 + 0x170;
          func_0x0ca56148(puVar21 + -0xd,uVar14);
          iVar5 = puVar21[-0x10] + puVar21[-0xf];
          cVar17 = SBORROW4(iVar5,puVar21[-0x14]);
          puVar21[-0x10] = puVar21[-0x10] - puVar21[-8];
          puVar21[-0xf] = puVar21[-8] + puVar21[-0xf];
          if (iVar5 == puVar21[-0x14]) {
            uVar7 = puVar21[-0x13];
            uVar9 = puVar21[-0x12];
            uVar16 = puVar21[-0x11];
            *puVar8 = puVar21[-0x14];
            puVar8[1] = uVar7;
            puVar8[2] = uVar9;
            puVar8[3] = uVar16;
            uVar7 = puVar21[-0xf];
            uVar9 = puVar21[-0xe];
            puVar8[4] = puVar21[-0x10];
            puVar8[5] = uVar7;
            puVar8[6] = uVar9;
            return puVar8;
          }
          uVar14 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          if (cVar17 == '\0') {
            puVar21[-0x15] = 0xca56ef3;
            puVar21[-0x16] = puVar21 + -0x14;
            puVar21[-0x17] = 0;
            func_0x0ca5553c(uVar14,puVar21 + -0x1f);
            puVar21[-0x22] = puVar21[-0x1b];
            puVar21[-0x23] = puVar21[-0x1e];
            puVar21[-0x24] = puVar21[-0x1d];
            puVar21[-0x25] = puVar21[-0x1f];
            puVar21[-0x26] = puVar21[-0x1c];
            puVar3 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar3;
          }
        } while( true );
      }
      uVar14 = *puVar21;
      uVar7 = *puVar20;
      *(undefined4 *)(puVar15 + -4) = *(undefined4 *)(puVar15 + -4);
      *(undefined4 *)(puVar15 + -8) = *(undefined4 *)(puVar15 + -8);
      *puVar20 = (uint)puVar12;
      *(uint *)(puVar15 + -0x10) = uVar7;
      *(undefined4 *)(puVar15 + -0x14) = uVar14;
      puVar21 = (undefined4 *)(puVar15 + -0x38);
      if ((puVar3[0x59] == 0) || (puVar8 = (uint *)func_0x0ca55ee0(), (int)puVar8 < 0)) {
        iVar5 = func_0x0ca42594(puVar3);
        if (iVar5 < 0) {
          iVar4 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar5 = extraout_r2;
          uVar14 = extraout_r3;
LAB_0ca56ca6:
          *(int *)(iVar5 + 8) = iVar4;
          *(undefined4 *)(iVar4 + 8) = uVar14;
          *(int *)(iVar4 + 0xc) = iVar5;
        }
        else {
          func_0x0ca5690c(puVar3,puVar2);
          uVar7 = puVar2[-1];
          puVar12 = (uint *)(uVar7 & 1);
          if (puVar12 == (uint *)0x0) {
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
            iVar5 = func_0x0ca42720(puVar3);
            if (iVar5 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar3;
          }
          puVar2[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          iVar4 = (int)(puVar2 + -2);
          puVar3[7] = puVar3[7] - uVar7;
          puVar8 = (uint *)(iVar4 + uVar7);
          uVar9 = puVar8[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar12 = (uint *)(uVar9 << 0x1f);
          if ((int)puVar12 < 0) {
            *puVar8 = uVar7;
            puVar8[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            puVar12 = (uint *)((int)puVar8 + uVar9);
            if (-1 < (int)(puVar12[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar8 + uVar9) != uVar9) goto LAB_0ca56cd8;
            if (puVar8[3] == 0) goto LAB_0ca56d04;
            uVar16 = puVar8[2];
            *(uint *)(puVar8[3] + 8) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 0xc) = puVar8[3];
            }
            uVar7 = uVar7 + uVar9;
            puVar2[-1] = puVar2[-1] & 3 | uVar7;
            *puVar12 = uVar7;
            puVar8 = puVar12;
          }
          if ((int)(puVar2[-1] << 0x1e) < 0) {
            iVar4 = iVar4 - puVar2[-2];
            puVar12 = (uint *)(*(uint *)(iVar4 + 4) << 0x1f);
            uVar9 = *(uint *)(iVar4 + 4) & 0xfffffffc;
            if ((int)puVar12 < 0) goto LAB_0ca56ce2;
            if (puVar2[-2] != uVar9) goto LAB_0ca56ce2;
            if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0ca56d0c;
            iVar5 = *(int *)(iVar4 + 8);
            *(int *)(*(int *)(iVar4 + 0xc) + 8) = iVar5;
            if (iVar5 != 0) {
              *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
            }
            uVar7 = uVar7 + uVar9;
            *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar7;
            *puVar8 = uVar7;
          }
          uVar7 = *(uint *)(iVar4 + 4);
          uVar9 = uVar7 & 0xfffffffc;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar5 = iVar10 + 0x2c;
          }
          else {
            iVar5 = 0x14c;
            iVar10 = 0x120;
          }
          iVar10 = iVar10 + (int)puVar3;
          uVar23 = CONCAT44(iVar5 + (int)puVar3,iVar4);
          iVar6 = iVar5 + (int)puVar3;
          iVar5 = *(int *)(iVar10 + 0x34);
          if (*(int *)(iVar10 + 0x34) == 0) {
            uVar14 = 0;
            goto LAB_0ca56d14;
          }
          while ((*(uint *)(iVar5 + 4) != 0 && ((*(uint *)(iVar5 + 4) & 0xfffffffc) < uVar9))) {
            uVar14 = 0;
            if (*(int *)(iVar5 + 8) == 0) goto LAB_0ca56ca6;
            iVar6 = iVar5;
            iVar5 = *(int *)(iVar5 + 8);
          }
          *(int *)(iVar6 + 8) = iVar4;
          *(int *)(iVar4 + 8) = iVar5;
          *(int *)(iVar4 + 0xc) = iVar6;
          *(int *)(iVar5 + 0xc) = iVar4;
        }
        while (puVar8 = (uint *)func_0x0ca42720(puVar3), (int)puVar8 < 0) {
          func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar12);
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
          uVar14 = extraout_r2_00;
          iVar10 = extraout_r3_00;
LAB_0ca56d14:
          iVar5 = (int)uVar23;
          *(int *)(iVar10 + 0x34) = iVar5;
          *(undefined4 *)(iVar5 + 8) = uVar14;
          *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar8;
    }
  }
  return puVar2;
}


