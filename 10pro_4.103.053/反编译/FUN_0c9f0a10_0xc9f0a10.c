// FUN_0c9f0a10 @ 0xc9f0a10  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c9f0a10(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int extraout_r1;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *unaff_r5;
  undefined4 *puVar16;
  uint *puVar17;
  uint *unaff_r6;
  uint *puVar18;
  undefined4 **ppuVar19;
  undefined4 **ppuVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  uint uStack_50;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  undefined4 *puStack_40;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  undefined4 uStack_28;
  
  if (param_1 < 0x10000) {
    puVar5 = (uint *)FUN_0ca58054(0x54);
    if (puVar5 != (uint *)0x0) {
      iVar6 = FUN_0ca41fbc(puVar5 + 0xc,0,param_1);
      if (-1 < iVar6) {
        *puVar5 = 0;
        FUN_0ca46190(puVar5 + 1,0,0);
        FUN_0ca46190(puVar5 + 5,0,0);
        *(short *)(puVar5 + 9) = (short)param_1;
        return puVar5;
      }
      FUN_0ca57f88(puVar5);
    }
    return (uint *)0x0;
  }
  uVar25 = FUN_0ca3dfe4(0x2ccf7688,0x65,0);
  puVar5 = (uint *)uVar25;
  *(char *)((int)((ulonglong)uVar25 >> 0x20) + 0x1a) = (char)uVar25;
  uVar10 = *puVar5 & 0xffff;
  uStack_28 = param_4;
  if (uVar10 == 0) {
    cVar24 = SCARRY4((int)puVar5,4);
    cVar23 = (int)(puVar5 + 1) < 0;
    FUN_0ca67c64();
    FUN_0ca67c64(puVar5 + 5);
    FUN_0ca420b8(puVar5 + 0xc);
    puVar17 = puRam20133f48;
    puVar15 = (undefined4 *)0x20133f48;
    if (puVar5 == (uint *)0x0) {
      return puRam20133f48;
    }
    ppuVar20 = (undefined4 **)&uStack_28;
    iVar6 = FUN_0ca57a5c();
    if (iVar6 == 0) {
      uVar21 = 0xca56dc5;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      puVar7 = (uint *)uVar25;
      if (cVar23 != cVar24) goto code_r0x0ca56e66;
      ppuVar19 = &puStack_40;
      puVar18 = (uint *)(puVar7[1] & 0xfffffffc);
      puStack_40 = puVar15;
      if ((puVar7[1] & 1) == 0) {
        if ((uint *)0xf < puVar18) {
          puVar5 = (uint *)puVar7[3];
          puVar17 = (uint *)puVar5[2];
          if (puVar17 != puVar7) goto LAB_0ca56e2e;
          puVar5 = (uint *)puVar5[1];
          if (puVar18 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar5 = (uint *)puVar17[2];
          if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar6 = (int)((ulonglong)uVar25 >> 0x20);
          *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar18;
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          puVar5 = *(uint **)((int)uVar25 + 4);
          if (*(uint **)(iVar6 + 0xc) < puVar5) {
            *(uint **)(iVar6 + 0xc) = puVar18;
          }
          return puVar5;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar18) {
        puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
        *(uint **)(iVar6 + 8) = puVar5;
        *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar18;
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
        cVar23 = SBORROW4((int)unaff_r6,(int)puVar17);
        if (unaff_r6 == puVar17) {
          if (puVar5[1] < 4) goto LAB_0ca56e04;
          puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
          cVar23 = SBORROW4((int)puVar5,(int)puVar18);
          if (puVar18 <= puVar5) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar24 = '\0';
        uVar21 = 0xca56e63;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
        ppuVar20 = ppuVar19;
        if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        puVar7 = (uint *)uVar25;
        ppuVar20[-1] = (undefined4 *)uVar21;
        ppuVar20[-2] = ppuVar20;
        ppuVar20[-3] = unaff_r6;
        ppuVar20[-4] = puVar17;
        ppuVar20[-5] = puVar5;
        puVar5 = (uint *)0x0;
        ppuVar19 = ppuVar20 + -0x14;
        ppuVar20[-0x13] = (undefined4 *)0x0;
        ppuVar20[-0x12] = (undefined4 *)0x0;
        ppuVar20[-0x11] = (undefined4 *)0x0;
        ppuVar20[-0x10] = (undefined4 *)0x0;
        ppuVar20[-0xf] = (undefined4 *)0x0;
        ppuVar20[-0xe] = (undefined4 *)0x0;
        ppuVar20[-0x14] = (undefined4 *)0x0;
        FUN_0ca56f38(iVar6);
        FUN_0ca572b0(iVar6,0xca56dc9,ppuVar20 + -0x14);
        iVar13 = *(int *)(iVar6 + 0x14);
        ppuVar20[-0x10] = (undefined4 *)((int)ppuVar20[-0x10] + 0x170);
        iVar14 = *(int *)(iVar6 + 0x18);
        uVar21 = *(undefined4 *)(iVar6 + 0x164);
        ppuVar20[-0x14] = (undefined4 *)(iVar13 + 0x170);
        ppuVar20[-0xe] = (undefined4 *)(iVar14 + 0x170);
        FUN_0ca56148(ppuVar20 + -0xd,uVar21);
        puVar18 = (uint *)((int)ppuVar20[-0x10] + (int)ppuVar20[-0xf]);
        cVar23 = SBORROW4((int)puVar18,(int)ppuVar20[-0x14]);
        ppuVar20[-0x10] = (undefined4 *)((int)ppuVar20[-0x10] - (int)ppuVar20[-8]);
        ppuVar20[-0xf] = (undefined4 *)((int)ppuVar20[-8] + (int)ppuVar20[-0xf]);
        if (puVar18 == ppuVar20[-0x14]) {
          uVar10 = (uint)ppuVar20[-0x13];
          uVar9 = (uint)ppuVar20[-0x12];
          uVar11 = (uint)ppuVar20[-0x11];
          *puVar7 = (uint)ppuVar20[-0x14];
          puVar7[1] = uVar10;
          puVar7[2] = uVar9;
          puVar7[3] = uVar11;
          uVar10 = (uint)ppuVar20[-0xf];
          uVar9 = (uint)ppuVar20[-0xe];
          puVar7[4] = (uint)ppuVar20[-0x10];
          puVar7[5] = uVar10;
          puVar7[6] = uVar9;
          return puVar7;
        }
        uVar22 = 0xca56ef3;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar17 = (uint *)0x0;
        if (cVar23 == '\0') {
          ppuVar20[-0x15] = (undefined4 *)uVar22;
          ppuVar20[-0x16] = ppuVar20 + -0x14;
          ppuVar20[-0x17] = (undefined4 *)0x0;
          FUN_0ca5553c(uVar21,ppuVar20 + -0x1f);
          ppuVar20[-0x22] = ppuVar20[-0x1b];
          ppuVar20[-0x23] = ppuVar20[-0x1e];
          ppuVar20[-0x24] = ppuVar20[-0x1d];
          ppuVar20[-0x25] = ppuVar20[-0x1f];
          ppuVar20[-0x26] = ppuVar20[-0x1c];
          puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar5;
        }
      } while( true );
    }
    if ((puVar17[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
      iVar6 = FUN_0ca42594(puVar17);
      if (iVar6 < 0) {
        puVar12 = (undefined4 *)0x0;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar17,puVar5);
        uVar10 = puVar5[-1];
        unaff_r6 = (uint *)(uVar10 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_50,0,0x20);
          FUN_0c9e8620(0,&uStack_50,8,0);
          puVar15 = (undefined4 *)0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_50,in_stack_ffffffb4,
                       in_stack_ffffffb8,in_stack_ffffffbc,puStack_40,in_stack_ffffffc4,
                       in_stack_ffffffc8,in_stack_ffffffcc);
          iVar6 = FUN_0ca42720(puVar17);
          if (iVar6 < 0) goto LAB_0ca56cc4;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar5;
        }
        puVar5[-1] = uVar10 & 0xfffffffe;
        uVar10 = uVar10 & 0xfffffffc;
        puVar7 = puVar5 + -2;
        puVar17[7] = puVar17[7] - uVar10;
        puVar18 = (uint *)((int)puVar7 + uVar10);
        puVar15 = (undefined4 *)puVar18[1];
        if ((int)puVar15 << 0x1e < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)((int)puVar15 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar18 = uVar10;
          puVar18[1] = (uint)puVar15 | 2;
        }
        else {
          puVar15 = (undefined4 *)((uint)puVar15 & 0xfffffffc);
          unaff_r6 = (uint *)((int)puVar18 + (int)puVar15);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(undefined4 **)((int)puVar18 + (int)puVar15) != puVar15) goto LAB_0ca56cd8;
          uVar9 = puVar18[3];
          if (uVar9 == 0) goto LAB_0ca56d04;
          uVar11 = puVar18[2];
          *(uint *)(uVar9 + 8) = uVar11;
          if (uVar11 != 0) {
            *(uint *)(uVar11 + 0xc) = puVar18[3];
          }
          uVar10 = uVar10 + (int)puVar15;
          puVar5[-1] = puVar5[-1] & 3 | uVar10;
          *unaff_r6 = uVar10;
          puVar18 = unaff_r6;
        }
        if ((int)(puVar5[-1] << 0x1e) < 0) {
          puVar7 = (uint *)((int)puVar7 - puVar5[-2]);
          puVar15 = (undefined4 *)puVar7[1];
          unaff_r6 = (uint *)((int)puVar15 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar5[-2] != ((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar9 = puVar7[3];
          if (uVar9 == 0) goto LAB_0ca56d0c;
          uVar11 = puVar7[2];
          *(uint *)(uVar9 + 8) = uVar11;
          if (uVar11 != 0) {
            *(uint *)(uVar11 + 0xc) = puVar7[3];
          }
          uVar10 = uVar10 + ((uint)puVar15 & 0xfffffffc);
          puVar7[1] = puVar7[1] & 3 | uVar10;
          *puVar18 = uVar10;
        }
        puVar12 = (undefined4 *)puVar7[1];
        puVar16 = (undefined4 *)((uint)puVar12 & 0xfffffffc);
        puVar15 = puVar12;
        if (puVar16 < (undefined4 *)0x10) goto LAB_0ca56cec;
        puVar15 = (undefined4 *)((int)puVar12 << 0x1f);
        if ((int)puVar15 < 0) goto LAB_0ca56cf8;
        if (puVar16 < (undefined4 *)0x400000) {
          iVar13 = (0x1f - LZCOUNT((uint)puVar12 >> 4)) * 0x10;
          iVar6 = iVar13 + 0x2c;
        }
        else {
          iVar6 = 0x14c;
          iVar13 = 0x120;
        }
        puVar15 = (undefined4 *)(iVar13 + (int)puVar17);
        uVar25 = CONCAT44((undefined4 *)(iVar6 + (int)puVar17),puVar7);
        puVar8 = (undefined4 *)(iVar6 + (int)puVar17);
        puVar3 = (undefined4 *)puVar15[0xd];
        if ((undefined4 *)puVar15[0xd] == (undefined4 *)0x0) {
          uVar9 = 0;
          goto LAB_0ca56d14;
        }
        do {
          puVar12 = puVar3;
          puVar15 = (undefined4 *)puVar12[1];
          if ((puVar15 == (undefined4 *)0x0) ||
             (puVar15 = (undefined4 *)((uint)puVar15 & 0xfffffffc), puVar16 <= puVar15)) {
            puVar8[2] = puVar7;
            puVar7[2] = (uint)puVar12;
            puVar7[3] = (uint)puVar8;
            puVar12[3] = puVar7;
            goto LAB_0ca56be2;
          }
          puVar15 = (undefined4 *)puVar12[2];
          puVar8 = puVar12;
          puVar3 = puVar15;
        } while (puVar15 != (undefined4 *)0x0);
      }
      puVar12[2] = puVar7;
      puVar7[2] = (uint)puVar15;
      puVar7[3] = (uint)puVar12;
LAB_0ca56be2:
      while (puVar7 = (uint *)FUN_0ca42720(puVar17), (int)puVar7 < 0) {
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
        uVar9 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar6 = (int)uVar25;
        puVar15[0xd] = iVar6;
        *(uint *)(iVar6 + 8) = uVar9;
        *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
      }
    }
    return puVar7;
  }
  uVar25 = FUN_0ca3dfe4(0x2ccf7688,0x85,0);
  puVar5 = (uint *)uVar25;
  *(char *)((int)((ulonglong)uVar25 >> 0x20) + 0x1a) = (char)uVar25;
  puVar17 = *(uint **)(puVar5[4] + 0x20);
  uStack_50 = uVar10;
  puStack_40 = &uStack_28;
  if ((puVar17 == (uint *)0x0) || (*(short *)((int)puVar17 + 0x2e) < 1)) {
    FUN_0ca3dfe4(0x2ccf7688,0x120,0);
LAB_0c9f0c56:
    FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f0c62:
    FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
  }
  else {
    uVar10 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar9 = *puVar17;
    *puVar17 = uVar9 + 1;
    if (uVar9 + 1 == 0) goto LAB_0c9f0c62;
    if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) goto LAB_0c9f0c56;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    sVar2 = *(short *)((int)puVar17 + 0x2e) + -1;
    *(short *)((int)puVar17 + 0x2e) = sVar2;
    if (sVar2 < 1) {
      if (((int)((uint)(byte)puVar17[0xb] << 0x1f) < 0) && (puVar17[0xe] != puVar17[0xf]))
      goto LAB_0c9f0b26;
      unaff_r5 = puVar17 + 0xc;
      FUN_0ca4209c(unaff_r5);
      *(undefined2 *)((int)puVar17 + 0x2a) = 0;
      if (-1 < (int)((uint)(byte)puVar17[0xb] << 0x1e)) goto LAB_0c9f0b26;
      if (*puVar17 == 0) goto LAB_0c9f0cda;
      *puVar17 = *puVar17 - 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar10 & 0xff);
      }
      if ((iRam200b8060 == 0) || (sVar2 = *(short *)(iRam200b8060 + 0x50), sVar2 < 1))
      goto LAB_0c9f0cf2;
      if (sVar2 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar2 + -1;
        goto LAB_0c9f0bb6;
      }
LAB_0c9f0cfe:
      FUN_0ca670d4();
LAB_0c9f0bb6:
      if ((*puVar17 & 0xffff) == 0) {
        FUN_0ca67c64(puVar17 + 1);
        FUN_0ca67c64(puVar17 + 5);
        FUN_0ca420b8(unaff_r5);
        FUN_0ca57f88(puVar17);
        return (uint *)0x0;
      }
      uVar4 = FUN_0ca3dfe4(0x2ccf7688,0x85);
      *(undefined1 *)(extraout_r1 + 0x1a) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar9 = *puVar5;
    if ((int)(uVar9 << 0x1e) < 0) {
      cVar23 = *(char *)((int)puVar17 + 0x2a) + -1;
      *(char *)((int)puVar17 + 0x2a) = cVar23;
      if (cVar23 == '\0') {
        iVar6 = FUN_0ca28594(puVar17 + 0x11,4,0x10);
        puVar7 = puVar17 + 1;
        iVar13 = *puVar7 + 1;
        if ((int)*puVar7 < 1) {
          do {
            uVar9 = *puVar7;
            if ((int)(puVar17[2] << 0x1d) < 0) goto LAB_0c9f0ce6;
            if ((int)uVar9 < 0) {
LAB_0c9f0cd2:
              iVar6 = FUN_0ca67ffc(puVar7);
            }
            else if (uVar9 != 0x7fffffff) {
              ExclusiveAccess(puVar7);
              uVar11 = *puVar7;
              if (uVar11 == uVar9) {
                *puVar7 = uVar9 + 1;
                iVar6 = 0;
              }
              if (uVar11 != uVar9 || iVar6 != 0) goto LAB_0c9f0cd2;
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 != 2);
        }
      }
      uVar9 = *puVar5;
    }
    unaff_r5 = (uint *)(uVar9 << 0x1f);
    if ((((int)unaff_r5 < 0) &&
        (cVar23 = *(char *)((int)puVar17 + 0x2b) + -1, *(char *)((int)puVar17 + 0x2b) = cVar23,
        cVar23 == '\0')) && (-1 < (int)((uint)(byte)puVar17[0xb] << 0x1f))) {
      iVar6 = FUN_0ca28594(puVar17 + 0x11,4,8);
      unaff_r5 = puVar17 + 5;
      iVar13 = *unaff_r5 + 1;
      if ((int)*unaff_r5 < 1) {
        do {
          uVar9 = *unaff_r5;
          puVar5 = unaff_r5;
          if ((int)(puVar17[6] << 0x1d) < 0) goto LAB_0c9f0ce6;
          if ((int)uVar9 < 0) {
LAB_0c9f0c42:
            iVar6 = FUN_0ca67ffc(unaff_r5);
          }
          else if (uVar9 != 0x7fffffff) {
            ExclusiveAccess(unaff_r5);
            uVar11 = *unaff_r5;
            if (uVar11 == uVar9) {
              *unaff_r5 = uVar9 + 1;
              iVar6 = 0;
            }
            if (uVar11 != uVar9 || iVar6 != 0) goto LAB_0c9f0c42;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != 2);
      }
    }
LAB_0c9f0b26:
    if (*puVar17 == 0) {
LAB_0c9f0cda:
      FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
      puVar5 = unaff_r5;
LAB_0c9f0ce6:
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
      unaff_r5 = puVar5;
LAB_0c9f0cf2:
      FUN_0ca3dfe4(0x2ccf7688,0x173,0);
      goto LAB_0c9f0cfe;
    }
    *puVar17 = *puVar17 - 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar10 & 0xff);
    }
    if ((iRam200b8060 != 0) && (sVar2 = *(short *)(iRam200b8060 + 0x50), 0 < sVar2)) {
      if (sVar2 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar2 + -1;
        return (uint *)0x0;
      }
      goto LAB_0c9f0c78;
    }
  }
  FUN_0ca3dfe4(0x2ccf7688,0x17a,0);
LAB_0c9f0c78:
  FUN_0ca670d4();
  return (uint *)0x0;
}


