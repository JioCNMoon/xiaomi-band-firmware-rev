// hal_mcu2cp_rx_irq @ 0xc5fbaed  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8ee5a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c8ee5ac) */
/* WARNING: Removing unreachable block (ram,0x0c8ee5b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * hal_mcu2cp_rx_irq(uint *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint *extraout_r3_02;
  int iVar9;
  uint *puVar10;
  uint *unaff_r4;
  uint *puVar11;
  code *pcVar12;
  code *unaff_r5;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 unaff_lr;
  char cVar16;
  bool bVar17;
  char cVar18;
  undefined4 *puVar20;
  uint *puVar19;
  undefined4 *puVar21;
  undefined8 uVar22;
  undefined1 auStack_22 [2];
  
  cVar16 = *_DAT_0c5fbb94;
  *_DAT_0c5fbb94 = cVar16 + '\x01';
  uVar14 = _DAT_0c5fbb9c;
  if ((char)(cVar16 + '\x01') != '\x01') {
    return param_1;
  }
  func_0x0ca4ef40(6,0,_DAT_0c5fbba4,_DAT_0c5fbba0);
  func_0x0c5fa930();
  puVar1 = (uint *)func_0x0c8ee498(uVar14,_DAT_0c5fbba8,0);
  if (puVar1 == (uint *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5fbbb4,_DAT_0c5fbba0);
    iVar3 = func_0x0c901054();
    cVar16 = *(char *)(iVar3 + 0x120);
  }
  else {
    piVar2 = (int *)func_0x0c5971d0(_DAT_0c5fbbac);
    if (piVar2 == (int *)0x0) {
      func_0x0ca4ef40(3,0,_DAT_0c5fbbb8,_DAT_0c5fbba0);
      cVar18 = SCARRY4((int)(auStack_22 + 10),4);
      cVar16 = (int)(auStack_22 + 0xe) < 0;
      if (puVar1 == (uint *)0x0) {
        return (uint *)0xffffffea;
      }
      puVar13 = auStack_22 + 0x12;
      puVar6 = (uint *)puVar1[5];
      if (*(char *)((int)puVar6 + 0x11d) != '\0') {
        *(undefined1 *)(puVar1 + 4) = 1;
        return (uint *)0x0;
      }
      puVar11 = (uint *)puVar1[1];
      *(uint **)(*puVar1 + 4) = puVar11;
      *puVar11 = *puVar1;
      unaff_lr = 0xc8ee5ad;
      pcVar12 = (code *)0x0;
      puVar15 = puVar13;
      goto SUB_0ca56d98;
    }
    *piVar2 = (int)puVar1;
    iVar3 = func_0x0c901054();
    cVar16 = *(char *)(iVar3 + 0x120);
  }
  if (cVar16 != '\0') {
    func_0x0c5fa804();
  }
  func_0x0c8f7474(_DAT_0c5fbbb0,2,1);
  puVar11 = (uint *)*_DAT_0c5fc508;
  if (puVar11 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puVar11 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar13 = auStack_22 + 2;
  uVar5 = puVar11[5];
  puVar11[5] = uVar5 + 1;
  puVar19 = puVar11 + 3;
  puVar6 = (uint *)*puVar19;
  puVar1 = puVar11;
  puVar10 = (uint *)*puVar6;
  pcVar12 = unaff_r5;
  if (puVar6 != puVar19) {
    do {
      pcVar12 = (code *)(uint)(byte)puVar6[4];
      if ((pcVar12 == (code *)0x0) && (pcVar12 = (code *)puVar6[2], pcVar12 != (code *)0x0)) {
        puVar1 = (uint *)(*pcVar12)(0,0,puVar6[3]);
      }
      bVar17 = puVar10 != puVar19;
      puVar6 = puVar10;
      puVar10 = (uint *)*puVar10;
    } while (bVar17);
    uVar5 = puVar11[5] - 1;
  }
  puVar11[5] = uVar5;
  if ((int)uVar5 < 1) {
    if ((char)puVar11[6] != '\0') {
      puVar1 = (uint *)puVar11[3];
      puVar6 = (uint *)*puVar1;
      if (puVar1 != puVar19) {
        while( true ) {
          cVar16 = false;
          cVar18 = false;
          if ((char)puVar1[4] != '\0') break;
          if (puVar6 == puVar19) goto LAB_0c5f58da;
          puVar1 = puVar6;
          puVar6 = (uint *)*puVar6;
        }
        puVar11 = (uint *)puVar1[1];
        puVar6[1] = (uint)puVar11;
        *puVar11 = *puVar1;
        unaff_lr = 0xc5f58d5;
        unaff_r6 = puVar19;
        puVar15 = auStack_22 + 2;
        goto SUB_0ca56d98;
      }
LAB_0c5f58da:
      *(undefined1 *)(puVar11 + 6) = 0;
    }
    if (*(char *)((int)puVar11 + 0x19) != '\0') {
      if ((code *)puVar11[2] != (code *)0x0) {
        (*(code *)puVar11[2])(puVar11);
      }
      puVar1 = (uint *)puVar11[3];
      cVar18 = SBORROW4((int)puVar1,(int)puVar19);
      cVar16 = (int)puVar1 - (int)puVar19 < 0;
      puVar6 = (uint *)*puVar1;
      if (puVar1 == puVar19) {
        puVar1 = puVar11;
        puVar6 = unaff_r4;
        pcVar12 = unaff_r5;
        puVar13 = unaff_r7;
        puVar15 = (undefined1 *)register0x00000054;
      }
      else {
        puVar11 = (uint *)puVar1[1];
        puVar6[1] = (uint)puVar11;
        *puVar11 = *puVar1;
        unaff_lr = 0xc5f5899;
        unaff_r6 = puVar19;
        puVar13 = auStack_22 + 2;
        puVar15 = auStack_22 + 2;
      }
SUB_0ca56d98:
      *(undefined1 **)(puVar15 + -4) = puVar13;
      puVar11 = (uint *)*_DAT_0ca57f9c;
      uVar14 = *(undefined4 *)(puVar15 + -4);
      if (puVar1 == (uint *)0x0) {
        return puVar11;
      }
      *(undefined4 *)(puVar15 + -4) = unaff_lr;
      *(undefined4 *)(puVar15 + -8) = uVar14;
      puVar19 = (uint *)(puVar15 + -0xc);
      *puVar19 = (uint)pcVar12;
      puVar20 = (undefined4 *)(puVar15 + -0x10);
      *puVar20 = puVar6;
      iVar3 = func_0x0ca57a5c();
      if (iVar3 == 0) {
        uVar14 = 0xca56dc5;
        uVar22 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar22 >> 0x20);
        puVar6 = (uint *)uVar22;
        if (cVar16 != cVar18) {
          puVar15[-2] = (char)uVar22;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)(puVar15 + -0x14) = 0xca56dc5;
        *(undefined4 **)(puVar15 + -0x18) = puVar20;
        *(uint **)(puVar15 + -0x1c) = unaff_r6;
        *(uint **)(puVar15 + -0x20) = puVar11;
        *(uint **)(puVar15 + -0x24) = puVar1;
        puVar21 = (undefined4 *)(puVar15 + -0x28);
        *puVar21 = extraout_r3_01;
        puVar19 = (uint *)(puVar6[1] & 0xfffffffc);
        if ((puVar6[1] & 1) == 0) {
          if ((uint *)0xf < puVar19) {
            puVar1 = (uint *)puVar6[3];
            puVar11 = (uint *)puVar1[2];
            if (puVar11 != puVar6) goto LAB_0ca56e2e;
            puVar1 = (uint *)puVar1[1];
            if (puVar19 < (uint *)((uint)puVar1 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar1 = (uint *)puVar11[2];
            if (puVar1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar22 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar19;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar1 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar1) {
              *(uint **)(iVar3 + 0xc) = puVar19;
            }
            return puVar1;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar19) {
          puVar1 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar1;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar19;
          return puVar1;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          puVar19 = extraout_r3_02;
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar1[3];
          cVar16 = SBORROW4((int)unaff_r6,(int)puVar11);
          if (unaff_r6 == puVar11) {
            if (puVar1[1] < 4) goto LAB_0ca56e04;
            puVar1 = (uint *)(puVar1[1] & 0xfffffffc);
            cVar16 = SBORROW4((int)puVar1,(int)puVar19);
            if (puVar19 <= puVar1) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar14 = 0xca56e63;
          uVar22 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar20 = puVar21;
          if (cVar18 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar22 >> 0x20);
          puVar6 = (uint *)uVar22;
          puVar20[-1] = uVar14;
          puVar20[-2] = puVar20;
          puVar20[-3] = unaff_r6;
          puVar20[-4] = puVar11;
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
          func_0x0ca56f38(iVar3);
          func_0x0ca572b0(iVar3,0xca56dc9,puVar20 + -0x14);
          iVar4 = *(int *)(iVar3 + 0x14);
          puVar20[-0x10] = puVar20[-0x10] + 0x170;
          iVar9 = *(int *)(iVar3 + 0x18);
          uVar14 = *(undefined4 *)(iVar3 + 0x164);
          puVar20[-0x14] = iVar4 + 0x170;
          puVar20[-0xe] = iVar9 + 0x170;
          func_0x0ca56148(puVar20 + -0xd,uVar14);
          iVar3 = puVar20[-0x10] + puVar20[-0xf];
          cVar16 = SBORROW4(iVar3,puVar20[-0x14]);
          puVar20[-0x10] = puVar20[-0x10] - puVar20[-8];
          puVar20[-0xf] = puVar20[-8] + puVar20[-0xf];
          if (iVar3 == puVar20[-0x14]) {
            uVar5 = puVar20[-0x13];
            uVar7 = puVar20[-0x12];
            uVar8 = puVar20[-0x11];
            *puVar6 = puVar20[-0x14];
            puVar6[1] = uVar5;
            puVar6[2] = uVar7;
            puVar6[3] = uVar8;
            uVar5 = puVar20[-0xf];
            uVar7 = puVar20[-0xe];
            puVar6[4] = puVar20[-0x10];
            puVar6[5] = uVar5;
            puVar6[6] = uVar7;
            return puVar6;
          }
          uVar14 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar11 = (uint *)0x0;
          if (cVar16 == '\0') {
            puVar20[-0x15] = 0xca56ef3;
            puVar20[-0x16] = puVar20 + -0x14;
            puVar20[-0x17] = 0;
            func_0x0ca5553c(uVar14,puVar20 + -0x1f);
            puVar20[-0x22] = puVar20[-0x1b];
            puVar20[-0x23] = puVar20[-0x1e];
            puVar20[-0x24] = puVar20[-0x1d];
            puVar20[-0x25] = puVar20[-0x1f];
            puVar20[-0x26] = puVar20[-0x1c];
            puVar1 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar1;
          }
        } while( true );
      }
      uVar14 = *puVar20;
      uVar5 = *puVar19;
      *(undefined4 *)(puVar15 + -4) = *(undefined4 *)(puVar15 + -4);
      *(undefined4 *)(puVar15 + -8) = *(undefined4 *)(puVar15 + -8);
      *puVar19 = (uint)unaff_r6;
      *(uint *)(puVar15 + -0x10) = uVar5;
      *(undefined4 *)(puVar15 + -0x14) = uVar14;
      puVar20 = (undefined4 *)(puVar15 + -0x38);
      if ((puVar11[0x59] == 0) || (puVar6 = (uint *)func_0x0ca55ee0(), (int)puVar6 < 0)) {
        iVar3 = func_0x0ca42594(puVar11);
        if (iVar3 < 0) {
          puVar6 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          uVar7 = extraout_r2;
          uVar5 = extraout_r3;
LAB_0ca56ca6:
          *(uint **)(uVar7 + 8) = puVar6;
          puVar6[2] = uVar5;
          puVar6[3] = uVar7;
        }
        else {
          func_0x0ca5690c(puVar11,puVar1);
          uVar5 = puVar1[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(puVar20,0,0x20);
            func_0x0c9e8620(0,puVar20,8,0);
            *(uint **)(puVar15 + -0x60) = puVar1;
            *(undefined4 *)(puVar15 + -0x40) = *(undefined4 *)(puVar15 + -0x1c);
            *(undefined4 *)(puVar15 + -0x44) = *(undefined4 *)(puVar15 + -0x20);
            *(undefined4 *)(puVar15 + -0x48) = *(undefined4 *)(puVar15 + -0x24);
            *(undefined4 *)(puVar15 + -0x4c) = *(undefined4 *)(puVar15 + -0x28);
            *(undefined4 *)(puVar15 + -0x50) = *(undefined4 *)(puVar15 + -0x2c);
            *(undefined4 *)(puVar15 + -0x54) = *(undefined4 *)(puVar15 + -0x30);
            *(undefined4 *)(puVar15 + -0x58) = *(undefined4 *)(puVar15 + -0x34);
            *(undefined4 *)(puVar15 + -0x5c) = *puVar20;
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
            iVar3 = func_0x0ca42720(puVar11);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar1 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar1;
          }
          puVar1[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar6 = puVar1 + -2;
          puVar11[7] = puVar11[7] - uVar5;
          puVar19 = (uint *)((int)puVar6 + uVar5);
          uVar7 = puVar19[1];
          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar7 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar19 = uVar5;
            puVar19[1] = uVar7 | 2;
          }
          else {
            uVar7 = uVar7 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar19 + uVar7);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar19 + uVar7) != uVar7) goto LAB_0ca56cd8;
            if (puVar19[3] == 0) goto LAB_0ca56d04;
            uVar8 = puVar19[2];
            *(uint *)(puVar19[3] + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar19[3];
            }
            uVar5 = uVar5 + uVar7;
            puVar1[-1] = puVar1[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar19 = unaff_r6;
          }
          if ((int)(puVar1[-1] << 0x1e) < 0) {
            puVar6 = (uint *)((int)puVar6 - puVar1[-2]);
            unaff_r6 = (uint *)(puVar6[1] << 0x1f);
            uVar7 = puVar6[1] & 0xfffffffc;
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar1[-2] != uVar7) goto LAB_0ca56ce2;
            if (puVar6[3] == 0) goto LAB_0ca56d0c;
            uVar8 = puVar6[2];
            *(uint *)(puVar6[3] + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar6[3];
            }
            uVar5 = uVar5 + uVar7;
            puVar6[1] = puVar6[1] & 3 | uVar5;
            *puVar19 = uVar5;
          }
          uVar5 = puVar6[1];
          uVar8 = uVar5 & 0xfffffffc;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar3 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar4 = iVar3 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar3 = 0x120;
          }
          iVar3 = iVar3 + (int)puVar11;
          uVar22 = CONCAT44(iVar4 + (int)puVar11,puVar6);
          uVar5 = iVar4 + (int)puVar11;
          uVar7 = *(uint *)(iVar3 + 0x34);
          if (*(uint *)(iVar3 + 0x34) == 0) {
            uVar14 = 0;
            goto LAB_0ca56d14;
          }
          while ((*(uint *)(uVar7 + 4) != 0 && ((*(uint *)(uVar7 + 4) & 0xfffffffc) < uVar8))) {
            uVar5 = 0;
            if (*(uint *)(uVar7 + 8) == 0) goto LAB_0ca56ca6;
            uVar5 = uVar7;
            uVar7 = *(uint *)(uVar7 + 8);
          }
          *(uint **)(uVar5 + 8) = puVar6;
          puVar6[2] = uVar7;
          puVar6[3] = uVar5;
          *(uint **)(uVar7 + 0xc) = puVar6;
        }
        while (puVar6 = (uint *)func_0x0ca42720(puVar11), (int)puVar6 < 0) {
          func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xad,unaff_r6);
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
          uVar14 = extraout_r2_00;
          iVar3 = extraout_r3_00;
LAB_0ca56d14:
          iVar4 = (int)uVar22;
          *(int *)(iVar3 + 0x34) = iVar4;
          *(undefined4 *)(iVar4 + 8) = uVar14;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar6;
    }
  }
  return puVar1;
}


