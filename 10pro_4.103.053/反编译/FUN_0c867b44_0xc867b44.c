// FUN_0c867b44 @ 0xc867b44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c867b44(uint *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  uint *puVar10;
  int *piVar11;
  undefined4 unaff_r5;
  uint *puVar12;
  uint *unaff_r6;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  puVar3 = param_1;
  uStack_2c = param_2;
  for (puVar12 = (uint *)*param_1; param_1 != puVar12; puVar12 = (uint *)*puVar12) {
    if ((byte)puVar12[2] == uStack_2c) {
      uVar14 = *param_3;
      if (puVar12[3] == uVar14) {
        uVar4 = 0;
        if (0 < (int)puVar12[3]) {
          iVar13 = 0;
          do {
            iVar15 = 0;
            do {
              puVar3 = (uint *)FUN_0ca4ed90(puVar12[4] + iVar13 * 0xc,param_3[1] + iVar15 * 0xc,0xc)
              ;
              iVar15 = iVar15 + 1;
              if (puVar3 == (uint *)0x0) {
                uVar4 = uVar4 + 1;
              }
              uVar14 = *param_3;
            } while (iVar15 < (int)uVar14);
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)uVar14);
        }
        if (uVar14 == uVar4) {
          return puVar3;
        }
      }
    }
  }
  puVar2 = (undefined4 *)ps_record_2(1,0x14);
  if (puVar2 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  uVar14 = *param_3;
  puVar2[3] = uVar14;
  *(char *)(puVar2 + 2) = (char)uStack_2c;
  puVar3 = (uint *)ps_record_2(uVar14,0xc);
  puVar2[4] = puVar3;
  puVar12 = puRam20133f48;
  if (puVar3 != (uint *)0x0) {
    puVar12 = puVar3;
    if (0 < (int)uVar14) {
      puVar10 = (uint *)param_3[1];
      puVar12 = (uint *)*puVar10;
      uVar4 = puVar10[1];
      uVar6 = puVar10[2];
      *puVar3 = (uint)puVar12;
      puVar3[1] = uVar4;
      puVar3[2] = uVar6;
      if (uVar14 != 1) {
        iVar13 = 0xc;
        iVar15 = 1;
        while( true ) {
          piVar7 = (int *)((int)puVar10 + iVar13);
          piVar11 = (int *)(puVar2[4] + iVar13);
          puVar12 = (uint *)*piVar7;
          iVar5 = piVar7[1];
          iVar8 = piVar7[2];
          *piVar11 = (int)puVar12;
          piVar11[1] = iVar5;
          piVar11[2] = iVar8;
          iVar15 = iVar15 + 1;
          iVar13 = iVar13 + 0xc;
          if ((int)puVar2[3] <= iVar15) break;
          puVar10 = (uint *)param_3[1];
        }
      }
    }
    puVar9 = (undefined4 *)param_1[1];
    *puVar2 = param_1;
    puVar2[1] = puVar9;
    *puVar9 = puVar2;
    param_1[1] = (uint)puVar2;
    return puVar12;
  }
  cVar21 = SCARRY4((int)&uStack_30,0xc);
  cVar20 = (int)&stack0xffffffdc < 0;
  uVar14 = 0x20133f48;
  if (puVar2 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar13 = FUN_0ca57a5c();
  if (iVar13 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar13 = (int)((ulonglong)uVar22 >> 0x20);
    puVar10 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    puVar9 = (undefined4 *)(puVar10[1] & 0xfffffffc);
    uStack_28 = uVar14;
    if ((puVar10[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar9) {
        puVar2 = (undefined4 *)puVar10[3];
        puVar12 = (uint *)puVar2[2];
        if (puVar12 != puVar10) goto LAB_0ca56e2e;
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar9 < (undefined4 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (undefined4 *)puVar12[2];
        if (puVar2 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar13 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + (int)puVar9;
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        puVar12 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar13 + 0xc) < puVar12) {
          *(undefined4 **)(iVar13 + 0xc) = puVar9;
        }
        return puVar12;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar9) {
      puVar12 = (uint *)(*(int *)(iVar13 + 8) + 1);
      *(uint **)(iVar13 + 8) = puVar12;
      *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (int)puVar9;
      return puVar12;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if ((uint)puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (undefined4 *)(puVar2[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar2,(int)puVar9);
        if (puVar9 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar13 = (int)((ulonglong)uVar22 >> 0x20);
      puVar10 = (uint *)uVar22;
      *(undefined4 *)((int)puVar3 + -4) = uVar18;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar12;
      *(undefined4 **)((int)puVar3 + -0x14) = puVar2;
      puVar2 = (undefined4 *)0x0;
      puVar16 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar13);
      FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar15 = *(int *)(iVar13 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar5 = *(int *)(iVar13 + 0x18);
      uVar18 = *(undefined4 *)(iVar13 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar15 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar5 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar18);
      puVar9 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar20 = SBORROW4((int)puVar9,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar9 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar14 = *(uint *)((int)puVar3 + -0x4c);
        uVar4 = *(uint *)((int)puVar3 + -0x48);
        uVar6 = *(uint *)((int)puVar3 + -0x44);
        *puVar10 = *(uint *)((int)puVar3 + -0x50);
        puVar10[1] = uVar14;
        puVar10[2] = uVar4;
        puVar10[3] = uVar6;
        uVar14 = *(uint *)((int)puVar3 + -0x3c);
        uVar4 = *(uint *)((int)puVar3 + -0x38);
        puVar10[4] = *(uint *)((int)puVar3 + -0x40);
        puVar10[5] = uVar14;
        puVar10[6] = uVar4;
        return puVar10;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar12;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar13 = FUN_0ca42594(puVar12);
    if (iVar13 < 0) {
      uVar4 = 0;
      puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,puVar2);
      uVar4 = puVar2[-1];
      puVar3 = (uint *)(uVar4 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar13 = FUN_0ca42720(puVar12);
        if (iVar13 < 0) goto LAB_0ca56cc4;
        puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar12;
      }
      puVar2[-1] = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      puVar9 = puVar2 + -2;
      puVar12[7] = puVar12[7] - uVar4;
      puVar10 = (uint *)((int)puVar9 + uVar4);
      uVar14 = puVar10[1];
      unaff_r6 = puVar3;
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar10 = uVar4;
        puVar10[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar10 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar10 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar6 = puVar10[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar17 = puVar10[2];
        *(uint *)(uVar6 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar10[3];
        }
        uVar4 = uVar4 + uVar14;
        puVar2[-1] = puVar2[-1] & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar10 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar9 = (undefined4 *)((int)puVar9 - puVar2[-2]);
        uVar14 = puVar9[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = puVar9[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar13 = puVar9[2];
        *(int *)(uVar6 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = puVar9[3];
        }
        uVar4 = uVar4 + (uVar14 & 0xfffffffc);
        puVar9[1] = puVar9[1] & 3 | uVar4;
        *puVar10 = uVar4;
      }
      uVar4 = puVar9[1];
      uVar6 = uVar4 & 0xfffffffc;
      uVar14 = uVar4;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar4 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar13 = iVar15 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar15 = 0x120;
      }
      uVar14 = iVar15 + (int)puVar12;
      uVar22 = CONCAT44(iVar13 + (int)puVar12,puVar9);
      uVar17 = iVar13 + (int)puVar12;
      uVar1 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar14 = *(uint *)(uVar4 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar6 <= uVar14)) {
          *(undefined4 **)(uVar17 + 8) = puVar9;
          puVar9[2] = uVar4;
          puVar9[3] = uVar17;
          *(undefined4 **)(uVar4 + 0xc) = puVar9;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar4 + 8);
        uVar17 = uVar4;
        uVar1 = uVar14;
      } while (uVar14 != 0);
    }
    *(undefined4 **)(uVar4 + 8) = puVar9;
    puVar9[2] = uVar14;
    puVar9[3] = uVar4;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar12), (int)puVar3 < 0) {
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar22;
      *(int *)(uVar14 + 0x34) = iVar13;
      *(uint *)(iVar13 + 8) = uVar6;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


