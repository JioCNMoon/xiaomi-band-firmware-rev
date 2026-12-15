// FUN_0c1f11f0 @ 0xc1f11f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1f11f0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint *unaff_r6;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  bool bVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  iVar6 = iRam200feadc;
  iVar11 = *(int *)(iRam200feadc + 0xc);
  iVar8 = iVar11 + -1;
  *(int *)(iRam200feadc + 0xc) = iVar8;
  if (0 < iVar11) {
    uVar16 = iVar8 * -0x33333333 + 0x19999998U >> 1 | iVar8 * -0x80000000;
    cVar24 = SBORROW4(0x19999999,uVar16);
    if (uVar16 < 0x19999999) {
      in_stack_ffffffe4 = 0x2cd7ba6c;
      puStack_20 = (uint *)0x2cbd2cf0;
      FUN_0ca4ef40(6,0,0x2cbd2d2c,0x2cbcb8a4);
      iVar6 = iRam200feadc;
    }
    uVar1 = FUN_0ca57fd4(*(undefined4 *)(iVar6 + 4));
    uVar2 = FUN_0c1daefc();
    cVar22 = '\0';
    puStack_20 = (uint *)0x0;
    FUN_0cab38a8(uVar2,uVar1,*(undefined2 *)(iRam200feadc + 4));
    puVar5 = puRam20133f48;
    uVar16 = 0x20133f48;
    if (uVar1 == 0) {
      return puRam20133f48;
    }
    puVar4 = (uint *)&stack0xfffffff0;
    iVar6 = FUN_0ca57a5c();
    if (iVar6 == 0) {
      uVar2 = 0xca56dc5;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      puVar7 = (uint *)uVar25;
      if (cVar22 != cVar24) goto code_r0x0ca56e66;
      puStack_20 = puVar5;
      puVar19 = &uStack_28;
      uVar10 = puVar7[1] & 0xfffffffc;
      uStack_28 = uVar16;
      uStack_24 = uVar1;
      if ((puVar7[1] & 1) == 0) {
        if (0xf < uVar10) {
          uVar1 = puVar7[3];
          puVar5 = *(uint **)(uVar1 + 8);
          if (puVar5 != puVar7) goto LAB_0ca56e2e;
          uVar1 = *(uint *)(uVar1 + 4);
          if (uVar10 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar1 = puVar5[2];
          if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar6 = (int)((ulonglong)uVar25 >> 0x20);
          *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar10;
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          puVar5 = *(uint **)((int)uVar25 + 4);
          if (*(uint **)(iVar6 + 0xc) < puVar5) {
            *(uint *)(iVar6 + 0xc) = uVar10;
          }
          return puVar5;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar10) {
        puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
        *(uint **)(iVar6 + 8) = puVar5;
        *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar10;
        return puVar5;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar1 + 0xc);
        cVar24 = SBORROW4((int)unaff_r6,(int)puVar5);
        if (unaff_r6 == puVar5) {
          if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
          uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
          cVar24 = SBORROW4(uVar1,uVar10);
          if (uVar10 <= uVar1) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar22 = '\0';
        uVar2 = 0xca56e63;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar4 = puVar19;
        if (cVar22 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        puVar7 = (uint *)uVar25;
        *(undefined4 *)((int)puVar4 + -4) = uVar2;
        *(uint **)((int)puVar4 + -8) = puVar4;
        *(uint **)((int)puVar4 + -0xc) = unaff_r6;
        *(uint **)((int)puVar4 + -0x10) = puVar5;
        *(uint *)((int)puVar4 + -0x14) = uVar1;
        puVar19 = (uint *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x4c) = 0;
        *(undefined4 *)((int)puVar4 + -0x48) = 0;
        *(undefined4 *)((int)puVar4 + -0x44) = 0;
        *(undefined4 *)((int)puVar4 + -0x40) = 0;
        *(undefined4 *)((int)puVar4 + -0x3c) = 0;
        *(undefined4 *)((int)puVar4 + -0x38) = 0;
        *(undefined4 *)((int)puVar4 + -0x50) = 0;
        FUN_0ca56f38(iVar6);
        FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
        iVar8 = *(int *)(iVar6 + 0x14);
        *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
        iVar11 = *(int *)(iVar6 + 0x18);
        uVar2 = *(undefined4 *)(iVar6 + 0x164);
        *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
        *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar2);
        uVar10 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
        cVar24 = SBORROW4(uVar10,*(uint *)((int)puVar4 + -0x50));
        *(int *)((int)puVar4 + -0x40) =
             *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
        *(int *)((int)puVar4 + -0x3c) =
             *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
        if (uVar10 == *(uint *)((int)puVar4 + -0x50)) {
          uVar16 = *(uint *)((int)puVar4 + -0x4c);
          uVar1 = *(uint *)((int)puVar4 + -0x48);
          uVar10 = *(uint *)((int)puVar4 + -0x44);
          *puVar7 = *(uint *)((int)puVar4 + -0x50);
          puVar7[1] = uVar16;
          puVar7[2] = uVar1;
          puVar7[3] = uVar10;
          uVar16 = *(uint *)((int)puVar4 + -0x3c);
          uVar1 = *(uint *)((int)puVar4 + -0x38);
          puVar7[4] = *(uint *)((int)puVar4 + -0x40);
          puVar7[5] = uVar16;
          puVar7[6] = uVar1;
          return puVar7;
        }
        uVar21 = 0xca56ef3;
        uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar5 = (uint *)0x0;
        uVar1 = 0;
        if (cVar24 == '\0') {
          *(undefined4 *)((int)puVar4 + -0x54) = uVar21;
          *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x5c) = 0;
          FUN_0ca5553c(uVar2,(undefined1 *)((int)puVar4 + -0x7c));
          *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
          *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
          *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
          *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
          *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
          puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar5;
        }
      } while( true );
    }
    if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
      iVar6 = FUN_0ca42594(puVar5);
      if (iVar6 < 0) {
        uVar1 = 0;
        iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar5,uVar1);
        uVar10 = *(uint *)(uVar1 - 4);
        unaff_r6 = (uint *)(uVar10 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar16 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_38,uStack_34,uStack_30,uStack_2c,
                       uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
          iVar6 = FUN_0ca42720(puVar5);
          if (iVar6 < 0) goto LAB_0ca56cc4;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar5;
        }
        *(uint *)(uVar1 - 4) = uVar10 & 0xfffffffe;
        uVar10 = uVar10 & 0xfffffffc;
        iVar6 = uVar1 - 8;
        puVar5[7] = puVar5[7] - uVar10;
        puVar4 = (uint *)(iVar6 + uVar10);
        uVar16 = puVar4[1];
        if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar16 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar4 = uVar10;
          puVar4[1] = uVar16 | 2;
        }
        else {
          uVar16 = uVar16 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar4 + uVar16);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar4 + uVar16) != uVar16) goto LAB_0ca56cd8;
          uVar13 = puVar4[3];
          if (uVar13 == 0) goto LAB_0ca56d04;
          uVar20 = puVar4[2];
          *(uint *)(uVar13 + 8) = uVar20;
          if (uVar20 != 0) {
            *(uint *)(uVar20 + 0xc) = puVar4[3];
          }
          uVar10 = uVar10 + uVar16;
          *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar10;
          *unaff_r6 = uVar10;
          puVar4 = unaff_r6;
        }
        if (*(int *)(uVar1 - 4) << 0x1e < 0) {
          iVar6 = iVar6 - *(uint *)(uVar1 - 8);
          uVar16 = *(uint *)(iVar6 + 4);
          unaff_r6 = (uint *)(uVar16 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar1 - 8) != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar13 = *(uint *)(iVar6 + 0xc);
          if (uVar13 == 0) goto LAB_0ca56d0c;
          iVar8 = *(int *)(iVar6 + 8);
          *(int *)(uVar13 + 8) = iVar8;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
          }
          uVar10 = uVar10 + (uVar16 & 0xfffffffc);
          *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar10;
          *puVar4 = uVar10;
        }
        uVar1 = *(uint *)(iVar6 + 4);
        uVar10 = uVar1 & 0xfffffffc;
        uVar16 = uVar1;
        if (uVar10 < 0x10) goto LAB_0ca56cec;
        uVar16 = uVar1 << 0x1f;
        if ((int)uVar16 < 0) goto LAB_0ca56cf8;
        if (uVar10 < 0x400000) {
          iVar11 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
          iVar8 = iVar11 + 0x2c;
        }
        else {
          iVar8 = 0x14c;
          iVar11 = 0x120;
        }
        uVar16 = iVar11 + (int)puVar5;
        uVar25 = CONCAT44(iVar8 + (int)puVar5,iVar6);
        uVar13 = iVar8 + (int)puVar5;
        uVar20 = *(uint *)(uVar16 + 0x34);
        if (*(uint *)(uVar16 + 0x34) == 0) {
          uVar13 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar1 = uVar20;
          uVar16 = *(uint *)(uVar1 + 4);
          if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar10 <= uVar16)) {
            *(int *)(uVar13 + 8) = iVar6;
            *(uint *)(iVar6 + 8) = uVar1;
            *(uint *)(iVar6 + 0xc) = uVar13;
            *(int *)(uVar1 + 0xc) = iVar6;
            goto LAB_0ca56be2;
          }
          uVar16 = *(uint *)(uVar1 + 8);
          uVar13 = uVar1;
          uVar20 = uVar16;
        } while (uVar16 != 0);
      }
      *(int *)(uVar1 + 8) = iVar6;
      *(uint *)(iVar6 + 8) = uVar16;
      *(uint *)(iVar6 + 0xc) = uVar1;
