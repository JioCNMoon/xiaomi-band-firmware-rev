// FUN_0c34fdb8 @ 0xc34fdb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c34fdb8(uint *param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  switch(*param_4) {
  case 0x8f:
    uStack_2c = param_3;
    iVar5 = FUN_0c3610e0(10);
    param_1 = (uint *)FUN_0ca57fd4(0x18);
    if (param_1 != (uint *)0x0) {
      *param_1 = uStack_2c;
      uVar8 = param_4[0x10];
      param_1[2] = param_4[0xf];
      param_1[3] = uVar8;
      iVar5 = (**(code **)(iVar5 + 4))(param_1,param_4 + 5,0x2cd9fbd4);
      *(char *)(param_4 + 3) = (char)iVar5;
      puVar4 = param_1;
      if (iVar5 == 0) {
        return (uint *)0x0;
      }
code_r0x0c34fe48:
      puVar10 = puRam20133f48;
      cVar20 = SCARRY4((int)&uStack_30,0xc);
      cVar19 = (int)&stack0xffffffdc < 0;
      uVar8 = 0x20133f48;
      if (puVar4 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar14 = (uint *)&stack0xfffffff0;
      iVar5 = FUN_0ca57a5c();
      if (iVar5 == 0) {
        uVar17 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        puVar11 = (uint *)uVar21;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puVar16 = &uStack_28;
        puVar15 = (uint *)(puVar11[1] & 0xfffffffc);
        uStack_28 = uVar8;
        if ((puVar11[1] & 1) == 0) {
          if ((uint *)0xf < puVar15) {
            puVar4 = (uint *)puVar11[3];
            puVar10 = (uint *)puVar4[2];
            if (puVar10 != puVar11) goto LAB_0ca56e2e;
            puVar4 = (uint *)puVar4[1];
            if (puVar15 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar4 = (uint *)puVar10[2];
            if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar5 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar15;
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            puVar4 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar5 + 0xc) < puVar4) {
              *(uint **)(iVar5 + 0xc) = puVar15;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar15) {
          puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
          *(uint **)(iVar5 + 8) = puVar4;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar15;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar4[3];
          cVar19 = SBORROW4((int)unaff_r6,(int)puVar10);
          if (unaff_r6 == puVar10) {
            if (puVar4[1] < 4) goto LAB_0ca56e04;
            puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
            cVar19 = SBORROW4((int)puVar4,(int)puVar15);
            if (puVar15 <= puVar4) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar20 = '\0';
          uVar17 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar14 = puVar16;
          if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar5 = (int)((ulonglong)uVar21 >> 0x20);
          puVar11 = (uint *)uVar21;
          *(undefined4 *)((int)puVar14 + -4) = uVar17;
          *(uint **)((int)puVar14 + -8) = puVar14;
          *(uint **)((int)puVar14 + -0xc) = unaff_r6;
          *(uint **)((int)puVar14 + -0x10) = puVar10;
          *(uint **)((int)puVar14 + -0x14) = puVar4;
          puVar4 = (uint *)0x0;
          puVar16 = (uint *)((int)puVar14 + -0x50);
          *(undefined4 *)((int)puVar14 + -0x4c) = 0;
          *(undefined4 *)((int)puVar14 + -0x48) = 0;
          *(undefined4 *)((int)puVar14 + -0x44) = 0;
          *(undefined4 *)((int)puVar14 + -0x40) = 0;
          *(undefined4 *)((int)puVar14 + -0x3c) = 0;
          *(undefined4 *)((int)puVar14 + -0x38) = 0;
          *(undefined4 *)((int)puVar14 + -0x50) = 0;
          FUN_0ca56f38(iVar5);
          FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar14 + -0x50));
          iVar9 = *(int *)(iVar5 + 0x14);
          *(int *)((int)puVar14 + -0x40) = *(int *)((int)puVar14 + -0x40) + 0x170;
          iVar7 = *(int *)(iVar5 + 0x18);
          uVar17 = *(undefined4 *)(iVar5 + 0x164);
          *(int *)((int)puVar14 + -0x50) = iVar9 + 0x170;
          *(int *)((int)puVar14 + -0x38) = iVar7 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar14 + -0x34),uVar17);
          puVar15 = (uint *)(*(int *)((int)puVar14 + -0x40) + *(int *)((int)puVar14 + -0x3c));
          cVar19 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar14 + -0x50));
          *(int *)((int)puVar14 + -0x40) =
               *(int *)((int)puVar14 + -0x40) - *(int *)((int)puVar14 + -0x20);
          *(int *)((int)puVar14 + -0x3c) =
               *(int *)((int)puVar14 + -0x20) + *(int *)((int)puVar14 + -0x3c);
          if (puVar15 == *(uint **)((int)puVar14 + -0x50)) {
            uVar8 = *(uint *)((int)puVar14 + -0x4c);
            uVar12 = *(uint *)((int)puVar14 + -0x48);
            uVar13 = *(uint *)((int)puVar14 + -0x44);
            *puVar11 = *(uint *)((int)puVar14 + -0x50);
            puVar11[1] = uVar8;
            puVar11[2] = uVar12;
            puVar11[3] = uVar13;
            uVar8 = *(uint *)((int)puVar14 + -0x3c);
            uVar12 = *(uint *)((int)puVar14 + -0x38);
            puVar11[4] = *(uint *)((int)puVar14 + -0x40);
            puVar11[5] = uVar8;
            puVar11[6] = uVar12;
            return puVar11;
          }
          uVar18 = 0xca56ef3;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar10 = (uint *)0x0;
          if (cVar19 == '\0') {
            *(undefined4 *)((int)puVar14 + -0x54) = uVar18;
            *(undefined1 **)((int)puVar14 + -0x58) = (undefined1 *)((int)puVar14 + -0x50);
            *(undefined4 *)((int)puVar14 + -0x5c) = 0;
            FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar14 + -0x7c));
            *(undefined4 *)((int)puVar14 + -0x88) = *(undefined4 *)((int)puVar14 + -0x6c);
            *(undefined4 *)((int)puVar14 + -0x8c) = *(undefined4 *)((int)puVar14 + -0x78);
            *(undefined4 *)((int)puVar14 + -0x90) = *(undefined4 *)((int)puVar14 + -0x74);
            *(undefined4 *)((int)puVar14 + -0x94) = *(undefined4 *)((int)puVar14 + -0x7c);
            *(undefined4 *)((int)puVar14 + -0x98) = *(undefined4 *)((int)puVar14 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar10[0x59] == 0) || (puVar14 = (uint *)FUN_0ca55ee0(), (int)puVar14 < 0)) {
        iVar5 = FUN_0ca42594(puVar10);
        if (iVar5 < 0) {
          uVar12 = 0;
          puVar14 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar10,puVar4);
          uVar12 = puVar4[-1];
          puVar11 = (uint *)(uVar12 & 1);
          if (puVar11 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar8 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,unaff_r4,unaff_r5,unaff_r6);
            iVar5 = FUN_0ca42720(puVar10);
            if (iVar5 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          puVar4[-1] = uVar12 & 0xfffffffe;
          uVar12 = uVar12 & 0xfffffffc;
          puVar14 = puVar4 + -2;
          puVar10[7] = puVar10[7] - uVar12;
          puVar15 = (uint *)((int)puVar14 + uVar12);
          uVar8 = puVar15[1];
          unaff_r6 = puVar11;
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar8 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar15 = uVar12;
            puVar15[1] = uVar8 | 2;
          }
          else {
            uVar8 = uVar8 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar15 + uVar8);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar15 + uVar8) != uVar8) goto LAB_0ca56cd8;
            uVar13 = puVar15[3];
            if (uVar13 == 0) goto LAB_0ca56d04;
            uVar6 = puVar15[2];
            *(uint *)(uVar13 + 8) = uVar6;
            if (uVar6 != 0) {
              *(uint *)(uVar6 + 0xc) = puVar15[3];
            }
            uVar12 = uVar12 + uVar8;
            puVar4[-1] = puVar4[-1] & 3 | uVar12;
            *unaff_r6 = uVar12;
            puVar15 = unaff_r6;
          }
          if ((int)(puVar4[-1] << 0x1e) < 0) {
            puVar14 = (uint *)((int)puVar14 - puVar4[-2]);
            uVar8 = puVar14[1];
            unaff_r6 = (uint *)(uVar8 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar4[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar13 = puVar14[3];
            if (uVar13 == 0) goto LAB_0ca56d0c;
            uVar6 = puVar14[2];
            *(uint *)(uVar13 + 8) = uVar6;
            if (uVar6 != 0) {
              *(uint *)(uVar6 + 0xc) = puVar14[3];
            }
            uVar12 = uVar12 + (uVar8 & 0xfffffffc);
            puVar14[1] = puVar14[1] & 3 | uVar12;
            *puVar15 = uVar12;
          }
          uVar12 = puVar14[1];
          uVar13 = uVar12 & 0xfffffffc;
          uVar8 = uVar12;
          if (uVar13 < 0x10) goto LAB_0ca56cec;
          uVar8 = uVar12 << 0x1f;
          if ((int)uVar8 < 0) goto LAB_0ca56cf8;
          if (uVar13 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
            iVar5 = iVar9 + 0x2c;
          }
          else {
            iVar5 = 0x14c;
            iVar9 = 0x120;
          }
          uVar8 = iVar9 + (int)puVar10;
          uVar21 = CONCAT44(iVar5 + (int)puVar10,puVar14);
          uVar6 = iVar5 + (int)puVar10;
          uVar2 = *(uint *)(uVar8 + 0x34);
          if (*(uint *)(uVar8 + 0x34) == 0) {
            uVar13 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar12 = uVar2;
            uVar8 = *(uint *)(uVar12 + 4);
            if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar13 <= uVar8)) {
              *(uint **)(uVar6 + 8) = puVar14;
              puVar14[2] = uVar12;
              puVar14[3] = uVar6;
              *(uint **)(uVar12 + 0xc) = puVar14;
              goto LAB_0ca56be2;
            }
            uVar8 = *(uint *)(uVar12 + 8);
            uVar6 = uVar12;
            uVar2 = uVar8;
          } while (uVar8 != 0);
        }
        *(uint **)(uVar12 + 8) = puVar14;
        puVar14[2] = uVar8;
        puVar14[3] = uVar12;
