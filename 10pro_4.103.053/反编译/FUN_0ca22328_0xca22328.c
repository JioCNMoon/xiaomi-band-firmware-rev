// FUN_0ca22328 @ 0xca22328  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0ca22328(uint *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

{
  undefined2 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *unaff_r4;
  uint uVar13;
  char *pcVar14;
  uint *unaff_r6;
  uint *unaff_r7;
  int in_r12;
  uint *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint in_lr;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  bool bVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 in_stack_00000118;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((param_1 == (uint *)0x0) ||
     (cVar20 = *(char *)((int)param_1 + 0x19), param_4 = param_1, cVar20 == '\0')) {
    pcVar6 = (char *)0x0;
    uVar23 = FUN_0ca3dfe4(0x2ccf9c48,0x1a9);
    uVar5 = (uint)uVar23;
    uVar13 = in_lr & 0xff;
    uStack_34 = uVar5;
    puStack_2c = (undefined4 *)in_stack_00000118;
    while (pcVar6 != (char *)0x0) {
      pcVar14 = (char *)((ulonglong)uVar23 >> 0x20);
      uStack_34 = (uint)uVar23;
      pcVar7 = pcVar14;
      if (*pcVar14 == '/') {
        do {
          pcVar7 = pcVar7 + 1;
        } while (*pcVar7 == '/');
        pcVar6 = pcVar14 + ((int)pcVar6 - (int)pcVar7);
        pcVar14 = pcVar7;
      }
      pcVar7 = (char *)func_0x0cbbb0f0(pcVar14,0x2f,pcVar6);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = pcVar14 + (int)pcVar6;
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = pcVar6 + -(int)(pcVar7 + (1 - (int)pcVar14));
      }
      iVar4 = (int)pcVar7 - (int)pcVar14;
      if (iVar4 == 0) {
        return (uint *)0xffffffea;
      }
      iVar11 = iVar4 + -1;
      if ((pcVar14[iVar11] == '/') && (iVar4 = iVar11, iVar11 == 0)) {
        return (uint *)0xffffffea;
      }
      if (*(short *)(uVar5 + 0x58) == 0) {
        return (uint *)0xfffffffe;
      }
      uVar9 = 0;
      while( true ) {
        iVar11 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(uVar5 + 0x5c) + uVar9 * 8 + 4),pcVar14,iVar4)
        ;
        if ((iVar11 == 0) &&
           (uVar10 = *(uint *)(uVar5 + 0x5c),
           *(char *)(*(int *)(uVar10 + uVar9 * 8 + 4) + iVar4) == '\0')) break;
        uVar9 = uVar9 + 1;
        if ((int)(uint)*(ushort *)(uVar5 + 0x58) <= (int)uVar9) {
          return (uint *)0xfffffffe;
        }
      }
      if ((int)(uint)*(ushort *)(uVar5 + 0x58) <= (int)uVar9) {
        return (uint *)0xfffffffe;
      }
      uVar8 = *(uint *)(uVar10 + uVar9 * 8);
      uStack_34 = uVar8;
      if (uVar8 == 0) {
        FUN_0ca3dfe4(0x2ccf9c48,0x420);
LAB_0ca22546:
        if ((int)(uVar10 << 0x1e) < 0) break;
LAB_0ca224a6:
        bVar21 = true;
LAB_0ca224a8:
        param_5 = param_5 + 1;
        if (8 < param_5) {
          return (uint *)0xffffffd8;
        }
        pcVar14 = *(char **)(uVar8 + 0x60);
        if (pcVar14 == (char *)0x0) {
          FUN_0ca3dfe4(0x2ccf9c48,1099,0);
          uVar9 = 0;
LAB_0ca22560:
          FUN_0ca3dfe4(0x2ccf9c48,0x432,0);
LAB_0ca2256c:
          FUN_0ca3dfe4(0x2ccf9c48,0x463,uVar9);
          return (uint *)0xffffffea;
        }
        if (*pcVar14 == '/') {
          return (uint *)0xffffff76;
        }
        uVar18 = func_0x0cbbb1f8(pcVar14);
        puVar3 = (uint *)FUN_0ca22368(uVar5,pcVar14,uVar18,&uStack_34,0,0,param_5);
        uVar9 = uStack_34;
        if ((int)puVar3 < 0) {
          return puVar3;
        }
        if (uStack_34 == 0) goto LAB_0ca2256c;
        uVar5 = *(uint *)(uStack_34 + 0x20);
        FUN_0ca22328(uStack_34);
        if (*(char *)(uVar9 + 0x18) == '\0') {
          if (!bVar21) {
            uVar5 = uVar9;
          }
        }
        else if (!bVar21) {
          return (uint *)0xffffffec;
        }
      }
      else {
        cVar20 = *(char *)(uVar8 + 0x18);
        if ((pcVar6 == (char *)0x0) && (*pcVar7 != '/')) {
          if (cVar20 != '\x02') {
            if ((cVar20 == '\x03') && (-1 < (int)(uVar13 << 0x1e))) goto LAB_0ca224a6;
            if (unaff_r7 != (uint *)0x0) goto joined_r0x0ca2244e;
            goto LAB_0ca22580;
          }
          if (-1 < (int)(uVar13 << 0x1f)) {
            uVar8 = *(uint *)(uVar8 + 0x60);
            uStack_34 = uVar8;
            if (uVar8 == 0) goto LAB_0ca22560;
            uVar10 = uVar13;
            if (*(char *)(uVar8 + 0x18) == '\x03') goto LAB_0ca22546;
            if (*(char *)(uVar8 + 0x18) != '\0') goto LAB_0ca22486;
          }
          break;
        }
        bVar21 = false;
        if (cVar20 == '\x02') {
          uStack_34 = *(uint *)(uVar8 + 0x60);
          if (uStack_34 == 0) goto LAB_0ca22560;
          cVar20 = *(char *)(uStack_34 + 0x18);
          uVar8 = uStack_34;
        }
        uStack_34 = uVar8;
        if (cVar20 == '\x03') goto LAB_0ca224a8;
        uVar5 = uVar8;
        if (cVar20 != '\0') {
          return (uint *)0xffffffec;
        }
      }
