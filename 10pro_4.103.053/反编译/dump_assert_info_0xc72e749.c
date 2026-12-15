// dump_assert_info @ 0xc72e749  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * dump_assert_info(undefined4 param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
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
  undefined1 auStackY_b0 [128];
  
  uVar2 = func_0x0c347c5c(param_2);
  puVar3 = (uint *)func_0x0ca4ef40(6,0,_DAT_0c72e7b0,_DAT_0c72e7ac,_DAT_0c72e7a8,uVar2,param_2 + 0xc
                                   ,*(undefined4 *)(param_2 + 8));
  if ((((_DAT_0c72e7b4 & *(uint *)(param_2 + 8)) != _DAT_0c72e7b8) ||
      (*(char *)(param_2 + 0xc) == '\0')) || (*_DAT_0c72e7bc == '\0')) {
    return puVar3;
  }
  puVar3 = (uint *)*_DAT_0c73267c;
  if (puVar3 == (uint *)0x0) {
    return (uint *)0xb;
  }
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar14 = auStackY_b0 + 0x90;
  puVar13 = auStackY_b0 + 0x90;
  uVar7 = puVar3[5];
  puVar3[5] = uVar7 + 1;
  puVar12 = puVar3 + 3;
  puVar8 = (uint *)*puVar12;
  puVar1 = puVar3;
  puVar19 = (uint *)*puVar8;
  pcVar11 = unaff_r5;
  if (puVar8 != puVar12) {
    do {
      pcVar11 = (code *)(uint)(byte)puVar8[4];
      if ((pcVar11 == (code *)0x0) && (pcVar11 = (code *)puVar8[2], pcVar11 != (code *)0x0)) {
        puVar1 = (uint *)(*pcVar11)(0xb,param_2,puVar8[3]);
      }
      bVar17 = puVar19 != puVar12;
      puVar8 = puVar19;
      puVar19 = (uint *)*puVar19;
    } while (bVar17);
    uVar7 = puVar3[5] - 1;
  }
  puVar3[5] = uVar7;
  if ((int)uVar7 < 1) {
    if ((char)puVar3[6] != '\0') {
      puVar1 = (uint *)puVar3[3];
      puVar8 = (uint *)*puVar1;
      if (puVar1 != puVar12) {
        while( true ) {
          cVar16 = false;
          cVar18 = false;
          if ((char)puVar1[4] != '\0') break;
          if (puVar8 == puVar12) goto LAB_0c5f58da;
          puVar1 = puVar8;
          puVar8 = (uint *)*puVar8;
        }
        puVar3 = (uint *)puVar1[1];
        puVar8[1] = (uint)puVar3;
        *puVar3 = *puVar1;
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
      puVar1 = (uint *)puVar3[3];
      cVar18 = SBORROW4((int)puVar1,(int)puVar12);
      cVar16 = (int)puVar1 - (int)puVar12 < 0;
      puVar8 = (uint *)*puVar1;
      if (puVar1 == puVar12) {
        puVar1 = puVar3;
        puVar8 = unaff_r4;
        pcVar11 = unaff_r5;
        puVar12 = unaff_r6;
        puVar13 = unaff_r7;
        puVar14 = (undefined1 *)register0x00000054;
      }
      else {
        puVar3 = (uint *)puVar1[1];
        puVar8[1] = (uint)puVar3;
        *puVar3 = *puVar1;
        unaff_lr = 0xc5f5899;
        puVar13 = auStackY_b0 + 0x90;
        puVar14 = auStackY_b0 + 0x90;
      }
SUB_0ca56d98:
      *(undefined1 **)(puVar14 + -4) = puVar13;
      puVar3 = (uint *)*_DAT_0ca57f9c;
      uVar2 = *(undefined4 *)(puVar14 + -4);
      if (puVar1 == (uint *)0x0) {
        return puVar3;
      }
      *(undefined4 *)(puVar14 + -4) = unaff_lr;
      *(undefined4 *)(puVar14 + -8) = uVar2;
      puVar19 = (uint *)(puVar14 + -0xc);
      *puVar19 = (uint)pcVar11;
      puVar20 = (undefined4 *)(puVar14 + -0x10);
      *puVar20 = puVar8;
      iVar5 = func_0x0ca57a5c();
      if (iVar5 == 0) {
        uVar2 = 0xca56dc5;
        uVar22 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        puVar8 = (uint *)uVar22;
        if (cVar16 != cVar18) {
          puVar14[-2] = (char)uVar22;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)(puVar14 + -0x14) = 0xca56dc5;
        *(undefined4 **)(puVar14 + -0x18) = puVar20;
        *(uint **)(puVar14 + -0x1c) = puVar12;
        *(uint **)(puVar14 + -0x20) = puVar3;
        *(uint **)(puVar14 + -0x24) = puVar1;
        puVar21 = (undefined4 *)(puVar14 + -0x28);
        *puVar21 = extraout_r3_01;
        uVar7 = puVar8[1] & 0xfffffffc;
        if ((puVar8[1] & 1) == 0) {
          if (0xf < uVar7) {
            puVar1 = (uint *)puVar8[3];
            puVar3 = *(uint **)((int)puVar1 + 8);
            if (puVar3 != puVar8) goto LAB_0ca56e2e;
            puVar1 = *(uint **)((int)puVar1 + 4);
            if (uVar7 < ((uint)puVar1 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar1 = (uint *)puVar3[2];
            if (puVar1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar5 = (int)((ulonglong)uVar22 >> 0x20);
            *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            puVar3 = *(uint **)((int)uVar22 + 4);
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
          uVar22 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          uVar7 = extraout_r3_02;
LAB_0ca56e3e:
          puVar12 = *(uint **)((int)puVar1 + 0xc);
          cVar16 = SBORROW4((int)puVar12,(int)puVar3);
          if (puVar12 == puVar3) {
            if (*(uint *)((int)puVar1 + 4) < 4) goto LAB_0ca56e04;
            puVar1 = (uint *)(*(uint *)((int)puVar1 + 4) & 0xfffffffc);
            cVar16 = SBORROW4((int)puVar1,uVar7);
            if (uVar7 <= puVar1) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar2 = 0xca56e63;
          uVar22 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar20 = puVar21;
          if (cVar18 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar5 = (int)((ulonglong)uVar22 >> 0x20);
          puVar8 = (uint *)uVar22;
          puVar20[-1] = uVar2;
          puVar20[-2] = puVar20;
          puVar20[-3] = puVar12;
          puVar20[-4] = puVar3;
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
          func_0x0ca56f38(iVar5);
          func_0x0ca572b0(iVar5,0xca56dc9,puVar20 + -0x14);
          iVar4 = *(int *)(iVar5 + 0x14);
          puVar20[-0x10] = puVar20[-0x10] + 0x170;
          iVar10 = *(int *)(iVar5 + 0x18);
          uVar2 = *(undefined4 *)(iVar5 + 0x164);
          puVar20[-0x14] = iVar4 + 0x170;
          puVar20[-0xe] = iVar10 + 0x170;
          func_0x0ca56148(puVar20 + -0xd,uVar2);
          iVar5 = puVar20[-0x10] + puVar20[-0xf];
          cVar16 = SBORROW4(iVar5,puVar20[-0x14]);
          puVar20[-0x10] = puVar20[-0x10] - puVar20[-8];
          puVar20[-0xf] = puVar20[-8] + puVar20[-0xf];
          if (iVar5 == puVar20[-0x14]) {
            uVar7 = puVar20[-0x13];
            uVar9 = puVar20[-0x12];
            uVar15 = puVar20[-0x11];
            *puVar8 = puVar20[-0x14];
            puVar8[1] = uVar7;
            puVar8[2] = uVar9;
            puVar8[3] = uVar15;
            uVar7 = puVar20[-0xf];
            uVar9 = puVar20[-0xe];
            puVar8[4] = puVar20[-0x10];
            puVar8[5] = uVar7;
            puVar8[6] = uVar9;
            return puVar8;
          }
          uVar2 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          if (cVar16 == '\0') {
            puVar20[-0x15] = 0xca56ef3;
            puVar20[-0x16] = puVar20 + -0x14;
            puVar20[-0x17] = 0;
            func_0x0ca5553c(uVar2,puVar20 + -0x1f);
            puVar20[-0x22] = puVar20[-0x1b];
            puVar20[-0x23] = puVar20[-0x1e];
            puVar20[-0x24] = puVar20[-0x1d];
            puVar20[-0x25] = puVar20[-0x1f];
            puVar20[-0x26] = puVar20[-0x1c];
            puVar3 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar3;
          }
        } while( true );
      }
      uVar2 = *puVar20;
      uVar7 = *puVar19;
      *(undefined4 *)(puVar14 + -4) = *(undefined4 *)(puVar14 + -4);
      *(undefined4 *)(puVar14 + -8) = *(undefined4 *)(puVar14 + -8);
      *puVar19 = (uint)puVar12;
      *(uint *)(puVar14 + -0x10) = uVar7;
      *(undefined4 *)(puVar14 + -0x14) = uVar2;
      puVar20 = (undefined4 *)(puVar14 + -0x38);
      if ((puVar3[0x59] == 0) || (puVar8 = (uint *)func_0x0ca55ee0(), (int)puVar8 < 0)) {
        iVar5 = func_0x0ca42594(puVar3);
        if (iVar5 < 0) {
          iVar4 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar5 = extraout_r2;
          uVar2 = extraout_r3;
LAB_0ca56ca6:
          *(int *)(iVar5 + 8) = iVar4;
          *(undefined4 *)(iVar4 + 8) = uVar2;
          *(int *)(iVar4 + 0xc) = iVar5;
        }
        else {
          func_0x0ca5690c(puVar3,puVar1);
          uVar7 = puVar1[-1];
          puVar12 = (uint *)(uVar7 & 1);
          if (puVar12 == (uint *)0x0) {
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
            iVar5 = func_0x0ca42720(puVar3);
            if (iVar5 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar3;
          }
          puVar1[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          iVar4 = (int)(puVar1 + -2);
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
            uVar15 = puVar8[2];
            *(uint *)(puVar8[3] + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar8[3];
            }
            uVar7 = uVar7 + uVar9;
            puVar1[-1] = puVar1[-1] & 3 | uVar7;
            *puVar12 = uVar7;
            puVar8 = puVar12;
          }
          if ((int)(puVar1[-1] << 0x1e) < 0) {
            iVar4 = iVar4 - puVar1[-2];
            puVar12 = (uint *)(*(uint *)(iVar4 + 4) << 0x1f);
            uVar9 = *(uint *)(iVar4 + 4) & 0xfffffffc;
            if ((int)puVar12 < 0) goto LAB_0ca56ce2;
            if (puVar1[-2] != uVar9) goto LAB_0ca56ce2;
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
          uVar22 = CONCAT44(iVar5 + (int)puVar3,iVar4);
          iVar6 = iVar5 + (int)puVar3;
          iVar5 = *(int *)(iVar10 + 0x34);
          if (*(int *)(iVar10 + 0x34) == 0) {
            uVar2 = 0;
            goto LAB_0ca56d14;
          }
          while ((*(uint *)(iVar5 + 4) != 0 && ((*(uint *)(iVar5 + 4) & 0xfffffffc) < uVar9))) {
            uVar2 = 0;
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
          uVar22 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar2 = extraout_r2_00;
          iVar10 = extraout_r3_00;
LAB_0ca56d14:
          iVar5 = (int)uVar22;
          *(int *)(iVar10 + 0x34) = iVar5;
          *(undefined4 *)(iVar5 + 8) = uVar2;
          *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar8;
    }
  }
  return puVar1;
}


