// alipay_index_8_key @ 0xc6c8639  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * alipay_index_8_key(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint *puVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar9;
  int iVar10;
  uint uVar11;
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
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 unaff_lr;
  uint uVar18;
  char cVar19;
  bool bVar20;
  char cVar21;
  undefined4 *puVar23;
  uint *puVar22;
  undefined4 *puVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined1 auStack_22 [2];
  
  uVar15 = _DAT_0c6c6b4c;
  iVar10 = *_LAB_0c6c865c;
  if (iVar10 == 0) {
    return param_1;
  }
  uVar16 = _DAT_0c6c6b48;
  if (param_2 != 0) {
    uVar16 = _DAT_0c6c6b2c;
  }
  puVar7 = param_1;
  uVar26 = uVar16;
  func_0x0ca4ef40(6,0,_DAT_0c6c6b34,_DAT_0c6c6b30,_DAT_0c6c6b4c,param_1,uVar16);
  puVar3 = (ushort *)func_0x0c597308(iVar10 + 0x74);
  if (puVar3 != (ushort *)0x0) {
    do {
      if ((uint *)(uint)*puVar3 == param_1) {
        uVar1 = puVar3[10];
        *(byte *)(puVar3 + 10) = (byte)uVar1 & 0xfe | (byte)param_2 & 1;
        if (((byte)uVar1 & 1) == param_2) {
          puVar7 = (uint *)func_0x0ca4ef40(6,0,_DAT_0c6c6b44,_DAT_0c6c6b30,uVar15,puVar7,uVar26);
          return puVar7;
        }
        func_0x0ca4ef40(6,0,_DAT_0c6c6b34,_DAT_0c6c6b30,_DAT_0c6c6b38,param_1,uVar16);
        iVar4 = (**(code **)(*(int *)(_DAT_0c6c6b3c + 0x1c) + 0xa4))(param_1);
        if (iVar4 == 0) goto LAB_0c6c6af0;
        iVar5 = func_0x0c597308(iVar10 + 0x80);
        if (iVar5 != 0) goto LAB_0c6c6ad8;
        goto LAB_0c6c6af0;
      }
      puVar3 = (ushort *)func_0x0c597628(iVar10 + 0x74);
    } while (puVar3 != (ushort *)0x0);
  }
  puVar7 = (uint *)func_0x0ca4ef40(6,0,_DAT_0c6c6b40,_DAT_0c6c6b30,uVar15,puVar7,uVar26);
  return puVar7;
  while (iVar5 = func_0x0c597628(iVar10 + 0x80,iVar5), iVar5 != 0) {
LAB_0c6c6ad8:
    iVar6 = func_0x0c597140(iVar5,iVar4);
    if (iVar6 == 0) {
      *(byte *)(iVar5 + 0x80) = *(byte *)(iVar5 + 0x80) & 0xfe | (byte)param_2 & 1;
      break;
    }
  }
