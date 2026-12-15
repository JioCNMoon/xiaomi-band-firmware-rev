// sleep_hp_switch @ 0xc6bcb75  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c6bcc3e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6bcce4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c6bcc42) */
/* WARNING: Removing unreachable block (ram,0x0c6bcc76) */
/* WARNING: Removing unreachable block (ram,0x0c6bcd20) */
/* WARNING: Removing unreachable block (ram,0x0c6bcce8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * sleep_hp_switch(uint *param_1)

{
  code cVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar11;
  uint uVar12;
  uint extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint *extraout_r3_02;
  int iVar13;
  uint *puVar14;
  undefined4 uVar15;
  int iVar16;
  uint *unaff_r6;
  uint *puVar17;
  uint **ppuVar18;
  undefined4 unaff_r10;
  uint *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint **ppuVar22;
  char cVar23;
  bool bVar24;
  char cVar25;
  undefined8 uVar26;
  uint *puStack_68;
  code *pcStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_38;
  code *pcStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  piVar4 = _DAT_0c6bcd70;
  pcVar6 = (code *)(**(code **)(*_DAT_0c6bcd70 + 0x30))(0,2);
  (**(code **)(*piVar4 + 0x28))();
  if (pcVar6 == (code *)0x0) {
    uStack_48 = _DAT_0c6bcd68;
    puVar14 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c6bcd6c,_DAT_0c6bcd50);
    return puVar14;
  }
  cVar1 = pcVar6[0x30];
  uStack_30 = (byte)cVar1 & 0x20;
  uStack_2c = (uint)(((byte)cVar1 & 0x20) == 0);
  pcVar6[0x30] = (code)((byte)cVar1 | 0x20);
  uVar7 = (**(code **)(*piVar4 + 0x24))();
  uVar3 = _DAT_0c6bcd68;
  uVar15 = _DAT_0c6bcd50;
  if ((param_1 == (uint *)0x0) || (unaff_r6 = (uint *)param_1[2], unaff_r6 == (uint *)0x0)) {
    uStack_48 = _DAT_0c6bcd68;
    func_0x0ca4ef40(6,0,_DAT_0c6bcd58,_DAT_0c6bcd50);
  }
  else if ((ushort)*unaff_r6 != 0) {
    param_1 = (uint *)0x0;
    uVar10 = unaff_r6[1];
    uStack_38 = uVar7;
    pcStack_34 = pcVar6;
    do {
      iStack_40 = (int)*(short *)(uVar10 + (int)param_1 * 4 + 2);
      uStack_44 = (uint)*(byte *)(uVar10 + (int)param_1 * 4);
      uStack_48 = uVar3;
      func_0x0ca4ef40(6,0,_DAT_0c6bcd48,uVar15);
      pcVar6 = pcStack_34;
      uVar7 = uStack_38;
      uVar10 = unaff_r6[1];
      iVar16 = (int)param_1 * 4;
      sVar2 = (short)param_1;
      param_1 = (uint *)((int)param_1 + 1U & 0xff);
      if ((*(short *)(iVar16 + uVar10 + 2) != 0) &&
         (uVar12 = (uint)*(byte *)(uVar10 + sVar2 * 4), uVar12 != 4)) {
        uStack_30 = uVar12;
        param_1 = (uint *)func_0x0c20010c();
        uVar8 = func_0x0ca9d338(uStack_30 + 5);
        func_0x0c1ffaf8(uVar8,param_1,_DAT_0c6bcd5c);
        (**(code **)(*(int *)(_DAT_0c6bcd60 + 0x1c) + 0xb0))(_DAT_0c6bcd64,_DAT_0c6bcd5c,param_1);
        func_0x0c1feff0(param_1);
        uVar7 = uVar7 & 0xffffff9f | 0x40;
        (**(code **)(*piVar4 + 0x2c))(uVar7,pcVar6);
        uStack_4c = 0xc6bcce9;
        goto SUB_0c6bdc34;
      }
    } while (param_1 < (uint *)(uint)(ushort)*unaff_r6);
    unaff_r10 = uVar15;
  }
  uVar7 = uVar7 & 0xffffff9f | 0x40;
  (**(code **)(*piVar4 + 0x2c))(uVar7,pcVar6);
  uStack_4c = 0xc6bcc43;
  uVar15 = unaff_r10;
SUB_0c6bdc34:
  puVar14 = (uint *)*_DAT_0c6bdc54;
  if (puVar14 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puVar14 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uStack_50 = uVar15;
  uStack_54 = uVar3;
  uStack_58 = uVar7;
  puStack_5c = &uStack_38;
  puStack_60 = unaff_r6;
  pcStack_64 = pcVar6;
  puStack_68 = param_1;
  ppuVar22 = &puStack_68;
  ppuVar18 = &puStack_68;
  uVar7 = puVar14[5];
  puVar14[5] = uVar7 + 1;
  puVar17 = puVar14 + 3;
  puVar11 = (uint *)*puVar17;
  puVar5 = puVar14;
  puVar19 = (uint *)*puVar11;
  if (puVar11 != puVar17) {
    do {
      pcVar6 = (code *)(uint)(byte)puVar11[4];
      if ((pcVar6 == (code *)0x0) && (pcVar6 = (code *)puVar11[2], pcVar6 != (code *)0x0)) {
        puVar5 = (uint *)(*pcVar6)(0,0,puVar11[3]);
      }
      bVar24 = puVar19 != puVar17;
      puVar11 = puVar19;
      puVar19 = (uint *)*puVar19;
    } while (bVar24);
    uVar7 = puVar14[5] - 1;
  }
  puVar14[5] = uVar7;
  if ((int)uVar7 < 1) {
    if ((char)puVar14[6] != '\0') {
      puVar5 = (uint *)puVar14[3];
      puVar11 = (uint *)*puVar5;
      if (puVar5 != puVar17) {
        while( true ) {
          cVar23 = false;
          cVar25 = false;
          if ((char)puVar5[4] != '\0') break;
          if (puVar11 == puVar17) goto LAB_0c5f58da;
          puVar5 = puVar11;
          puVar11 = (uint *)*puVar11;
        }
        puVar14 = (uint *)puVar5[1];
        puVar11[1] = (uint)puVar14;
        *puVar14 = *puVar5;
        uVar15 = 0xc5f58d5;
        goto SUB_0ca56d98;
      }
LAB_0c5f58da:
      *(undefined1 *)(puVar14 + 6) = 0;
    }
    if (*(char *)((int)puVar14 + 0x19) != '\0') {
      if ((code *)puVar14[2] != (code *)0x0) {
        (*(code *)puVar14[2])(puVar14);
      }
      puVar5 = (uint *)puVar14[3];
      cVar25 = SBORROW4((int)puVar5,(int)puVar17);
      cVar23 = (int)puVar5 - (int)puVar17 < 0;
      puVar11 = (uint *)*puVar5;
      if (puVar5 == puVar17) {
        ppuVar22 = (uint **)&uStack_48;
        puVar5 = puVar14;
        puVar11 = puStack_68;
        pcVar6 = pcStack_64;
        puVar17 = puStack_60;
        ppuVar18 = (uint **)puStack_5c;
        uVar15 = uStack_4c;
      }
      else {
        puVar14 = (uint *)puVar5[1];
        puVar11[1] = (uint)puVar14;
        *puVar14 = *puVar5;
        ppuVar18 = &puStack_68;
        ppuVar22 = &puStack_68;
        uVar15 = 0xc5f5899;
      }
SUB_0ca56d98:
      ppuVar22[-1] = (uint *)ppuVar18;
      puVar14 = (uint *)*_DAT_0ca57f9c;
      iVar16 = (int)ppuVar22[-1];
      if (puVar5 == (uint *)0x0) {
        return puVar14;
      }
      ppuVar22[-1] = (uint *)uVar15;
      ppuVar22[-2] = (uint *)iVar16;
      puVar19 = (uint *)(ppuVar22 + -3);
      *puVar19 = (uint)pcVar6;
      puVar21 = ppuVar22 + -4;
      *puVar21 = puVar11;
      iVar16 = func_0x0ca57a5c();
      if (iVar16 == 0) {
        uVar15 = 0xca56dc5;
        uVar26 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar16 = (int)((ulonglong)uVar26 >> 0x20);
        puVar11 = (uint *)uVar26;
        if (cVar23 != cVar25) {
          *(char *)((int)ppuVar22 + -2) = (char)uVar26;
          goto code_r0x0ca56e66;
        }
        ppuVar22[-5] = (uint *)0xca56dc5;
        ppuVar22[-6] = puVar21;
        ppuVar22[-7] = puVar17;
        ppuVar22[-8] = puVar14;
        ppuVar22[-9] = puVar5;
        puVar20 = ppuVar22 + -10;
        *puVar20 = extraout_r3_01;
        puVar19 = (uint *)(puVar11[1] & 0xfffffffc);
        if ((puVar11[1] & 1) == 0) {
          if ((uint *)0xf < puVar19) {
            puVar5 = (uint *)puVar11[3];
            puVar14 = (uint *)puVar5[2];
            if (puVar14 != puVar11) goto LAB_0ca56e2e;
            puVar5 = (uint *)puVar5[1];
            if (puVar19 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar5 = (uint *)puVar14[2];
            if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar16 = (int)((ulonglong)uVar26 >> 0x20);
            *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + (int)puVar19;
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
            puVar14 = *(uint **)((int)uVar26 + 4);
            if (*(uint **)(iVar16 + 0xc) < puVar14) {
              *(uint **)(iVar16 + 0xc) = puVar19;
            }
            return puVar14;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar19) {
          puVar14 = (uint *)(*(int *)(iVar16 + 8) + 1);
          *(uint **)(iVar16 + 8) = puVar14;
          *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + (int)puVar19;
          return puVar14;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar26 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          puVar19 = extraout_r3_02;
LAB_0ca56e3e:
          puVar17 = (uint *)puVar5[3];
          cVar23 = SBORROW4((int)puVar17,(int)puVar14);
          if (puVar17 == puVar14) {
            if (puVar5[1] < 4) goto LAB_0ca56e04;
            puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
            cVar23 = SBORROW4((int)puVar5,(int)puVar19);
            if (puVar19 <= puVar5) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar25 = '\0';
          uVar15 = 0xca56e63;
          uVar26 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar21 = puVar20;
          if (cVar25 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar16 = (int)((ulonglong)uVar26 >> 0x20);
          puVar11 = (uint *)uVar26;
          puVar21[-1] = uVar15;
          puVar21[-2] = puVar21;
          puVar21[-3] = puVar17;
          puVar21[-4] = puVar14;
          puVar21[-5] = puVar5;
          puVar5 = (uint *)0x0;
          puVar20 = puVar21 + -0x14;
          puVar21[-0x13] = 0;
          puVar21[-0x12] = 0;
          puVar21[-0x11] = 0;
          puVar21[-0x10] = 0;
          puVar21[-0xf] = 0;
          puVar21[-0xe] = 0;
          puVar21[-0x14] = 0;
          func_0x0ca56f38(iVar16);
          func_0x0ca572b0(iVar16,0xca56dc9,puVar21 + -0x14);
          iVar9 = *(int *)(iVar16 + 0x14);
          puVar21[-0x10] = puVar21[-0x10] + 0x170;
          iVar13 = *(int *)(iVar16 + 0x18);
          uVar15 = *(undefined4 *)(iVar16 + 0x164);
          puVar21[-0x14] = iVar9 + 0x170;
          puVar21[-0xe] = iVar13 + 0x170;
          func_0x0ca56148(puVar21 + -0xd,uVar15);
          iVar16 = puVar21[-0x10] + puVar21[-0xf];
          cVar23 = SBORROW4(iVar16,puVar21[-0x14]);
          puVar21[-0x10] = puVar21[-0x10] - puVar21[-8];
          puVar21[-0xf] = puVar21[-8] + puVar21[-0xf];
          if (iVar16 == puVar21[-0x14]) {
            uVar7 = puVar21[-0x13];
            uVar10 = puVar21[-0x12];
            uVar12 = puVar21[-0x11];
            *puVar11 = puVar21[-0x14];
            puVar11[1] = uVar7;
            puVar11[2] = uVar10;
            puVar11[3] = uVar12;
            uVar7 = puVar21[-0xf];
            uVar10 = puVar21[-0xe];
            puVar11[4] = puVar21[-0x10];
            puVar11[5] = uVar7;
            puVar11[6] = uVar10;
            return puVar11;
          }
          uVar15 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar14 = (uint *)0x0;
          if (cVar23 == '\0') {
            puVar21[-0x15] = 0xca56ef3;
            puVar21[-0x16] = puVar21 + -0x14;
            puVar21[-0x17] = 0;
            func_0x0ca5553c(uVar15,puVar21 + -0x1f);
            puVar21[-0x22] = puVar21[-0x1b];
            puVar21[-0x23] = puVar21[-0x1e];
            puVar21[-0x24] = puVar21[-0x1d];
            puVar21[-0x25] = puVar21[-0x1f];
            puVar21[-0x26] = puVar21[-0x1c];
            puVar14 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar14;
          }
        } while( true );
      }
      uVar15 = *puVar21;
      uVar7 = *puVar19;
      ppuVar22[-1] = ppuVar22[-1];
      ppuVar22[-2] = ppuVar22[-2];
      *puVar19 = (uint)puVar17;
      ppuVar22[-4] = (uint *)uVar7;
      ppuVar22[-5] = (uint *)uVar15;
      puVar21 = ppuVar22 + -0xe;
      if ((puVar14[0x59] == 0) || (puVar11 = (uint *)func_0x0ca55ee0(), (int)puVar11 < 0)) {
        iVar16 = func_0x0ca42594(puVar14);
        if (iVar16 < 0) {
          puVar11 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          uVar10 = extraout_r2;
          uVar7 = extraout_r3;
LAB_0ca56ca6:
          *(uint **)(uVar10 + 8) = puVar11;
          puVar11[2] = uVar7;
          puVar11[3] = uVar10;
        }
        else {
          func_0x0ca5690c(puVar14,puVar5);
          uVar7 = puVar5[-1];
          puVar17 = (uint *)(uVar7 & 1);
          if (puVar17 == (uint *)0x0) {
            func_0x0cbbb510(puVar21,0,0x20);
            func_0x0c9e8620(0,puVar21,8,0);
            ppuVar22[-0x18] = puVar5;
            ppuVar22[-0x10] = ppuVar22[-7];
            ppuVar22[-0x11] = ppuVar22[-8];
            ppuVar22[-0x12] = ppuVar22[-9];
            ppuVar22[-0x13] = ppuVar22[-10];
            ppuVar22[-0x14] = ppuVar22[-0xb];
            ppuVar22[-0x15] = ppuVar22[-0xc];
            ppuVar22[-0x16] = ppuVar22[-0xd];
            ppuVar22[-0x17] = (uint *)*puVar21;
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
            iVar16 = func_0x0ca42720(puVar14);
            if (iVar16 < 0) goto LAB_0ca56cc4;
            puVar14 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar14;
          }
          puVar5[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          puVar11 = puVar5 + -2;
          puVar14[7] = puVar14[7] - uVar7;
          puVar19 = (uint *)((int)puVar11 + uVar7);
          uVar10 = puVar19[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar17 = (uint *)(uVar10 << 0x1f);
          if ((int)puVar17 < 0) {
            *puVar19 = uVar7;
            puVar19[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            puVar17 = (uint *)((int)puVar19 + uVar10);
            if (-1 < (int)(puVar17[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar19 + uVar10) != uVar10) goto LAB_0ca56cd8;
            if (puVar19[3] == 0) goto LAB_0ca56d04;
            uVar12 = puVar19[2];
            *(uint *)(puVar19[3] + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar19[3];
            }
            uVar7 = uVar7 + uVar10;
            puVar5[-1] = puVar5[-1] & 3 | uVar7;
            *puVar17 = uVar7;
            puVar19 = puVar17;
          }
          if ((int)(puVar5[-1] << 0x1e) < 0) {
            puVar11 = (uint *)((int)puVar11 - puVar5[-2]);
            puVar17 = (uint *)(puVar11[1] << 0x1f);
            uVar10 = puVar11[1] & 0xfffffffc;
            if ((int)puVar17 < 0) goto LAB_0ca56ce2;
            if (puVar5[-2] != uVar10) goto LAB_0ca56ce2;
            if (puVar11[3] == 0) goto LAB_0ca56d0c;
            uVar12 = puVar11[2];
            *(uint *)(puVar11[3] + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar11[3];
            }
            uVar7 = uVar7 + uVar10;
            puVar11[1] = puVar11[1] & 3 | uVar7;
            *puVar19 = uVar7;
          }
          uVar7 = puVar11[1];
          uVar12 = uVar7 & 0xfffffffc;
          if (uVar12 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar12 < 0x400000) {
            iVar16 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar9 = iVar16 + 0x2c;
          }
          else {
            iVar9 = 0x14c;
            iVar16 = 0x120;
          }
          iVar16 = iVar16 + (int)puVar14;
          uVar26 = CONCAT44(iVar9 + (int)puVar14,puVar11);
          uVar7 = iVar9 + (int)puVar14;
          uVar10 = *(uint *)(iVar16 + 0x34);
          if (*(uint *)(iVar16 + 0x34) == 0) {
            uVar15 = 0;
            goto LAB_0ca56d14;
          }
          for (; (*(uint *)(uVar10 + 4) != 0 && ((*(uint *)(uVar10 + 4) & 0xfffffffc) < uVar12));
              uVar10 = *(uint *)(uVar10 + 8)) {
            uVar7 = 0;
            if (*(uint *)(uVar10 + 8) == 0) goto LAB_0ca56ca6;
            uVar7 = uVar10;
          }
          *(uint **)(uVar7 + 8) = puVar11;
          puVar11[2] = uVar10;
          puVar11[3] = uVar7;
          *(uint **)(uVar10 + 0xc) = puVar11;
        }
        while (puVar11 = (uint *)func_0x0ca42720(puVar14), (int)puVar11 < 0) {
          func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar17);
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
          uVar26 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar15 = extraout_r2_00;
          iVar16 = extraout_r3_00;
LAB_0ca56d14:
          iVar9 = (int)uVar26;
          *(int *)(iVar16 + 0x34) = iVar9;
          *(undefined4 *)(iVar9 + 8) = uVar15;
          *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
        }
      }
      return puVar11;
    }
  }
  return puVar5;
}