LAB_0ca56be2:
        while (puVar14 = (uint *)FUN_0ca42720(puVar10), (int)puVar14 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
          puVar11 = unaff_r6;
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar11);
          unaff_r6 = puVar11;
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar13 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar5 = (int)uVar21;
          *(int *)(uVar8 + 0x34) = iVar5;
          *(uint *)(iVar5 + 8) = uVar13;
          *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar14;
    }
code_r0x0c35001e:
    *(undefined1 *)(param_4 + 3) = 0x33;
    break;
  case 0x90:
    puVar4 = (uint *)FUN_0c3640ac(param_4[0xf]);
    param_1 = (uint *)FUN_0c34a024(param_4[0xf]);
    *(char *)(param_4 + 3) = (char)param_1;
    if (param_1 == (uint *)0x0) goto code_r0x0c34fe48;
    break;
  case 0x91:
    param_1 = (uint *)FUN_0c34a040(param_4[0xf],param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a))
    ;
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x92:
    param_1 = (uint *)FUN_0c34a064(param_4[0xf],param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a),
                                   *(undefined1 *)((int)param_4 + 0x4b));
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x93:
    param_1 = (uint *)FUN_0c34a090(param_4[0xf],param_4 + 0x11);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x94:
    uVar8 = param_4[0x12];
    puVar4 = param_4 + 0x13;
    if (puRam20101c50 == (uint *)0x0) {
      uRam20101c4c = uVar8;
      param_1 = (uint *)FUN_0ca58054(uVar8 * 0x38);
      puRam20101c50 = param_1;
      if (param_1 == (uint *)0x0) goto code_r0x0c35001e;
      uVar8 = param_4[0x12];
    }
    iVar5 = param_4[0x11];
    iVar9 = uVar8 - iVar5;
    if (9 < iVar9) {
      iVar9 = 10;
    }
    puVar10 = puVar4 + iVar9 * 9;
    if (iVar9 != 0) {
      puVar11 = puRam20101c50 + iVar5 * 0xe + 1;
      puVar14 = puVar10;
      do {
        uVar8 = puVar4[3];
        uVar13 = puVar4[1];
        uVar12 = puVar4[2];
        *puVar11 = *puVar4;
        puVar11[1] = uVar13;
        puVar11[2] = uVar12;
        puVar11[3] = uVar8;
        puVar11[4] = puVar4[4];
        *(short *)(puVar11 + -1) = (short)puVar4[5];
        *(undefined1 *)(puVar11 + 5) = *(undefined1 *)((int)puVar4 + 0x16);
        bVar1 = *(byte *)((int)puVar4 + 0x17);
        *(byte *)(puVar11 + 8) = bVar1;
        puVar11[6] = puVar4[6];
        puVar11[7] = puVar4[7];
        uVar8 = puVar4[8];
        puVar11[0xb] = uVar8;
        if (bVar1 - 1 < 2) {
          puVar11[9] = 0xc34f9f5;
          puVar11[10] = 0xc34fd1d;
        }
        else if (uVar8 != 0) {
          puVar11[0xc] = (uint)puVar14;
          puVar14 = (uint *)((int)puVar14 + uVar8);
        }
        puVar4 = puVar4 + 9;
        puVar11 = puVar11 + 0xe;
      } while (puVar10 != puVar4);
      iVar5 = param_4[0x11];
    }
    if (iVar9 + iVar5 == uRam20101c4c) {
      uVar3 = FUN_0c34a0b0(param_4[0xf],0x20101c4c);
      puVar4 = puRam20101c50;
      *(undefined1 *)(param_4 + 3) = uVar3;
      param_1 = (uint *)FUN_0ca57f88(puVar4);
      puRam20101c50 = (uint *)0x0;
    }
    else {
      param_1 = (uint *)FUN_0c367338(7);
      if (param_1 != (uint *)0x0) {
        uStack_38 = uRam20101c4c;
        param_1 = (uint *)FUN_0ca4ef40(7,0,0x2cbfae78,param_4[0x11]);
      }
      *(undefined1 *)(param_4 + 3) = 0;
    }
    break;
  case 0x95:
    param_1 = (uint *)FUN_0c34a0d0(param_4[0xf],*(undefined2 *)(param_4 + 0x11));
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x96:
    param_1 = (uint *)FUN_0c34a0f0(param_4[0xf],*(undefined2 *)(param_4 + 0x11),param_4 + 0x12,
                                   *(undefined2 *)((int)param_4 + 0x46));
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x97:
    *(undefined2 *)(param_4 + 5) = *(undefined2 *)((int)param_4 + 0x46);
    param_1 = (uint *)FUN_0c34a11c(param_4[0xf],*(undefined2 *)(param_4 + 0x11),(int)param_4 + 0x16,
                                   param_4 + 5);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x98:
    uStack_38 = (uint)*(ushort *)((int)param_4 + 0x4e);
    param_1 = (uint *)FUN_0c34a148(param_4[0xf],param_4 + 0x12,param_4[0x11],param_4 + 0x14);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x99:
    uStack_38 = (uint)*(ushort *)(param_4 + 0x13);
    param_1 = (uint *)FUN_0c34a17c(param_4[0xf],param_4 + 0x11,*(undefined2 *)((int)param_4 + 0x4a),
                                   (int)param_4 + 0x4e);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x9a:
    uStack_38 = (uint)*(ushort *)(param_4 + 0x13);
    param_1 = (uint *)FUN_0c34a1b0(param_4[0xf],param_4 + 0x11,*(undefined2 *)((int)param_4 + 0x4a),
                                   (int)param_4 + 0x4e);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x9b:
    param_1 = (uint *)FUN_0c34a1e4(param_4[0xf],param_4 + 0x11);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x9c:
    param_1 = (uint *)FUN_0c34a204(param_4[0xf],param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a),
                                   *(undefined1 *)((int)param_4 + 0x4b));
    *(char *)(param_4 + 3) = (char)param_1;
  }
  return param_1;
}


