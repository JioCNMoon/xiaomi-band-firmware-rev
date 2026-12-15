// FUN_0cb91c10 @ 0xcb91c10  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb91c10(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_r4;
  undefined4 *puVar10;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uVar1 = *(ushort *)(param_3 + 0x16);
  uStack_28 = param_4;
  if (puRam2014f7c4 != (undefined4 *)0x0) {
    puVar10 = puRam2014f7c4;
    do {
      if (((*(short *)((int)puVar10 + 6) == 0x1101) &&
          (((uVar1 ^ *(ushort *)(puVar10[4] + 0x10)) & 0x3f) == 0)) &&
         (iVar5 = FUN_0ca4ed90(*puVar10,param_3 + 0x10,6), iVar5 == 0)) {
        if (param_2 == 2) {
          FUN_0cb5f1e4(0x2cd748d0,0x2ce9d5f0,0x2cd43450,puVar10);
        }
        else {
          FUN_0cb5f1e4(0x2cd748d0,0x2ce9d5f0,0x2cbe46b4,puVar10);
        }
        uVar9 = (uint)*(ushort *)(puVar10 + 1);
        cVar18 = SBORROW4(uVar9,4);
        cVar17 = (int)(uVar9 - 4) < 0;
        if (uVar9 == 4) {
          iVar11 = puVar10[4];
          iVar5 = FUN_0cbb5f3c(0x18);
          cVar18 = SBORROW4(param_2,1);
          cVar17 = param_2 + -1 < 0;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar11 + 0x1c);
          if (param_2 == 1) {
            *(undefined4 *)(iVar5 + 0xc) = 1;
            FUN_0cb8b4d4(puVar10);
          }
          else {
            cVar17 = '\0';
            *(undefined4 *)(iVar5 + 0xc) = 0;
            *(undefined2 *)(iVar11 + 0x10) = *(undefined2 *)(param_3 + 0x16);
            *(undefined2 *)(puVar10 + 1) = 1;
            if (pcRam2014f8a4 != (code *)0x0) {
              (*pcRam2014f8a4)(param_3 + 0x10,*(undefined2 *)(iVar11 + 0x10));
            }
          }
          FUN_0cbb5e68(iVar5);
        }
        goto FUN_0ca56d98;
      }
      puVar10 = (undefined4 *)puVar10[-2];
    } while (puVar10 != (undefined4 *)0x0);
  }
  cVar18 = SBORROW4(param_2,2);
  cVar17 = param_2 + -2 < 0;
  FUN_0cb5f1e4(0x2cd748d0,0x2ce9d5f0);
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    puVar12 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puVar13 = &uStack_28;
    uVar6 = puVar12[1] & 0xfffffffc;
    uStack_28 = uVar9;
    if ((puVar12[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_3 = puVar12[3];
        puVar4 = *(uint **)(param_3 + 8);
        if (puVar4 != puVar12) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar6 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar4[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar6;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar6;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar6;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(param_3,uVar6);
        if (uVar6 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar12 = (uint *)uVar19;
      *(undefined4 *)((int)puVar3 + -4) = uVar15;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_3;
      param_3 = 0;
      puVar13 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
      uVar6 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar17 = SBORROW4(uVar6,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar3 + -0x50)) {
        uVar9 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar7 = *(uint *)((int)puVar3 + -0x44);
        *puVar12 = *(uint *)((int)puVar3 + -0x50);
        puVar12[1] = uVar9;
        puVar12[2] = uVar6;
        puVar12[3] = uVar7;
        uVar9 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar12[4] = *(uint *)((int)puVar3 + -0x40);
        puVar12[5] = uVar9;
        puVar12[6] = uVar6;
        return puVar12;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar6 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar6 = *(uint *)(param_3 - 4);
      puVar3 = (uint *)(uVar6 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_3 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar5 = param_3 - 8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar12 = (uint *)(iVar5 + uVar6);
      uVar9 = puVar12[1];
      unaff_r6 = puVar3;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar12 = uVar6;
        puVar12[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar12 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar12 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar7 = puVar12[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar12[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar12[3];
        }
        uVar6 = uVar6 + uVar9;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar12 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_3 - 8);
        uVar9 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar5 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar5 + 8);
        *(int *)(uVar7 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar6 = uVar6 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar6;
        *puVar12 = uVar6;
      }
      uVar6 = *(uint *)(iVar5 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      uVar9 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar6 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar11 = iVar8 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar8 = 0x120;
      }
      uVar9 = iVar8 + (int)puVar4;
      uVar19 = CONCAT44(iVar11 + (int)puVar4,iVar5);
      uVar14 = iVar11 + (int)puVar4;
      uVar2 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar2;
        uVar9 = *(uint *)(uVar6 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
          *(int *)(uVar14 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar6;
          *(uint *)(iVar5 + 0xc) = uVar14;
          *(int *)(uVar6 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar2 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar6 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar9;
    *(uint *)(iVar5 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar19;
      *(int *)(uVar9 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar3;
}


