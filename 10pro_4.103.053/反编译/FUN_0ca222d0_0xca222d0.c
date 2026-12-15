// FUN_0ca222d0 @ 0xca222d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0ca222d0(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int extraout_r1;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int unaff_r4;
  uint uVar13;
  char *pcVar14;
  uint *puVar15;
  uint *unaff_r6;
  int in_r12;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  bool bVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 in_stack_00000108;
  uint *in_stack_00000110;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  undefined4 in_stack_ffffffcc;
  undefined4 uStack_30;
  undefined4 in_stack_ffffffd4;
  
  uVar13 = *(uint *)(param_1 + 0x14);
  if (uVar13 != 0) {
    puVar2 = (uint *)FUN_0ca42594(uVar13);
    if ((int)puVar2 < 0) {
      return puVar2;
    }
    cVar21 = *(char *)(uVar13 + 0x19);
    if (cVar21 != '\0') {
      if ((cVar21 == '\x01') && (*(char *)(uVar13 + 0x58) == '\0')) {
        FUN_0ca21f6c(uVar13);
      }
      else {
        *(char *)(uVar13 + 0x19) = cVar21 + -1;
        FUN_0ca42720(uVar13);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      return (uint *)0x0;
    }
    FUN_0ca3dfe4(0x2ccf9c48,0x1be);
  }
  uVar18 = 0xca22323;
  puVar2 = (uint *)FUN_0ca3dfe4(0x2ccf9c48,0x6e6,uVar13);
  if ((puVar2 == (uint *)0x0) ||
     (cVar21 = *(char *)((int)puVar2 + 0x19), param_4 = puVar2, cVar21 == '\0')) {
    pcVar5 = (char *)0x0;
    uVar24 = FUN_0ca3dfe4(0x2ccf9c48,0x1a9);
    uVar8 = (uint)uVar24;
    uVar18 = uVar18 & 0xff;
    uStack_38 = uVar13;
    uStack_44 = uVar8;
    puStack_3c = (undefined4 *)in_stack_00000108;
    while (pcVar5 != (char *)0x0) {
      pcVar14 = (char *)((ulonglong)uVar24 >> 0x20);
      uStack_44 = (uint)uVar24;
      pcVar6 = pcVar14;
      if (*pcVar14 == '/') {
        do {
          pcVar6 = pcVar6 + 1;
        } while (*pcVar6 == '/');
        pcVar5 = pcVar14 + ((int)pcVar5 - (int)pcVar6);
        pcVar14 = pcVar6;
      }
      pcVar6 = (char *)func_0x0cbbb0f0(pcVar14,0x2f,pcVar5);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = pcVar14 + (int)pcVar5;
        pcVar5 = (char *)0x0;
      }
      else {
        pcVar5 = pcVar5 + -(int)(pcVar6 + (1 - (int)pcVar14));
      }
      iVar4 = (int)pcVar6 - (int)pcVar14;
      if (iVar4 == 0) {
        return (uint *)0xffffffea;
      }
      iVar10 = iVar4 + -1;
      if ((pcVar14[iVar10] == '/') && (iVar4 = iVar10, iVar10 == 0)) {
        return (uint *)0xffffffea;
      }
      if (*(short *)(uVar8 + 0x58) == 0) {
        return (uint *)0xfffffffe;
      }
      uVar13 = 0;
      while( true ) {
        iVar10 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(uVar8 + 0x5c) + uVar13 * 8 + 4),pcVar14,iVar4
                             );
        if ((iVar10 == 0) &&
           (uVar9 = *(uint *)(uVar8 + 0x5c),
           *(char *)(*(int *)(uVar9 + uVar13 * 8 + 4) + iVar4) == '\0')) break;
        uVar13 = uVar13 + 1;
        if ((int)(uint)*(ushort *)(uVar8 + 0x58) <= (int)uVar13) {
          return (uint *)0xfffffffe;
        }
      }
      if ((int)(uint)*(ushort *)(uVar8 + 0x58) <= (int)uVar13) {
        return (uint *)0xfffffffe;
      }
      uVar7 = *(uint *)(uVar9 + uVar13 * 8);
      uStack_44 = uVar7;
      if (uVar7 == 0) {
        FUN_0ca3dfe4(0x2ccf9c48,0x420);
LAB_0ca22546:
        if ((int)(uVar9 << 0x1e) < 0) break;
LAB_0ca224a6:
        bVar22 = true;
LAB_0ca224a8:
        unaff_r4 = unaff_r4 + 1;
        if (8 < unaff_r4) {
          return (uint *)0xffffffd8;
        }
        pcVar14 = *(char **)(uVar7 + 0x60);
        if (pcVar14 == (char *)0x0) {
          FUN_0ca3dfe4(0x2ccf9c48,1099,0);
          uVar13 = 0;
LAB_0ca22560:
          FUN_0ca3dfe4(0x2ccf9c48,0x432,0);
LAB_0ca2256c:
          FUN_0ca3dfe4(0x2ccf9c48,0x463,uVar13);
          return (uint *)0xffffffea;
        }
        if (*pcVar14 == '/') {
          return (uint *)0xffffff76;
        }
        uVar19 = func_0x0cbbb1f8(pcVar14);
        puVar2 = (uint *)FUN_0ca22368(uVar8,pcVar14,uVar19,&uStack_44,0,0,unaff_r4);
        uVar13 = uStack_44;
        if ((int)puVar2 < 0) {
          return puVar2;
        }
        if (uStack_44 == 0) goto LAB_0ca2256c;
        uVar8 = *(uint *)(uStack_44 + 0x20);
        FUN_0ca22328(uStack_44);
        if (*(char *)(uVar13 + 0x18) == '\0') {
          if (!bVar22) {
            uVar8 = uVar13;
          }
        }
        else if (!bVar22) {
          return (uint *)0xffffffec;
        }
      }
      else {
        cVar21 = *(char *)(uVar7 + 0x18);
        if ((pcVar5 == (char *)0x0) && (*pcVar6 != '/')) {
          if (cVar21 != '\x02') {
            if ((cVar21 == '\x03') && (-1 < (int)(uVar18 << 0x1e))) goto LAB_0ca224a6;
            if (&stack0x00000000 != (undefined1 *)0x10) goto joined_r0x0ca2244e;
            goto LAB_0ca22580;
          }
          if (-1 < (int)(uVar18 << 0x1f)) {
            uVar7 = *(uint *)(uVar7 + 0x60);
            uStack_44 = uVar7;
            if (uVar7 == 0) goto LAB_0ca22560;
            uVar9 = uVar18;
            if (*(char *)(uVar7 + 0x18) == '\x03') goto LAB_0ca22546;
            if (*(char *)(uVar7 + 0x18) != '\0') goto LAB_0ca22486;
          }
          break;
        }
        bVar22 = false;
        if (cVar21 == '\x02') {
          uStack_44 = *(uint *)(uVar7 + 0x60);
          if (uStack_44 == 0) goto LAB_0ca22560;
          cVar21 = *(char *)(uStack_44 + 0x18);
          uVar7 = uStack_44;
        }
        uStack_44 = uVar7;
        if (cVar21 == '\x03') goto LAB_0ca224a8;
        uVar8 = uVar7;
        if (cVar21 != '\0') {
          return (uint *)0xffffffec;
        }
      }