LAB_0ca56be2:
      while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
        uVar13 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar6 = (int)uVar25;
        *(int *)(uVar16 + 0x34) = iVar6;
        *(uint *)(iVar6 + 8) = uVar13;
        *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
      }
    }
    return puVar4;
  }
  iVar6 = *(int *)(iVar6 + 0x14);
  uVar16 = *(uint *)(iVar6 + 0x30);
  if (-1 < (int)(uVar16 << 0x1d)) {
    return (uint *)0x0;
  }
  iVar8 = *(int *)(iVar6 + 4);
  uVar1 = *(uint *)(iVar8 + 0x14c);
  if (uVar1 != 0) {
    puVar18 = (undefined4 *)(iVar8 + 0x148);
    puVar9 = puVar18;
    if (uVar1 != 1) {
      iVar11 = 0;
      uVar16 = 0;
      uVar10 = uVar1;
      do {
        uVar13 = uVar10 & 1;
        uVar10 = uVar10 >> 1;
        uVar16 = uVar13 | uVar16 << 1;
        iVar11 = iVar11 + 1;
      } while (uVar10 != 1);
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        puVar9 = (undefined4 *)*puVar9;
        if ((int)(uVar16 << 0x1f) < 0) {
          puVar9 = puVar9 + 1;
        }
        uVar16 = uVar16 >> 1;
      }
    }
    *(uint *)(iVar8 + 0x14c) = uVar1 - 1;
    piVar17 = (int *)*puVar9;
    piVar3 = (int *)(iVar6 + 0x38);
    *puVar9 = 0;
    if (piVar3 != piVar17) {
      iVar11 = *(int *)(iVar6 + 0x38);
      *piVar17 = iVar11;
      iVar14 = *(int *)(iVar6 + 0x3c);
      piVar17[1] = iVar14;
      piVar17[2] = *(int *)(iVar6 + 0x40);
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar17;
        iVar14 = piVar17[1];
      }
      if (iVar14 != 0) {
        *(int **)(iVar14 + 8) = piVar17;
      }
      puVar9 = *(undefined4 **)(iVar6 + 0x40);
      if (puVar9 == (undefined4 *)0x0) {
        *(int **)(iVar8 + 0x148) = piVar17;
      }
      else {
        piVar12 = (int *)*puVar9;
        if (piVar3 == piVar12) {
          *puVar9 = piVar17;
        }
        if (piVar3 != piVar12) {
          puVar9[1] = piVar17;
        }
      }
      piVar3 = (int *)*piVar17;
      piVar12 = (int *)piVar17[1];
      if (piVar3 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar10 = piVar3[4];
      uVar16 = piVar17[4];
      uVar13 = piVar3[5];
      uVar1 = piVar17[5];
      uVar20 = (uVar13 - uVar1) - (uint)(uVar16 > uVar10);
      if (uVar1 < uVar13 || uVar13 - uVar1 < (uint)(uVar16 <= uVar10)) {
        if (uVar13 < uVar1 || uVar1 - uVar13 < (uint)(uVar10 <= uVar16)) {
          uStack_24 = piVar17[9];
          uVar15 = piVar3[9];
          uVar20 = (uVar15 - uStack_24) - (uint)((uint)piVar17[8] > (uint)piVar3[8]);
          if (uVar15 <= uStack_24 &&
              (uint)((uint)piVar17[8] <= (uint)piVar3[8]) <= uVar15 - uStack_24) goto LAB_0c280b9e;
        }
        piVar3 = piVar17;
        if (piVar12 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar16 = uVar10;
        uVar1 = uVar13;
        if (piVar12 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar10 = piVar12[4];
        uVar20 = piVar12[5];
        if (uVar1 < uVar20 || uVar20 - uVar1 < (uint)(uVar16 <= uVar10)) {
          uVar13 = uVar1 - uVar20;
          bVar23 = uVar20 < uVar1;
          uVar20 = (uVar1 - uVar20) - (uint)(uVar10 > uVar16);
          if (bVar23 || uVar13 < (uVar10 <= uVar16)) {
            uVar16 = piVar12[9];
            uVar1 = piVar3[9];
            uVar20 = (uVar16 - uVar1) - (uint)((uint)piVar3[8] > (uint)piVar12[8]);
            if (uVar16 <= uVar1 && (uint)((uint)piVar3[8] <= (uint)piVar12[8]) <= uVar16 - uVar1)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar12 = piVar3;
        }
LAB_0c280b22:
        if (piVar17 == piVar12) goto LAB_0c280b5a;
        FUN_0c280968(puVar18,piVar17,piVar12,uVar20);
        piVar3 = (int *)*piVar17;
        piVar12 = (int *)piVar17[1];
        if (piVar3 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar12 == (int *)0x0) goto LAB_0c280b5a;
        uVar16 = piVar17[4];
        piVar3 = piVar17;
        uVar1 = piVar17[5];
      } while( true );
    }
    if (piVar3 == *(int **)(iVar8 + 0x148)) {
      *(undefined4 *)(iVar8 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar16 = *(uint *)(iVar6 + 0x30);
    if (-1 < (int)(uVar16 << 0x1d)) {
      return (uint *)0x0;
    }
  }
  *(uint *)(iVar6 + 0x30) = uVar16 & 0xfffffffb;
  if ((int)(uVar16 << 0x1c) < 0) {
    *(int *)(*(int *)(iVar6 + 4) + 4) = *(int *)(*(int *)(iVar6 + 4) + 4) + -1;
  }
  return (uint *)0x0;
LAB_0c280b5a:
  iVar8 = piVar17[2];
  if (iVar8 == 0) goto LAB_0c280b76;
  uVar16 = piVar17[5];
  uVar1 = *(uint *)(iVar8 + 0x14);
  if (uVar1 < uVar16 || uVar16 - uVar1 < (uint)(*(uint *)(iVar8 + 0x10) <= (uint)piVar17[4])) {
    if (uVar1 <= uVar16 && (uint)((uint)piVar17[4] <= *(uint *)(iVar8 + 0x10)) <= uVar1 - uVar16)
    goto LAB_0c280b76;
    uVar16 = piVar17[9];
    uVar10 = *(uint *)(iVar8 + 0x24);
    bVar23 = *(uint *)(iVar8 + 0x20) <= (uint)piVar17[8];
    uVar1 = (uVar16 - uVar10) - (uint)!bVar23;
    if (uVar10 < uVar16 || uVar16 - uVar10 < (uint)bVar23) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar18,iVar8,piVar17,uVar1);
  goto LAB_0c280b5a;
}


