// FUN_0c9f0a70 @ 0xc9f0a70  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c9f0a70(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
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
  uint *unaff_r6;
  uint *puVar17;
  undefined4 **ppuVar18;
  undefined4 **ppuVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  uint uStack_38;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  undefined4 *puStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  uVar10 = *param_1 & 0xffff;
  uStack_10 = param_4;
  if (uVar10 == 0) {
    cVar23 = SCARRY4((int)param_1,4);
    cVar22 = (int)(param_1 + 1) < 0;
    FUN_0ca67c64();
    FUN_0ca67c64(param_1 + 5);
    FUN_0ca420b8(param_1 + 0xc);
    puVar6 = puRam20133f48;
    puVar15 = (undefined4 *)0x20133f48;
    if (param_1 == (uint *)0x0) {
      return puRam20133f48;
    }
    ppuVar19 = (undefined4 **)&uStack_10;
    iVar7 = FUN_0ca57a5c();
    if (iVar7 == 0) {
      uVar20 = 0xca56dc5;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar7 = (int)((ulonglong)uVar24 >> 0x20);
      puVar5 = (uint *)uVar24;
      if (cVar22 != cVar23) goto code_r0x0ca56e66;
      ppuVar18 = &puStack_28;
      puVar17 = (uint *)(puVar5[1] & 0xfffffffc);
      puStack_28 = puVar15;
      if ((puVar5[1] & 1) == 0) {
        if ((uint *)0xf < puVar17) {
          param_1 = (uint *)puVar5[3];
          puVar6 = (uint *)param_1[2];
          if (puVar6 != puVar5) goto LAB_0ca56e2e;
          param_1 = (uint *)param_1[1];
          if (puVar17 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
          param_1 = (uint *)puVar6[2];
          if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar7 = (int)((ulonglong)uVar24 >> 0x20);
          *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar17;
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          puVar6 = *(uint **)((int)uVar24 + 4);
          if (*(uint **)(iVar7 + 0xc) < puVar6) {
            *(uint **)(iVar7 + 0xc) = puVar17;
          }
          return puVar6;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar17) {
        puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
        *(uint **)(iVar7 + 8) = puVar6;
        *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar17;
        return puVar6;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)param_1[3];
        cVar22 = SBORROW4((int)unaff_r6,(int)puVar6);
        if (unaff_r6 == puVar6) {
          if (param_1[1] < 4) goto LAB_0ca56e04;
          param_1 = (uint *)(param_1[1] & 0xfffffffc);
          cVar22 = SBORROW4((int)param_1,(int)puVar17);
          if (puVar17 <= param_1) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar23 = '\0';
        uVar20 = 0xca56e63;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
        ppuVar19 = ppuVar18;
        if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar7 = (int)((ulonglong)uVar24 >> 0x20);
        puVar5 = (uint *)uVar24;
        ppuVar19[-1] = (undefined4 *)uVar20;
        ppuVar19[-2] = ppuVar19;
        ppuVar19[-3] = unaff_r6;
        ppuVar19[-4] = puVar6;
        ppuVar19[-5] = param_1;
        param_1 = (uint *)0x0;
        ppuVar18 = ppuVar19 + -0x14;
        ppuVar19[-0x13] = (undefined4 *)0x0;
        ppuVar19[-0x12] = (undefined4 *)0x0;
        ppuVar19[-0x11] = (undefined4 *)0x0;
        ppuVar19[-0x10] = (undefined4 *)0x0;
        ppuVar19[-0xf] = (undefined4 *)0x0;
        ppuVar19[-0xe] = (undefined4 *)0x0;
        ppuVar19[-0x14] = (undefined4 *)0x0;
        FUN_0ca56f38(iVar7);
        FUN_0ca572b0(iVar7,0xca56dc9,ppuVar19 + -0x14);
        iVar13 = *(int *)(iVar7 + 0x14);
        ppuVar19[-0x10] = (undefined4 *)((int)ppuVar19[-0x10] + 0x170);
        iVar14 = *(int *)(iVar7 + 0x18);
        uVar20 = *(undefined4 *)(iVar7 + 0x164);
        ppuVar19[-0x14] = (undefined4 *)(iVar13 + 0x170);
        ppuVar19[-0xe] = (undefined4 *)(iVar14 + 0x170);
        FUN_0ca56148(ppuVar19 + -0xd,uVar20);
        puVar17 = (uint *)((int)ppuVar19[-0x10] + (int)ppuVar19[-0xf]);
        cVar22 = SBORROW4((int)puVar17,(int)ppuVar19[-0x14]);
        ppuVar19[-0x10] = (undefined4 *)((int)ppuVar19[-0x10] - (int)ppuVar19[-8]);
        ppuVar19[-0xf] = (undefined4 *)((int)ppuVar19[-8] + (int)ppuVar19[-0xf]);
        if (puVar17 == ppuVar19[-0x14]) {
          uVar10 = (uint)ppuVar19[-0x13];
          uVar9 = (uint)ppuVar19[-0x12];
          uVar11 = (uint)ppuVar19[-0x11];
          *puVar5 = (uint)ppuVar19[-0x14];
          puVar5[1] = uVar10;
          puVar5[2] = uVar9;
          puVar5[3] = uVar11;
          uVar10 = (uint)ppuVar19[-0xf];
          uVar9 = (uint)ppuVar19[-0xe];
          puVar5[4] = (uint)ppuVar19[-0x10];
          puVar5[5] = uVar10;
          puVar5[6] = uVar9;
          return puVar5;
        }
        uVar21 = 0xca56ef3;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar6 = (uint *)0x0;
        if (cVar22 == '\0') {
          ppuVar19[-0x15] = (undefined4 *)uVar21;
          ppuVar19[-0x16] = ppuVar19 + -0x14;
          ppuVar19[-0x17] = (undefined4 *)0x0;
          FUN_0ca5553c(uVar20,ppuVar19 + -0x1f);
          ppuVar19[-0x22] = ppuVar19[-0x1b];
          ppuVar19[-0x23] = ppuVar19[-0x1e];
          ppuVar19[-0x24] = ppuVar19[-0x1d];
          ppuVar19[-0x25] = ppuVar19[-0x1f];
          ppuVar19[-0x26] = ppuVar19[-0x1c];
          puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar6;
        }
      } while( true );
    }
    if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
      iVar7 = FUN_0ca42594(puVar6);
      if (iVar7 < 0) {
        puVar12 = (undefined4 *)0x0;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar6,param_1);
        uVar10 = param_1[-1];
        unaff_r6 = (uint *)(uVar10 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          puVar15 = (undefined4 *)0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,in_stack_ffffffcc,
                       in_stack_ffffffd0,in_stack_ffffffd4,puStack_28,in_stack_ffffffdc,
                       in_stack_ffffffe0,in_stack_ffffffe4);
          iVar7 = FUN_0ca42720(puVar6);
          if (iVar7 < 0) goto LAB_0ca56cc4;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar6;
        }
        param_1[-1] = uVar10 & 0xfffffffe;
        uVar10 = uVar10 & 0xfffffffc;
        puVar5 = param_1 + -2;
        puVar6[7] = puVar6[7] - uVar10;
        puVar17 = (uint *)((int)puVar5 + uVar10);
        puVar15 = (undefined4 *)puVar17[1];
        if ((int)puVar15 << 0x1e < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)((int)puVar15 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar17 = uVar10;
          puVar17[1] = (uint)puVar15 | 2;
        }
        else {
          puVar15 = (undefined4 *)((uint)puVar15 & 0xfffffffc);
          unaff_r6 = (uint *)((int)puVar17 + (int)puVar15);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(undefined4 **)((int)puVar17 + (int)puVar15) != puVar15) goto LAB_0ca56cd8;
          uVar9 = puVar17[3];
          if (uVar9 == 0) goto LAB_0ca56d04;
          uVar11 = puVar17[2];
          *(uint *)(uVar9 + 8) = uVar11;
          if (uVar11 != 0) {
            *(uint *)(uVar11 + 0xc) = puVar17[3];
          }
          uVar10 = uVar10 + (int)puVar15;
          param_1[-1] = param_1[-1] & 3 | uVar10;
          *unaff_r6 = uVar10;
          puVar17 = unaff_r6;
        }
        if ((int)(param_1[-1] << 0x1e) < 0) {
          puVar5 = (uint *)((int)puVar5 - param_1[-2]);
          puVar15 = (undefined4 *)puVar5[1];
          unaff_r6 = (uint *)((int)puVar15 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (param_1[-2] != ((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar9 = puVar5[3];
          if (uVar9 == 0) goto LAB_0ca56d0c;
          uVar11 = puVar5[2];
          *(uint *)(uVar9 + 8) = uVar11;
          if (uVar11 != 0) {
            *(uint *)(uVar11 + 0xc) = puVar5[3];
          }
          uVar10 = uVar10 + ((uint)puVar15 & 0xfffffffc);
          puVar5[1] = puVar5[1] & 3 | uVar10;
          *puVar17 = uVar10;
        }
        puVar12 = (undefined4 *)puVar5[1];
        puVar16 = (undefined4 *)((uint)puVar12 & 0xfffffffc);
        puVar15 = puVar12;
        if (puVar16 < (undefined4 *)0x10) goto LAB_0ca56cec;
        puVar15 = (undefined4 *)((int)puVar12 << 0x1f);
        if ((int)puVar15 < 0) goto LAB_0ca56cf8;
        if (puVar16 < (undefined4 *)0x400000) {
          iVar13 = (0x1f - LZCOUNT((uint)puVar12 >> 4)) * 0x10;
          iVar7 = iVar13 + 0x2c;
        }
        else {
          iVar7 = 0x14c;
          iVar13 = 0x120;
        }
        puVar15 = (undefined4 *)(iVar13 + (int)puVar6);
        uVar24 = CONCAT44((undefined4 *)(iVar7 + (int)puVar6),puVar5);
        puVar8 = (undefined4 *)(iVar7 + (int)puVar6);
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
            puVar8[2] = puVar5;
            puVar5[2] = (uint)puVar12;
            puVar5[3] = (uint)puVar8;
            puVar12[3] = puVar5;
            goto LAB_0ca56be2;
          }
          puVar15 = (undefined4 *)puVar12[2];
          puVar8 = puVar12;
          puVar3 = puVar15;
        } while (puVar15 != (undefined4 *)0x0);
      }
      puVar12[2] = puVar5;
      puVar5[2] = (uint)puVar15;
      puVar5[3] = (uint)puVar12;
LAB_0ca56be2:
      while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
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
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar7 = (int)uVar24;
        puVar15[0xd] = iVar7;
        *(uint *)(iVar7 + 8) = uVar9;
        *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
      }
    }
    return puVar5;
  }
  uVar24 = FUN_0ca3dfe4(0x2ccf7688,0x85,0);
  puVar6 = (uint *)uVar24;
  *(char *)((int)((ulonglong)uVar24 >> 0x20) + 0x1a) = (char)uVar24;
  puVar5 = *(uint **)(puVar6[4] + 0x20);
  uStack_38 = uVar10;
  puStack_28 = &uStack_10;
  if ((puVar5 == (uint *)0x0) || (*(short *)((int)puVar5 + 0x2e) < 1)) {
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
    uVar9 = *puVar5;
    *puVar5 = uVar9 + 1;
    if (uVar9 + 1 == 0) goto LAB_0c9f0c62;
    if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) goto LAB_0c9f0c56;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    sVar2 = *(short *)((int)puVar5 + 0x2e) + -1;
    *(short *)((int)puVar5 + 0x2e) = sVar2;
    if (sVar2 < 1) {
      if (((int)((uint)(byte)puVar5[0xb] << 0x1f) < 0) && (puVar5[0xe] != puVar5[0xf]))
      goto LAB_0c9f0b26;
      unaff_r5 = puVar5 + 0xc;
      FUN_0ca4209c(unaff_r5);
      *(undefined2 *)((int)puVar5 + 0x2a) = 0;
      if (-1 < (int)((uint)(byte)puVar5[0xb] << 0x1e)) goto LAB_0c9f0b26;
      if (*puVar5 == 0) goto LAB_0c9f0cda;
      *puVar5 = *puVar5 - 1;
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
      if ((*puVar5 & 0xffff) == 0) {
        FUN_0ca67c64(puVar5 + 1);
        FUN_0ca67c64(puVar5 + 5);
        FUN_0ca420b8(unaff_r5);
        FUN_0ca57f88(puVar5);
        return (uint *)0x0;
      }
      uVar4 = FUN_0ca3dfe4(0x2ccf7688,0x85);
      *(undefined1 *)(extraout_r1 + 0x1a) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar9 = *puVar6;
    if ((int)(uVar9 << 0x1e) < 0) {
      cVar22 = *(char *)((int)puVar5 + 0x2a) + -1;
      *(char *)((int)puVar5 + 0x2a) = cVar22;
      if (cVar22 == '\0') {
        iVar7 = FUN_0ca28594(puVar5 + 0x11,4,0x10);
        puVar17 = puVar5 + 1;
        iVar13 = *puVar17 + 1;
        if ((int)*puVar17 < 1) {
          do {
            uVar9 = *puVar17;
            if ((int)(puVar5[2] << 0x1d) < 0) goto LAB_0c9f0ce6;
            if ((int)uVar9 < 0) {
LAB_0c9f0cd2:
              iVar7 = FUN_0ca67ffc(puVar17);
            }
            else if (uVar9 != 0x7fffffff) {
              ExclusiveAccess(puVar17);
              uVar11 = *puVar17;
              if (uVar11 == uVar9) {
                *puVar17 = uVar9 + 1;
                iVar7 = 0;
              }
              if (uVar11 != uVar9 || iVar7 != 0) goto LAB_0c9f0cd2;
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 != 2);
        }
      }
      uVar9 = *puVar6;
    }
    unaff_r5 = (uint *)(uVar9 << 0x1f);
    if ((((int)unaff_r5 < 0) &&
        (cVar22 = *(char *)((int)puVar5 + 0x2b) + -1, *(char *)((int)puVar5 + 0x2b) = cVar22,
        cVar22 == '\0')) && (-1 < (int)((uint)(byte)puVar5[0xb] << 0x1f))) {
      iVar7 = FUN_0ca28594(puVar5 + 0x11,4,8);
      unaff_r5 = puVar5 + 5;
      iVar13 = *unaff_r5 + 1;
      if ((int)*unaff_r5 < 1) {
        do {
          uVar9 = *unaff_r5;
          puVar6 = unaff_r5;
          if ((int)(puVar5[6] << 0x1d) < 0) goto LAB_0c9f0ce6;
          if ((int)uVar9 < 0) {
LAB_0c9f0c42:
            iVar7 = FUN_0ca67ffc(unaff_r5);
          }
          else if (uVar9 != 0x7fffffff) {
            ExclusiveAccess(unaff_r5);
            uVar11 = *unaff_r5;
            if (uVar11 == uVar9) {
              *unaff_r5 = uVar9 + 1;
              iVar7 = 0;
            }
            if (uVar11 != uVar9 || iVar7 != 0) goto LAB_0c9f0c42;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != 2);
      }
    }
LAB_0c9f0b26:
    if (*puVar5 == 0) {
LAB_0c9f0cda:
      FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
      puVar6 = unaff_r5;
LAB_0c9f0ce6:
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
      unaff_r5 = puVar6;
LAB_0c9f0cf2:
      FUN_0ca3dfe4(0x2ccf7688,0x173,0);
      goto LAB_0c9f0cfe;
    }
    *puVar5 = *puVar5 - 1;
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