LAB_0ca22486:
      uVar24 = CONCAT44(pcVar6 + 1,uStack_44);
    }
    if (&stack0x00000000 != (undefined1 *)0x10) {
joined_r0x0ca2244e:
      if (uVar8 != 0) {
        puVar2 = (uint *)FUN_0ca42594(uVar8);
        if ((int)puVar2 < 0) {
          return puVar2;
        }
        *(char *)(uVar8 + 0x19) = *(char *)(uVar8 + 0x19) + '\x01';
      }
    }
    uVar13 = uStack_44;
    if (uStack_44 != 0) {
LAB_0ca22580:
      uVar13 = uStack_44;
      puVar2 = (uint *)FUN_0ca42594(uStack_44);
      if ((int)puVar2 < 0) {
        return puVar2;
      }
      *(char *)(uVar13 + 0x19) = *(char *)(uVar13 + 0x19) + '\x01';
    }
    *param_4 = uVar13;
    return (uint *)0x0;
  }
  if ((char)puVar2[6] == '\0') {
    *(char *)((int)puVar2 + 0x19) = cVar21 + -1;
  }
  else {
    if ((cVar21 == '\x01') && ((char)puVar2[0x16] == '\0')) {
      if ((char)puVar2[6] == '\x02') {
        uVar13 = puVar2[0x18];
        if (uVar13 == 0) {
          FUN_0ca3dfe4(0x2ccf9c48,0x1ce,0);
        }
        else {
          FUN_0ca42594(uVar13);
          cVar21 = *(char *)(uVar13 + 0x58) + -1;
          *(char *)(uVar13 + 0x58) = cVar21;
          if ((*(char *)(uVar13 + 0x19) != '\0') || (cVar21 != '\0')) {
            FUN_0ca61a5c(1,uVar13 + 0x48);
            FUN_0ca42720(uVar13);
            goto LAB_0ca21fa4;
          }
        }
        FUN_0ca42720(uVar13);
        FUN_0ca4284c(uVar13);
        FUN_0ca57f88(*(undefined4 *)(uVar13 + 0x60));
        FUN_0ca57f88(uVar13);
      }
LAB_0ca21fa4:
      FUN_0ca42720(puVar2);
      FUN_0ca4284c(puVar2);
      uVar13 = (byte)puVar2[6] & 0xfd;
      cVar23 = SBORROW4(uVar13,1);
      cVar21 = (int)(uVar13 - 1) < 0;
      if (uVar13 == 1) {
        FUN_0ca57f88(puVar2[0x18]);
      }
      puVar15 = puRam20133f48;
      uVar13 = 0x20133f48;
      if (puVar2 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)&stack0xffffffe0;
      iVar4 = FUN_0ca57a5c();
      if (iVar4 == 0) {
        uVar19 = 0xca56dc5;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar24 >> 0x20);
        puVar16 = (uint *)uVar24;
        if (cVar21 != cVar23) goto code_r0x0ca56e66;
        puVar17 = &uStack_38;
        puVar11 = (uint *)(puVar16[1] & 0xfffffffc);
        uStack_38 = uVar13;
        if ((puVar16[1] & 1) == 0) {
          if ((uint *)0xf < puVar11) {
            puVar2 = (uint *)puVar16[3];
            puVar15 = (uint *)puVar2[2];
            if (puVar15 != puVar16) goto LAB_0ca56e2e;
            puVar2 = (uint *)puVar2[1];
            if (puVar11 < (uint *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar2 = (uint *)puVar15[2];
            if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar24 >> 0x20);
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar11;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar2 = *(uint **)((int)uVar24 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar2) {
              *(uint **)(iVar4 + 0xc) = puVar11;
            }
            return puVar2;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar11) {
          puVar2 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar2;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar11;
          return puVar2;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar2[3];
          cVar21 = SBORROW4((int)unaff_r6,(int)puVar15);
          if (unaff_r6 == puVar15) {
            if (puVar2[1] < 4) goto LAB_0ca56e04;
            puVar2 = (uint *)(puVar2[1] & 0xfffffffc);
            cVar21 = SBORROW4((int)puVar2,(int)puVar11);
            if (puVar11 <= puVar2) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar23 = '\0';
          uVar19 = 0xca56e63;
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar17;
          if (cVar23 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar24 >> 0x20);
          puVar16 = (uint *)uVar24;
          *(undefined4 *)((int)puVar3 + -4) = uVar19;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar15;
          *(uint **)((int)puVar3 + -0x14) = puVar2;
          puVar2 = (uint *)0x0;
          puVar17 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar4);
          FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar10 = *(int *)(iVar4 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar4 + 0x18);
          uVar19 = *(undefined4 *)(iVar4 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar19);
          puVar11 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
          cVar21 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (puVar11 == *(uint **)((int)puVar3 + -0x50)) {
            uVar13 = *(uint *)((int)puVar3 + -0x4c);
            uVar18 = *(uint *)((int)puVar3 + -0x48);
            uVar8 = *(uint *)((int)puVar3 + -0x44);
            *puVar16 = *(uint *)((int)puVar3 + -0x50);
            puVar16[1] = uVar13;
            puVar16[2] = uVar18;
            puVar16[3] = uVar8;
            uVar13 = *(uint *)((int)puVar3 + -0x3c);
            uVar18 = *(uint *)((int)puVar3 + -0x38);
            puVar16[4] = *(uint *)((int)puVar3 + -0x40);
            puVar16[5] = uVar13;
            puVar16[6] = uVar18;
            return puVar16;
          }
          uVar20 = 0xca56ef3;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar15 = (uint *)0x0;
          if (cVar21 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar20;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar2;
          }
        } while( true );
      }
      if ((puVar15[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar4 = FUN_0ca42594(puVar15);
        if (iVar4 < 0) {
          uVar18 = 0;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar15,puVar2);
          uVar18 = puVar2[-1];
          unaff_r6 = (uint *)(uVar18 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_48,0,0x20);
            FUN_0c9e8620(0,&uStack_48,8,0);
            uVar13 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_48,uStack_44,uStack_40,
                         puStack_3c,uStack_38,in_stack_ffffffcc,uStack_30,in_stack_ffffffd4);
            iVar4 = FUN_0ca42720(puVar15);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar2;
          }
          puVar2[-1] = uVar18 & 0xfffffffe;
          uVar18 = uVar18 & 0xfffffffc;
          puVar3 = puVar2 + -2;
          puVar15[7] = puVar15[7] - uVar18;
          puVar16 = (uint *)((int)puVar3 + uVar18);
          uVar13 = puVar16[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar16 = uVar18;
            puVar16[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar16 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar16 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar8 = puVar16[3];
            if (uVar8 == 0) goto LAB_0ca56d04;
            uVar9 = puVar16[2];
            *(uint *)(uVar8 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar16[3];
            }
            uVar18 = uVar18 + uVar13;
            puVar2[-1] = puVar2[-1] & 3 | uVar18;
            *unaff_r6 = uVar18;
            puVar16 = unaff_r6;
          }
          if ((int)(puVar2[-1] << 0x1e) < 0) {
            puVar3 = (uint *)((int)puVar3 - puVar2[-2]);
            uVar13 = puVar3[1];
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar2[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar8 = puVar3[3];
            if (uVar8 == 0) goto LAB_0ca56d0c;
            uVar9 = puVar3[2];
            *(uint *)(uVar8 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar3[3];
            }
            uVar18 = uVar18 + (uVar13 & 0xfffffffc);
            puVar3[1] = puVar3[1] & 3 | uVar18;
            *puVar16 = uVar18;
          }
          uVar18 = puVar3[1];
          uVar8 = uVar18 & 0xfffffffc;
          uVar13 = uVar18;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar18 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar18 >> 4)) * 0x10;
            iVar4 = iVar10 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar10 = 0x120;
          }
          uVar13 = iVar10 + (int)puVar15;
          uVar24 = CONCAT44(iVar4 + (int)puVar15,puVar3);
          uVar9 = iVar4 + (int)puVar15;
          uVar7 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar8 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar18 = uVar7;
            uVar13 = *(uint *)(uVar18 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar8 <= uVar13)) {
              *(uint **)(uVar9 + 8) = puVar3;
              puVar3[2] = uVar18;
              puVar3[3] = uVar9;
              *(uint **)(uVar18 + 0xc) = puVar3;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar18 + 8);
            uVar9 = uVar18;
            uVar7 = uVar13;
          } while (uVar13 != 0);
        }
        *(uint **)(uVar18 + 8) = puVar3;
        puVar3[2] = uVar13;
        puVar3[3] = uVar18;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar15), (int)puVar3 < 0) {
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
          uVar8 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar4 = (int)uVar24;
          *(int *)(uVar13 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar8;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
        }
      }
      return puVar3;
    }
    *(char *)((int)puVar2 + 0x19) = cVar21 + -1;
  }
  uVar13 = *puVar2 & 0x7fffffff;
  if (uVar13 == 0x7fffffff) {
    uVar13 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar13) {
    in_stack_00000110 = puVar2;
    if (puVar2[4] != 0) {
      uVar13 = puVar2[4] - 1;
      puVar2[4] = uVar13;
      if (uVar13 == 0) {
        ExclusiveAccess(puVar2);
        bVar22 = *puVar2 == (*puVar2 & 0x7fffffff);
        if (bVar22) {
          *puVar2 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar22 || in_r12 != 0) {
          puVar15 = (uint *)FUN_0ca67ffc();
          if ((int)puVar15 < 0) {
            puVar2[4] = puVar2[4] + 1;
            return puVar15;
          }
          return puVar15;
        }
      }
      return (uint *)0x0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)in_stack_00000110 + 2) = uVar1;
  puStack_3c = (undefined4 *)(extraout_r1 + 8);
  *puStack_3c = 0;
  uVar13 = uRam0000000b & 0x7fffffff;
  if (uVar13 == 0x7fffffff) {
    uVar13 = 0xffffffff;
  }
  uVar18 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar18 == uVar13) {
    *puStack_3c = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar22 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar22) {
      uRam0000000b = 0x7fffffff;
      uVar18 = 0;
    }
    if (!bVar22 || uVar18 != 0) {
      puVar2 = (uint *)FUN_0ca67ffc();
      if ((int)puVar2 < 0) {
        uRam0000001b = *puStack_3c;
        return puVar2;
      }
      return puVar2;
    }
  }
  return (uint *)0x0;
}