LAB_0c6c6af0:
  puVar7 = (uint *)*_DAT_0c6c8848;
  if (puVar7 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puVar7 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar17 = auStack_22 + 2;
  puVar14 = auStack_22 + 2;
  uVar8 = puVar7[5];
  puVar7[5] = uVar8 + 1;
  puVar13 = puVar7 + 3;
  puVar9 = (uint *)*puVar13;
  puVar2 = puVar7;
  puVar22 = (uint *)*puVar9;
  pcVar12 = unaff_r5;
  if (puVar9 != puVar13) {
    do {
      pcVar12 = (code *)(uint)(byte)puVar9[4];
      if ((pcVar12 == (code *)0x0) && (pcVar12 = (code *)puVar9[2], pcVar12 != (code *)0x0)) {
        puVar2 = (uint *)(*pcVar12)(1,0,puVar9[3]);
      }
      bVar20 = puVar22 != puVar13;
      puVar9 = puVar22;
      puVar22 = (uint *)*puVar22;
    } while (bVar20);
    uVar8 = puVar7[5] - 1;
  }
  puVar7[5] = uVar8;
  if ((int)uVar8 < 1) {
    if ((char)puVar7[6] != '\0') {
      puVar2 = (uint *)puVar7[3];
      puVar9 = (uint *)*puVar2;
      if (puVar2 != puVar13) {
        while( true ) {
          cVar19 = false;
          cVar21 = false;
          if ((char)puVar2[4] != '\0') break;
          if (puVar9 == puVar13) goto LAB_0c5f58da;
          puVar2 = puVar9;
          puVar9 = (uint *)*puVar9;
        }
        puVar7 = (uint *)puVar2[1];
        puVar9[1] = (uint)puVar7;
        *puVar7 = *puVar2;
        unaff_lr = 0xc5f58d5;
        goto SUB_0ca56d98;
      }
LAB_0c5f58da:
      *(undefined1 *)(puVar7 + 6) = 0;
    }
    if (*(char *)((int)puVar7 + 0x19) != '\0') {
      if ((code *)puVar7[2] != (code *)0x0) {
        (*(code *)puVar7[2])(puVar7);
      }
      puVar2 = (uint *)puVar7[3];
      cVar21 = SBORROW4((int)puVar2,(int)puVar13);
      cVar19 = (int)puVar2 - (int)puVar13 < 0;
      puVar9 = (uint *)*puVar2;
      if (puVar2 == puVar13) {
        puVar2 = puVar7;
        puVar9 = unaff_r4;
        pcVar12 = unaff_r5;
        puVar13 = unaff_r6;
        puVar14 = unaff_r7;
        puVar17 = (undefined1 *)register0x00000054;
      }
      else {
        puVar7 = (uint *)puVar2[1];
        puVar9[1] = (uint)puVar7;
        *puVar7 = *puVar2;
        unaff_lr = 0xc5f5899;
        puVar14 = auStack_22 + 2;
        puVar17 = auStack_22 + 2;
      }
SUB_0ca56d98:
      *(undefined1 **)(puVar17 + -4) = puVar14;
      puVar7 = (uint *)*_DAT_0ca57f9c;
      uVar15 = *(undefined4 *)(puVar17 + -4);
      if (puVar2 == (uint *)0x0) {
        return puVar7;
      }
      *(undefined4 *)(puVar17 + -4) = unaff_lr;
      *(undefined4 *)(puVar17 + -8) = uVar15;
      puVar22 = (uint *)(puVar17 + -0xc);
      *puVar22 = (uint)pcVar12;
      puVar23 = (undefined4 *)(puVar17 + -0x10);
      *puVar23 = puVar9;
      iVar10 = func_0x0ca57a5c();
      if (iVar10 == 0) {
        uVar15 = 0xca56dc5;
        uVar25 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar10 = (int)((ulonglong)uVar25 >> 0x20);
        puVar9 = (uint *)uVar25;
        if (cVar19 != cVar21) {
          puVar17[-2] = (char)uVar25;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)(puVar17 + -0x14) = 0xca56dc5;
        *(undefined4 **)(puVar17 + -0x18) = puVar23;
        *(uint **)(puVar17 + -0x1c) = puVar13;
        *(uint **)(puVar17 + -0x20) = puVar7;
        *(uint **)(puVar17 + -0x24) = puVar2;
        puVar24 = (undefined4 *)(puVar17 + -0x28);
        *puVar24 = extraout_r3_01;
        uVar8 = puVar9[1] & 0xfffffffc;
        if ((puVar9[1] & 1) == 0) {
          if (0xf < uVar8) {
            puVar2 = (uint *)puVar9[3];
            puVar7 = *(uint **)((int)puVar2 + 8);
            if (puVar7 != puVar9) goto LAB_0ca56e2e;
            puVar2 = *(uint **)((int)puVar2 + 4);
            if (uVar8 < ((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar2 = (uint *)puVar7[2];
            if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar10 = (int)((ulonglong)uVar25 >> 0x20);
            *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar8;
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            puVar7 = *(uint **)((int)uVar25 + 4);
            if (*(uint **)(iVar10 + 0xc) < puVar7) {
              *(uint *)(iVar10 + 0xc) = uVar8;
            }
            return puVar7;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar8) {
          puVar7 = (uint *)(*(int *)(iVar10 + 8) + 1);
          *(uint **)(iVar10 + 8) = puVar7;
          *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar8;
          return puVar7;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar25 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          uVar8 = extraout_r3_02;
LAB_0ca56e3e:
          puVar13 = *(uint **)((int)puVar2 + 0xc);
          cVar19 = SBORROW4((int)puVar13,(int)puVar7);
          if (puVar13 == puVar7) {
            if (*(uint *)((int)puVar2 + 4) < 4) goto LAB_0ca56e04;
            puVar2 = (uint *)(*(uint *)((int)puVar2 + 4) & 0xfffffffc);
            cVar19 = SBORROW4((int)puVar2,uVar8);
            if (uVar8 <= puVar2) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar21 = '\0';
          uVar15 = 0xca56e63;
          uVar25 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar23 = puVar24;
          if (cVar21 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar10 = (int)((ulonglong)uVar25 >> 0x20);
          puVar9 = (uint *)uVar25;
          puVar23[-1] = uVar15;
          puVar23[-2] = puVar23;
          puVar23[-3] = puVar13;
          puVar23[-4] = puVar7;
          puVar23[-5] = puVar2;
          puVar2 = (uint *)0x0;
          puVar24 = puVar23 + -0x14;
          puVar23[-0x13] = 0;
          puVar23[-0x12] = 0;
          puVar23[-0x11] = 0;
          puVar23[-0x10] = 0;
          puVar23[-0xf] = 0;
          puVar23[-0xe] = 0;
          puVar23[-0x14] = 0;
          func_0x0ca56f38(iVar10);
          func_0x0ca572b0(iVar10,0xca56dc9,puVar23 + -0x14);
          iVar4 = *(int *)(iVar10 + 0x14);
          puVar23[-0x10] = puVar23[-0x10] + 0x170;
          iVar5 = *(int *)(iVar10 + 0x18);
          uVar15 = *(undefined4 *)(iVar10 + 0x164);
          puVar23[-0x14] = iVar4 + 0x170;
          puVar23[-0xe] = iVar5 + 0x170;
          func_0x0ca56148(puVar23 + -0xd,uVar15);
          iVar10 = puVar23[-0x10] + puVar23[-0xf];
          cVar19 = SBORROW4(iVar10,puVar23[-0x14]);
          puVar23[-0x10] = puVar23[-0x10] - puVar23[-8];
          puVar23[-0xf] = puVar23[-8] + puVar23[-0xf];
          if (iVar10 == puVar23[-0x14]) {
            uVar8 = puVar23[-0x13];
            uVar11 = puVar23[-0x12];
            uVar18 = puVar23[-0x11];
            *puVar9 = puVar23[-0x14];
            puVar9[1] = uVar8;
            puVar9[2] = uVar11;
            puVar9[3] = uVar18;
            uVar8 = puVar23[-0xf];
            uVar11 = puVar23[-0xe];
            puVar9[4] = puVar23[-0x10];
            puVar9[5] = uVar8;
            puVar9[6] = uVar11;
            return puVar9;
          }
          uVar15 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar7 = (uint *)0x0;
          if (cVar19 == '\0') {
            puVar23[-0x15] = 0xca56ef3;
            puVar23[-0x16] = puVar23 + -0x14;
            puVar23[-0x17] = 0;
            func_0x0ca5553c(uVar15,puVar23 + -0x1f);
            puVar23[-0x22] = puVar23[-0x1b];
            puVar23[-0x23] = puVar23[-0x1e];
            puVar23[-0x24] = puVar23[-0x1d];
            puVar23[-0x25] = puVar23[-0x1f];
            puVar23[-0x26] = puVar23[-0x1c];
            puVar7 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar7;
          }
        } while( true );
      }
      uVar15 = *puVar23;
      uVar8 = *puVar22;
      *(undefined4 *)(puVar17 + -4) = *(undefined4 *)(puVar17 + -4);
      *(undefined4 *)(puVar17 + -8) = *(undefined4 *)(puVar17 + -8);
      *puVar22 = (uint)puVar13;
      *(uint *)(puVar17 + -0x10) = uVar8;
      *(undefined4 *)(puVar17 + -0x14) = uVar15;
      puVar23 = (undefined4 *)(puVar17 + -0x38);
      if ((puVar7[0x59] == 0) || (puVar9 = (uint *)func_0x0ca55ee0(), (int)puVar9 < 0)) {
        iVar10 = func_0x0ca42594(puVar7);
        if (iVar10 < 0) {
          iVar4 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar10 = extraout_r2;
          uVar15 = extraout_r3;
LAB_0ca56ca6:
          *(int *)(iVar10 + 8) = iVar4;
          *(undefined4 *)(iVar4 + 8) = uVar15;
          *(int *)(iVar4 + 0xc) = iVar10;
        }
        else {
          func_0x0ca5690c(puVar7,puVar2);
          uVar8 = puVar2[-1];
          puVar13 = (uint *)(uVar8 & 1);
          if (puVar13 == (uint *)0x0) {
            func_0x0cbbb510(puVar23,0,0x20);
            func_0x0c9e8620(0,puVar23,8,0);
            *(uint **)(puVar17 + -0x60) = puVar2;
            *(undefined4 *)(puVar17 + -0x40) = *(undefined4 *)(puVar17 + -0x1c);
            *(undefined4 *)(puVar17 + -0x44) = *(undefined4 *)(puVar17 + -0x20);
            *(undefined4 *)(puVar17 + -0x48) = *(undefined4 *)(puVar17 + -0x24);
            *(undefined4 *)(puVar17 + -0x4c) = *(undefined4 *)(puVar17 + -0x28);
            *(undefined4 *)(puVar17 + -0x50) = *(undefined4 *)(puVar17 + -0x2c);
            *(undefined4 *)(puVar17 + -0x54) = *(undefined4 *)(puVar17 + -0x30);
            *(undefined4 *)(puVar17 + -0x58) = *(undefined4 *)(puVar17 + -0x34);
            *(undefined4 *)(puVar17 + -0x5c) = *puVar23;
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
            iVar10 = func_0x0ca42720(puVar7);
            if (iVar10 < 0) goto LAB_0ca56cc4;
            puVar7 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar7;
          }
          puVar2[-1] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          iVar4 = (int)(puVar2 + -2);
          puVar7[7] = puVar7[7] - uVar8;
          puVar9 = (uint *)(iVar4 + uVar8);
          uVar11 = puVar9[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar13 = (uint *)(uVar11 << 0x1f);
          if ((int)puVar13 < 0) {
            *puVar9 = uVar8;
            puVar9[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            puVar13 = (uint *)((int)puVar9 + uVar11);
            if (-1 < (int)(puVar13[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar9 + uVar11) != uVar11) goto LAB_0ca56cd8;
            if (puVar9[3] == 0) goto LAB_0ca56d04;
            uVar18 = puVar9[2];
            *(uint *)(puVar9[3] + 8) = uVar18;
            if (uVar18 != 0) {
              *(uint *)(uVar18 + 0xc) = puVar9[3];
            }
            uVar8 = uVar8 + uVar11;
            puVar2[-1] = puVar2[-1] & 3 | uVar8;
            *puVar13 = uVar8;
            puVar9 = puVar13;
          }
          if ((int)(puVar2[-1] << 0x1e) < 0) {
            iVar4 = iVar4 - puVar2[-2];
            puVar13 = (uint *)(*(uint *)(iVar4 + 4) << 0x1f);
            uVar11 = *(uint *)(iVar4 + 4) & 0xfffffffc;
            if ((int)puVar13 < 0) goto LAB_0ca56ce2;
            if (puVar2[-2] != uVar11) goto LAB_0ca56ce2;
            if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0ca56d0c;
            iVar10 = *(int *)(iVar4 + 8);
            *(int *)(*(int *)(iVar4 + 0xc) + 8) = iVar10;
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
            }
            uVar8 = uVar8 + uVar11;
            *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar8;
            *puVar9 = uVar8;
          }
          uVar8 = *(uint *)(iVar4 + 4);
          uVar11 = uVar8 & 0xfffffffc;
          if (uVar11 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar11 < 0x400000) {
            iVar5 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar10 = iVar5 + 0x2c;
          }
          else {
            iVar10 = 0x14c;
            iVar5 = 0x120;
          }
          iVar5 = iVar5 + (int)puVar7;
          uVar25 = CONCAT44(iVar10 + (int)puVar7,iVar4);
          iVar6 = iVar10 + (int)puVar7;
          iVar10 = *(int *)(iVar5 + 0x34);
          if (*(int *)(iVar5 + 0x34) == 0) {
            uVar15 = 0;
            goto LAB_0ca56d14;
          }
          for (; (*(uint *)(iVar10 + 4) != 0 && ((*(uint *)(iVar10 + 4) & 0xfffffffc) < uVar11));
              iVar10 = *(int *)(iVar10 + 8)) {
            uVar15 = 0;
            if (*(int *)(iVar10 + 8) == 0) goto LAB_0ca56ca6;
            iVar6 = iVar10;
          }
          *(int *)(iVar6 + 8) = iVar4;
          *(int *)(iVar4 + 8) = iVar10;
          *(int *)(iVar4 + 0xc) = iVar6;
          *(int *)(iVar10 + 0xc) = iVar4;
        }
        while (puVar9 = (uint *)func_0x0ca42720(puVar7), (int)puVar9 < 0) {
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
          uVar25 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar15 = extraout_r2_00;
          iVar5 = extraout_r3_00;
LAB_0ca56d14:
          iVar10 = (int)uVar25;
          *(int *)(iVar5 + 0x34) = iVar10;
          *(undefined4 *)(iVar10 + 8) = uVar15;
          *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
        }
      }
      return puVar9;
    }
  }
  return puVar2;
}


