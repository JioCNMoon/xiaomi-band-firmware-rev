// voice_send @ 0xc72e6f9  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * voice_send(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  uint *unaff_r4;
  code *pcVar10;
  code *unaff_r5;
  uint *unaff_r6;
  uint *puVar11;
  undefined1 *unaff_r7;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 unaff_lr;
  uint uVar15;
  char cVar16;
  bool bVar17;
  char cVar18;
  undefined4 *puVar20;
  uint *puVar19;
  undefined4 *puVar21;
  undefined8 uVar22;
  undefined1 auStack_22 [2];
  
  func_0x0c347c5c(param_2);
  puVar2 = (uint *)func_0x0ca4ef40(6,0,_DAT_0c72e740,_DAT_0c72e73c);
  if (*_DAT_0c72e744 == '\0') {
    return puVar2;
  }
  puVar2 = (uint *)*_DAT_0c73267c;
  if (puVar2 == (uint *)0x0) {
    return (uint *)0xc;
  }
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar14 = auStack_22 + 2;
  puVar12 = auStack_22 + 2;
  uVar6 = puVar2[5];
  puVar2[5] = uVar6 + 1;
  puVar11 = puVar2 + 3;
  puVar7 = (uint *)*puVar11;
  puVar1 = puVar2;
  puVar19 = (uint *)*puVar7;
  pcVar10 = unaff_r5;
  if (puVar7 != puVar11) {
    do {
      pcVar10 = (code *)(uint)(byte)puVar7[4];
      if ((pcVar10 == (code *)0x0) && (pcVar10 = (code *)puVar7[2], pcVar10 != (code *)0x0)) {
        puVar1 = (uint *)(*pcVar10)(0xc,param_2,puVar7[3]);
      }
      bVar17 = puVar19 != puVar11;
      puVar7 = puVar19;
      puVar19 = (uint *)*puVar19;
    } while (bVar17);
    uVar6 = puVar2[5] - 1;
  }
  puVar2[5] = uVar6;
  if ((int)uVar6 < 1) {
    if ((char)puVar2[6] != '\0') {
      puVar1 = (uint *)puVar2[3];
      puVar7 = (uint *)*puVar1;
      if (puVar1 != puVar11) {
        while( true ) {
          cVar16 = false;
          cVar18 = false;
          if ((char)puVar1[4] != '\0') break;
          if (puVar7 == puVar11) goto LAB_0c5f58da;
          puVar1 = puVar7;
          puVar7 = (uint *)*puVar7;
        }
        puVar2 = (uint *)puVar1[1];
        puVar7[1] = (uint)puVar2;
        *puVar2 = *puVar1;
        unaff_lr = 0xc5f58d5;
        goto SUB_0ca56d98;
      }
LAB_0c5f58da:
      *(undefined1 *)(puVar2 + 6) = 0;
    }
    if (*(char *)((int)puVar2 + 0x19) != '\0') {
      if ((code *)puVar2[2] != (code *)0x0) {
        (*(code *)puVar2[2])(puVar2);
      }
      puVar1 = (uint *)puVar2[3];
      cVar18 = SBORROW4((int)puVar1,(int)puVar11);
      cVar16 = (int)puVar1 - (int)puVar11 < 0;
      puVar7 = (uint *)*puVar1;
      if (puVar1 == puVar11) {
        puVar1 = puVar2;
        puVar7 = unaff_r4;
        pcVar10 = unaff_r5;
        puVar11 = unaff_r6;
        puVar12 = unaff_r7;
        puVar14 = (undefined1 *)register0x00000054;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar7[1] = (uint)puVar2;
        *puVar2 = *puVar1;
        unaff_lr = 0xc5f5899;
        puVar12 = auStack_22 + 2;
        puVar14 = auStack_22 + 2;
      }
SUB_0ca56d98:
      *(undefined1 **)(puVar14 + -4) = puVar12;
      puVar2 = (uint *)*_DAT_0ca57f9c;
      uVar13 = *(undefined4 *)(puVar14 + -4);
      if (puVar1 == (uint *)0x0) {
        return puVar2;
      }
      *(undefined4 *)(puVar14 + -4) = unaff_lr;
      *(undefined4 *)(puVar14 + -8) = uVar13;
      puVar19 = (uint *)(puVar14 + -0xc);
      *puVar19 = (uint)pcVar10;
      puVar20 = (undefined4 *)(puVar14 + -0x10);
      *puVar20 = puVar7;
      iVar4 = func_0x0ca57a5c();
      if (iVar4 == 0) {
        uVar13 = 0xca56dc5;
        uVar22 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar22 >> 0x20);
        puVar7 = (uint *)uVar22;
        if (cVar16 != cVar18) {
          puVar14[-2] = (char)uVar22;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)(puVar14 + -0x14) = 0xca56dc5;
        *(undefined4 **)(puVar14 + -0x18) = puVar20;
        *(uint **)(puVar14 + -0x1c) = puVar11;
        *(uint **)(puVar14 + -0x20) = puVar2;
        *(uint **)(puVar14 + -0x24) = puVar1;
        puVar21 = (undefined4 *)(puVar14 + -0x28);
        *puVar21 = extraout_r3_01;
        uVar6 = puVar7[1] & 0xfffffffc;
        if ((puVar7[1] & 1) == 0) {
          if (0xf < uVar6) {
            puVar1 = (uint *)puVar7[3];
            puVar2 = *(uint **)((int)puVar1 + 8);
            if (puVar2 != puVar7) goto LAB_0ca56e2e;
            puVar1 = *(uint **)((int)puVar1 + 4);
            if (uVar6 < ((uint)puVar1 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar1 = (uint *)puVar2[2];
            if (puVar1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar22 >> 0x20);
            *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar2 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar2) {
              *(uint *)(iVar4 + 0xc) = uVar6;
            }
            return puVar2;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar6) {
          puVar2 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar2;
          *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
          return puVar2;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          uVar6 = extraout_r3_02;
LAB_0ca56e3e:
          puVar11 = *(uint **)((int)puVar1 + 0xc);
          cVar16 = SBORROW4((int)puVar11,(int)puVar2);
          if (puVar11 == puVar2) {
            if (*(uint *)((int)puVar1 + 4) < 4) goto LAB_0ca56e04;
            puVar1 = (uint *)(*(uint *)((int)puVar1 + 4) & 0xfffffffc);
            cVar16 = SBORROW4((int)puVar1,uVar6);
            if (uVar6 <= puVar1) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar13 = 0xca56e63;
          uVar22 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar20 = puVar21;
          if (cVar18 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar22 >> 0x20);
          puVar7 = (uint *)uVar22;
          puVar20[-1] = uVar13;
          puVar20[-2] = puVar20;
          puVar20[-3] = puVar11;
          puVar20[-4] = puVar2;
          puVar20[-5] = puVar1;
          puVar1 = (uint *)0x0;
          puVar21 = puVar20 + -0x14;
          puVar20[-0x13] = 0;
          puVar20[-0x12] = 0;
          puVar20[-0x11] = 0;
          puVar20[-0x10] = 0;
          puVar20[-0xf] = 0;
          puVar20[-0xe] = 0;
          puVar20[-0x14] = 0;
          func_0x0ca56f38(iVar4);
          func_0x0ca572b0(iVar4,0xca56dc9,puVar20 + -0x14);
          iVar3 = *(int *)(iVar4 + 0x14);
          puVar20[-0x10] = puVar20[-0x10] + 0x170;
          iVar9 = *(int *)(iVar4 + 0x18);
          uVar13 = *(undefined4 *)(iVar4 + 0x164);
          puVar20[-0x14] = iVar3 + 0x170;
          puVar20[-0xe] = iVar9 + 0x170;
          func_0x0ca56148(puVar20 + -0xd,uVar13);
          iVar4 = puVar20[-0x10] + puVar20[-0xf];
          cVar16 = SBORROW4(iVar4,puVar20[-0x14]);
          puVar20[-0x10] = puVar20[-0x10] - puVar20[-8];
          puVar20[-0xf] = puVar20[-8] + puVar20[-0xf];
          if (iVar4 == puVar20[-0x14]) {
            uVar6 = puVar20[-0x13];
            uVar8 = puVar20[-0x12];
            uVar15 = puVar20[-0x11];
            *puVar7 = puVar20[-0x14];
            puVar7[1] = uVar6;
            puVar7[2] = uVar8;
            puVar7[3] = uVar15;
            uVar6 = puVar20[-0xf];
            uVar8 = puVar20[-0xe];
            puVar7[4] = puVar20[-0x10];
            puVar7[5] = uVar6;
            puVar7[6] = uVar8;
            return puVar7;
          }
          uVar13 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          if (cVar16 == '\0') {
            puVar20[-0x15] = 0xca56ef3;
            puVar20[-0x16] = puVar20 + -0x14;
            puVar20[-0x17] = 0;
            func_0x0ca5553c(uVar13,puVar20 + -0x1f);
            puVar20[-0x22] = puVar20[-0x1b];
            puVar20[-0x23] = puVar20[-0x1e];
            puVar20[-0x24] = puVar20[-0x1d];
            puVar20[-0x25] = puVar20[-0x1f];
            puVar20[-0x26] = puVar20[-0x1c];
            puVar2 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar2;
          }
        } while( true );
      }
      uVar13 = *puVar20;
      uVar6 = *puVar19;
      *(undefined4 *)(puVar14 + -4) = *(undefined4 *)(puVar14 + -4);
      *(undefined4 *)(puVar14 + -8) = *(undefined4 *)(puVar14 + -8);
      *puVar19 = (uint)puVar11;
      *(uint *)(puVar14 + -0x10) = uVar6;
      *(undefined4 *)(puVar14 + -0x14) = uVar13;
      puVar20 = (undefined4 *)(puVar14 + -0x38);
      if ((puVar2[0x59] == 0) || (puVar7 = (uint *)func_0x0ca55ee0(), (int)puVar7 < 0)) {
        iVar4 = func_0x0ca42594(puVar2);
        if (iVar4 < 0) {
          iVar3 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar4 = extraout_r2;
          uVar13 = extraout_r3;
LAB_0ca56ca6:
          *(int *)(iVar4 + 8) = iVar3;
          *(undefined4 *)(iVar3 + 8) = uVar13;
          *(int *)(iVar3 + 0xc) = iVar4;
        }
        else {
          func_0x0ca5690c(puVar2,puVar1);
          uVar6 = puVar1[-1];
          puVar11 = (uint *)(uVar6 & 1);
          if (puVar11 == (uint *)0x0) {
            func_0x0cbbb510(puVar20,0,0x20);
            func_0x0c9e8620(0,puVar20,8,0);
            *(uint **)(puVar14 + -0x60) = puVar1;
            *(undefined4 *)(puVar14 + -0x40) = *(undefined4 *)(puVar14 + -0x1c);
            *(undefined4 *)(puVar14 + -0x44) = *(undefined4 *)(puVar14 + -0x20);
            *(undefined4 *)(puVar14 + -0x48) = *(undefined4 *)(puVar14 + -0x24);
            *(undefined4 *)(puVar14 + -0x4c) = *(undefined4 *)(puVar14 + -0x28);
            *(undefined4 *)(puVar14 + -0x50) = *(undefined4 *)(puVar14 + -0x2c);
            *(undefined4 *)(puVar14 + -0x54) = *(undefined4 *)(puVar14 + -0x30);
            *(undefined4 *)(puVar14 + -0x58) = *(undefined4 *)(puVar14 + -0x34);
            *(undefined4 *)(puVar14 + -0x5c) = *puVar20;
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
            iVar4 = func_0x0ca42720(puVar2);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar2 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar2;
          }
          puVar1[-1] = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          iVar3 = (int)(puVar1 + -2);
          puVar2[7] = puVar2[7] - uVar6;
          puVar7 = (uint *)(iVar3 + uVar6);
          uVar8 = puVar7[1];
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar11 = (uint *)(uVar8 << 0x1f);
          if ((int)puVar11 < 0) {
            *puVar7 = uVar6;
            puVar7[1] = uVar8 | 2;
          }
          else {
            uVar8 = uVar8 & 0xfffffffc;
            puVar11 = (uint *)((int)puVar7 + uVar8);
            if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar7 + uVar8) != uVar8) goto LAB_0ca56cd8;
            if (puVar7[3] == 0) goto LAB_0ca56d04;
            uVar15 = puVar7[2];
            *(uint *)(puVar7[3] + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar7[3];
            }
            uVar6 = uVar6 + uVar8;
            puVar1[-1] = puVar1[-1] & 3 | uVar6;
            *puVar11 = uVar6;
            puVar7 = puVar11;
          }
          if ((int)(puVar1[-1] << 0x1e) < 0) {
            iVar3 = iVar3 - puVar1[-2];
            puVar11 = (uint *)(*(uint *)(iVar3 + 4) << 0x1f);
            uVar8 = *(uint *)(iVar3 + 4) & 0xfffffffc;
            if ((int)puVar11 < 0) goto LAB_0ca56ce2;
            if (puVar1[-2] != uVar8) goto LAB_0ca56ce2;
            if (*(int *)(iVar3 + 0xc) == 0) goto LAB_0ca56d0c;
            iVar4 = *(int *)(iVar3 + 8);
            *(int *)(*(int *)(iVar3 + 0xc) + 8) = iVar4;
            if (iVar4 != 0) {
              *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
            }
            uVar6 = uVar6 + uVar8;
            *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar6;
            *puVar7 = uVar6;
          }
          uVar6 = *(uint *)(iVar3 + 4);
          uVar8 = uVar6 & 0xfffffffc;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar6 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
            iVar4 = iVar9 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar9 = 0x120;
          }
          iVar9 = iVar9 + (int)puVar2;
          uVar22 = CONCAT44(iVar4 + (int)puVar2,iVar3);
          iVar5 = iVar4 + (int)puVar2;
          iVar4 = *(int *)(iVar9 + 0x34);
          if (*(int *)(iVar9 + 0x34) == 0) {
            uVar13 = 0;
            goto LAB_0ca56d14;
          }
          while ((*(uint *)(iVar4 + 4) != 0 && ((*(uint *)(iVar4 + 4) & 0xfffffffc) < uVar8))) {
            uVar13 = 0;
            if (*(int *)(iVar4 + 8) == 0) goto LAB_0ca56ca6;
            iVar5 = iVar4;
            iVar4 = *(int *)(iVar4 + 8);
          }
          *(int *)(iVar5 + 8) = iVar3;
          *(int *)(iVar3 + 8) = iVar4;
          *(int *)(iVar3 + 0xc) = iVar5;
          *(int *)(iVar4 + 0xc) = iVar3;
        }
        while (puVar7 = (uint *)func_0x0ca42720(puVar2), (int)puVar7 < 0) {
          func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar11);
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
          uVar22 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar13 = extraout_r2_00;
          iVar9 = extraout_r3_00;
LAB_0ca56d14:
          iVar4 = (int)uVar22;
          *(int *)(iVar9 + 0x34) = iVar4;
          *(undefined4 *)(iVar4 + 8) = uVar13;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar7;
    }
  }
  return puVar1;
}