LAB_0ca22486:
      uVar23 = CONCAT44(pcVar7 + 1,uStack_34);
    }
    if (unaff_r7 != (uint *)0x0) {
joined_r0x0ca2244e:
      if (uVar5 != 0) {
        puVar3 = (uint *)FUN_0ca42594(uVar5);
        if ((int)puVar3 < 0) {
          return puVar3;
        }
        *(char *)(uVar5 + 0x19) = *(char *)(uVar5 + 0x19) + '\x01';
      }
      *unaff_r7 = uVar5;
    }
    uVar13 = uStack_34;
    if (uStack_34 != 0) {
LAB_0ca22580:
      uVar13 = uStack_34;
      puVar3 = (uint *)FUN_0ca42594(uStack_34);
      if ((int)puVar3 < 0) {
        return puVar3;
      }
      *(char *)(uVar13 + 0x19) = *(char *)(uVar13 + 0x19) + '\x01';
    }
    *param_4 = uVar13;
    return (uint *)0x0;
  }
  if ((char)param_1[6] == '\0') {
    *(char *)((int)param_1 + 0x19) = cVar20 + -1;
  }
  else {
    if ((cVar20 == '\x01') && ((char)param_1[0x16] == '\0')) {
      if ((char)param_1[6] == '\x02') {
        uVar13 = param_1[0x18];
        if (uVar13 == 0) {
          FUN_0ca3dfe4(0x2ccf9c48,0x1ce,0);
        }
        else {
          FUN_0ca42594(uVar13);
          cVar20 = *(char *)(uVar13 + 0x58) + -1;
          *(char *)(uVar13 + 0x58) = cVar20;
          if ((*(char *)(uVar13 + 0x19) != '\0') || (cVar20 != '\0')) {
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
      FUN_0ca42720(param_1);
      FUN_0ca4284c(param_1);
      uVar13 = (byte)param_1[6] & 0xfd;
      cVar22 = SBORROW4(uVar13,1);
      cVar20 = (int)(uVar13 - 1) < 0;
      if (uVar13 == 1) {
        FUN_0ca57f88(param_1[0x18]);
      }
      puVar3 = puRam20133f48;
      uVar13 = 0x20133f48;
      if (param_1 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar17 = &stack0xfffffff0;
      iVar4 = FUN_0ca57a5c();
      if (iVar4 == 0) {
        uVar18 = 0xca56dc5;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar23 >> 0x20);
        puVar2 = (uint *)uVar23;
        if (cVar20 != cVar22) goto code_r0x0ca56e66;
        puVar16 = &stack0xffffffd8;
        puVar15 = (uint *)(puVar2[1] & 0xfffffffc);
        if ((puVar2[1] & 1) == 0) {
          if ((uint *)0xf < puVar15) {
            param_1 = (uint *)puVar2[3];
            puVar3 = (uint *)param_1[2];
            if (puVar3 != puVar2) goto LAB_0ca56e2e;
            param_1 = (uint *)param_1[1];
            if (puVar15 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = (uint *)puVar3[2];
            if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar23 >> 0x20);
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar15;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar3 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar3) {
              *(uint **)(iVar4 + 0xc) = puVar15;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar15) {
          puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar3;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar15;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)param_1[3];
          cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (param_1[1] < 4) goto LAB_0ca56e04;
            param_1 = (uint *)(param_1[1] & 0xfffffffc);
            cVar20 = SBORROW4((int)param_1,(int)puVar15);
            if (puVar15 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar22 = '\0';
          uVar18 = 0xca56e63;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar17 = puVar16;
          if (cVar22 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar23 >> 0x20);
          puVar2 = (uint *)uVar23;
          *(undefined4 *)(puVar17 + -4) = uVar18;
          *(undefined1 **)(puVar17 + -8) = puVar17;
          *(uint **)(puVar17 + -0xc) = unaff_r6;
          *(uint **)(puVar17 + -0x10) = puVar3;
          *(uint **)(puVar17 + -0x14) = param_1;
          param_1 = (uint *)0x0;
          puVar16 = puVar17 + -0x50;
          *(undefined4 *)(puVar17 + -0x4c) = 0;
          *(undefined4 *)(puVar17 + -0x48) = 0;
          *(undefined4 *)(puVar17 + -0x44) = 0;
          *(undefined4 *)(puVar17 + -0x40) = 0;
          *(undefined4 *)(puVar17 + -0x3c) = 0;
          *(undefined4 *)(puVar17 + -0x38) = 0;
          *(undefined4 *)(puVar17 + -0x50) = 0;
          FUN_0ca56f38(iVar4);
          FUN_0ca572b0(iVar4,0xca56dc9,puVar17 + -0x50);
          iVar11 = *(int *)(iVar4 + 0x14);
          *(int *)(puVar17 + -0x40) = *(int *)(puVar17 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar4 + 0x18);
          uVar18 = *(undefined4 *)(iVar4 + 0x164);
          *(int *)(puVar17 + -0x50) = iVar11 + 0x170;
          *(int *)(puVar17 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148(puVar17 + -0x34,uVar18);
          puVar15 = (uint *)(*(int *)(puVar17 + -0x40) + *(int *)(puVar17 + -0x3c));
          cVar20 = SBORROW4((int)puVar15,(int)*(uint **)(puVar17 + -0x50));
          *(int *)(puVar17 + -0x40) = *(int *)(puVar17 + -0x40) - *(int *)(puVar17 + -0x20);
          *(int *)(puVar17 + -0x3c) = *(int *)(puVar17 + -0x20) + *(int *)(puVar17 + -0x3c);
          if (puVar15 == *(uint **)(puVar17 + -0x50)) {
            uVar13 = *(uint *)(puVar17 + -0x4c);
            uVar5 = *(uint *)(puVar17 + -0x48);
            uVar9 = *(uint *)(puVar17 + -0x44);
            *puVar2 = *(uint *)(puVar17 + -0x50);
            puVar2[1] = uVar13;
            puVar2[2] = uVar5;
            puVar2[3] = uVar9;
            uVar13 = *(uint *)(puVar17 + -0x3c);
            uVar5 = *(uint *)(puVar17 + -0x38);
            puVar2[4] = *(uint *)(puVar17 + -0x40);
            puVar2[5] = uVar13;
            puVar2[6] = uVar5;
            return puVar2;
          }
          uVar19 = 0xca56ef3;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          if (cVar20 == '\0') {
            *(undefined4 *)(puVar17 + -0x54) = uVar19;
            *(undefined1 **)(puVar17 + -0x58) = puVar17 + -0x50;
            *(undefined4 *)(puVar17 + -0x5c) = 0;
            FUN_0ca5553c(uVar18,puVar17 + -0x7c);
            *(undefined4 *)(puVar17 + -0x88) = *(undefined4 *)(puVar17 + -0x6c);
            *(undefined4 *)(puVar17 + -0x8c) = *(undefined4 *)(puVar17 + -0x78);
            *(undefined4 *)(puVar17 + -0x90) = *(undefined4 *)(puVar17 + -0x74);
            *(undefined4 *)(puVar17 + -0x94) = *(undefined4 *)(puVar17 + -0x7c);
            *(undefined4 *)(puVar17 + -0x98) = *(undefined4 *)(puVar17 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
        iVar4 = FUN_0ca42594(puVar3);
        if (iVar4 < 0) {
          uVar5 = 0;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,param_1);
          uVar5 = param_1[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar13 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         puStack_2c,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                         in_stack_ffffffe4);
            iVar4 = FUN_0ca42720(puVar3);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          param_1[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar2 = param_1 + -2;
          puVar3[7] = puVar3[7] - uVar5;
          puVar15 = (uint *)((int)puVar2 + uVar5);
          uVar13 = puVar15[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar15 = uVar5;
            puVar15[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar15 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar15 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar9 = puVar15[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar10 = puVar15[2];
            *(uint *)(uVar9 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar15[3];
            }
            uVar5 = uVar5 + uVar13;
            param_1[-1] = param_1[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar15 = unaff_r6;
          }
          if ((int)(param_1[-1] << 0x1e) < 0) {
            puVar2 = (uint *)((int)puVar2 - param_1[-2]);
            uVar13 = puVar2[1];
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = puVar2[3];
            if (uVar9 == 0) goto LAB_0ca56d0c;
            uVar10 = puVar2[2];
            *(uint *)(uVar9 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar2[3];
            }
            uVar5 = uVar5 + (uVar13 & 0xfffffffc);
            puVar2[1] = puVar2[1] & 3 | uVar5;
            *puVar15 = uVar5;
          }
          uVar5 = puVar2[1];
          uVar9 = uVar5 & 0xfffffffc;
          uVar13 = uVar5;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar5 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar11 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar4 = iVar11 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar11 = 0x120;
          }
          uVar13 = iVar11 + (int)puVar3;
          uVar23 = CONCAT44(iVar4 + (int)puVar3,puVar2);
          uVar10 = iVar4 + (int)puVar3;
          uVar8 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar8;
            uVar13 = *(uint *)(uVar5 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
              *(uint **)(uVar10 + 8) = puVar2;
              puVar2[2] = uVar5;
              puVar2[3] = uVar10;
              *(uint **)(uVar5 + 0xc) = puVar2;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar5 + 8);
            uVar10 = uVar5;
            uVar8 = uVar13;
          } while (uVar13 != 0);
        }
        *(uint **)(uVar5 + 8) = puVar2;
        puVar2[2] = uVar13;
        puVar2[3] = uVar5;
LAB_0ca56be2:
        while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar4 = (int)uVar23;
          *(int *)(uVar13 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar9;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar2;
    }
    *(char *)((int)param_1 + 0x19) = cVar20 + -1;
  }
  uVar13 = *param_1 & 0x7fffffff;
  if (uVar13 == 0x7fffffff) {
    uVar13 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar13) {
    unaff_r4 = param_1;
    if (param_1[4] != 0) {
      uVar13 = param_1[4] - 1;
      param_1[4] = uVar13;
      if (uVar13 == 0) {
        ExclusiveAccess(param_1);
        bVar21 = *param_1 == (*param_1 & 0x7fffffff);
        if (bVar21) {
          *param_1 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar21 || in_r12 != 0) {
          puVar3 = (uint *)FUN_0ca67ffc();
          if ((int)puVar3 < 0) {
            param_1[4] = param_1[4] + 1;
            return puVar3;
          }
          return puVar3;
        }
      }
      return (uint *)0x0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
  puStack_2c = (undefined4 *)(extraout_r1 + 8);
  *puStack_2c = 0;
  uVar13 = uRam0000000b & 0x7fffffff;
  if (uVar13 == 0x7fffffff) {
    uVar13 = 0xffffffff;
  }
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar5 == uVar13) {
    *puStack_2c = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar21 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar21) {
      uRam0000000b = 0x7fffffff;
      uVar5 = 0;
    }
    if (!bVar21 || uVar5 != 0) {
      puVar3 = (uint *)FUN_0ca67ffc();
      if ((int)puVar3 < 0) {
        uRam0000001b = *puStack_2c;
        return puVar3;
      }
      return puVar3;
    }
  }
  return (uint *)0x0;
}


