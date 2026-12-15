// FUN_0c373d14 @ 0xc373d14  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c373d14(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  ushort *puVar15;
  uint uVar16;
  int *piVar17;
  uint *unaff_r6;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  uint in_stack_00000000;
  undefined1 auStack_68 [8];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (in_stack_00000000 == 0) {
    return param_1;
  }
  FUN_0c3792ec(in_stack_00000000);
  if (*param_1 == 2) {
LAB_0c373e78:
    puVar6 = puRam20133f48;
    cVar22 = SCARRY4((int)auStack_68,0x44);
    cVar21 = (int)&stack0xffffffdc < 0;
    uVar16 = 0x20133f48;
    if (in_stack_00000000 == 0) {
      return puRam20133f48;
    }
    puVar8 = (uint *)&stack0xfffffff0;
    iVar7 = FUN_0ca57a5c();
    if (iVar7 == 0) {
      uVar12 = 0xca56dc5;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar7 = (int)((ulonglong)uVar23 >> 0x20);
      puVar9 = (uint *)uVar23;
      if (cVar21 != cVar22) goto code_r0x0ca56e66;
      puVar19 = &uStack_28;
      uVar11 = puVar9[1] & 0xfffffffc;
      uStack_28 = uVar16;
      if ((puVar9[1] & 1) == 0) {
        if (0xf < uVar11) {
          in_stack_00000000 = puVar9[3];
          puVar6 = *(uint **)(in_stack_00000000 + 8);
          if (puVar6 != puVar9) goto LAB_0ca56e2e;
          in_stack_00000000 = *(uint *)(in_stack_00000000 + 4);
          if (uVar11 < (in_stack_00000000 & 0xfffffffc)) goto LAB_0ca56e36;
          in_stack_00000000 = puVar6[2];
          if (in_stack_00000000 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar7 = (int)((ulonglong)uVar23 >> 0x20);
          *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar11;
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          puVar6 = *(uint **)((int)uVar23 + 4);
          if (*(uint **)(iVar7 + 0xc) < puVar6) {
            *(uint *)(iVar7 + 0xc) = uVar11;
          }
          return puVar6;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar11) {
        puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
        *(uint **)(iVar7 + 8) = puVar6;
        *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar11;
        return puVar6;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(in_stack_00000000 + 0xc);
        cVar21 = SBORROW4((int)unaff_r6,(int)puVar6);
        if (unaff_r6 == puVar6) {
          if (*(uint *)(in_stack_00000000 + 4) < 4) goto LAB_0ca56e04;
          in_stack_00000000 = *(uint *)(in_stack_00000000 + 4) & 0xfffffffc;
          cVar21 = SBORROW4(in_stack_00000000,uVar11);
          if (uVar11 <= in_stack_00000000) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar22 = '\0';
        uVar12 = 0xca56e63;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar8 = puVar19;
        if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar7 = (int)((ulonglong)uVar23 >> 0x20);
        puVar9 = (uint *)uVar23;
        *(undefined4 *)((int)puVar8 + -4) = uVar12;
        *(uint **)((int)puVar8 + -8) = puVar8;
        *(uint **)((int)puVar8 + -0xc) = unaff_r6;
        *(uint **)((int)puVar8 + -0x10) = puVar6;
        *(uint *)((int)puVar8 + -0x14) = in_stack_00000000;
        in_stack_00000000 = 0;
        puVar19 = (uint *)((int)puVar8 + -0x50);
        *(undefined4 *)((int)puVar8 + -0x4c) = 0;
        *(undefined4 *)((int)puVar8 + -0x48) = 0;
        *(undefined4 *)((int)puVar8 + -0x44) = 0;
        *(undefined4 *)((int)puVar8 + -0x40) = 0;
        *(undefined4 *)((int)puVar8 + -0x3c) = 0;
        *(undefined4 *)((int)puVar8 + -0x38) = 0;
        *(undefined4 *)((int)puVar8 + -0x50) = 0;
        FUN_0ca56f38(iVar7);
        FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar8 + -0x50));
        iVar4 = *(int *)(iVar7 + 0x14);
        *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) + 0x170;
        iVar3 = *(int *)(iVar7 + 0x18);
        uVar12 = *(undefined4 *)(iVar7 + 0x164);
        *(int *)((int)puVar8 + -0x50) = iVar4 + 0x170;
        *(int *)((int)puVar8 + -0x38) = iVar3 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar8 + -0x34),uVar12);
        uVar11 = *(int *)((int)puVar8 + -0x40) + *(int *)((int)puVar8 + -0x3c);
        cVar21 = SBORROW4(uVar11,*(uint *)((int)puVar8 + -0x50));
        *(int *)((int)puVar8 + -0x40) =
             *(int *)((int)puVar8 + -0x40) - *(int *)((int)puVar8 + -0x20);
        *(int *)((int)puVar8 + -0x3c) =
             *(int *)((int)puVar8 + -0x20) + *(int *)((int)puVar8 + -0x3c);
        if (uVar11 == *(uint *)((int)puVar8 + -0x50)) {
          uVar16 = *(uint *)((int)puVar8 + -0x4c);
          uVar11 = *(uint *)((int)puVar8 + -0x48);
          uVar13 = *(uint *)((int)puVar8 + -0x44);
          *puVar9 = *(uint *)((int)puVar8 + -0x50);
          puVar9[1] = uVar16;
          puVar9[2] = uVar11;
          puVar9[3] = uVar13;
          uVar16 = *(uint *)((int)puVar8 + -0x3c);
          uVar11 = *(uint *)((int)puVar8 + -0x38);
          puVar9[4] = *(uint *)((int)puVar8 + -0x40);
          puVar9[5] = uVar16;
          puVar9[6] = uVar11;
          return puVar9;
        }
        uVar14 = 0xca56ef3;
        uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar6 = (uint *)0x0;
        if (cVar21 == '\0') {
          *(undefined4 *)((int)puVar8 + -0x54) = uVar14;
          *(undefined1 **)((int)puVar8 + -0x58) = (undefined1 *)((int)puVar8 + -0x50);
          *(undefined4 *)((int)puVar8 + -0x5c) = 0;
          FUN_0ca5553c(uVar12,(undefined1 *)((int)puVar8 + -0x7c));
          *(undefined4 *)((int)puVar8 + -0x88) = *(undefined4 *)((int)puVar8 + -0x6c);
          *(undefined4 *)((int)puVar8 + -0x8c) = *(undefined4 *)((int)puVar8 + -0x78);
          *(undefined4 *)((int)puVar8 + -0x90) = *(undefined4 *)((int)puVar8 + -0x74);
          *(undefined4 *)((int)puVar8 + -0x94) = *(undefined4 *)((int)puVar8 + -0x7c);
          *(undefined4 *)((int)puVar8 + -0x98) = *(undefined4 *)((int)puVar8 + -0x70);
          puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar6;
        }
      } while( true );
    }
    if ((puVar6[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
      iVar7 = FUN_0ca42594(puVar6);
      if (iVar7 < 0) {
        uVar11 = 0;
        iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar6,in_stack_00000000);
        uVar11 = *(uint *)(in_stack_00000000 - 4);
        unaff_r6 = (uint *)(uVar11 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uStack_60 = in_stack_00000000;
          uVar16 = 0x2ce28000;
          uStack_4c = uStack_28;
          uStack_50 = uStack_2c;
          uStack_54 = uStack_30;
          uStack_58 = uStack_34;
          uStack_5c = uStack_38;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar7 = FUN_0ca42720(puVar6);
          if (iVar7 < 0) goto LAB_0ca56cc4;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar6;
        }
        *(uint *)(in_stack_00000000 - 4) = uVar11 & 0xfffffffe;
        uVar11 = uVar11 & 0xfffffffc;
        iVar7 = in_stack_00000000 - 8;
        puVar6[7] = puVar6[7] - uVar11;
        puVar8 = (uint *)(iVar7 + uVar11);
        uVar16 = puVar8[1];
        if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar16 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar8 = uVar11;
          puVar8[1] = uVar16 | 2;
        }
        else {
          uVar16 = uVar16 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar8 + uVar16);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar8 + uVar16) != uVar16) goto LAB_0ca56cd8;
          uVar13 = puVar8[3];
          if (uVar13 == 0) goto LAB_0ca56d04;
          uVar20 = puVar8[2];
          *(uint *)(uVar13 + 8) = uVar20;
          if (uVar20 != 0) {
            *(uint *)(uVar20 + 0xc) = puVar8[3];
          }
          uVar11 = uVar11 + uVar16;
          *(uint *)(in_stack_00000000 - 4) = *(uint *)(in_stack_00000000 - 4) & 3 | uVar11;
          *unaff_r6 = uVar11;
          puVar8 = unaff_r6;
        }
        if (*(int *)(in_stack_00000000 - 4) << 0x1e < 0) {
          iVar7 = iVar7 - *(uint *)(in_stack_00000000 - 8);
          uVar16 = *(uint *)(iVar7 + 4);
          unaff_r6 = (uint *)(uVar16 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(in_stack_00000000 - 8) != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar13 = *(uint *)(iVar7 + 0xc);
          if (uVar13 == 0) goto LAB_0ca56d0c;
          iVar4 = *(int *)(iVar7 + 8);
          *(int *)(uVar13 + 8) = iVar4;
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
          }
          uVar11 = uVar11 + (uVar16 & 0xfffffffc);
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar11;
          *puVar8 = uVar11;
        }
        uVar11 = *(uint *)(iVar7 + 4);
        uVar13 = uVar11 & 0xfffffffc;
        uVar16 = uVar11;
        if (uVar13 < 0x10) goto LAB_0ca56cec;
        uVar16 = uVar11 << 0x1f;
        if ((int)uVar16 < 0) goto LAB_0ca56cf8;
        if (uVar13 < 0x400000) {
          iVar3 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
          iVar4 = iVar3 + 0x2c;
        }
        else {
          iVar4 = 0x14c;
          iVar3 = 0x120;
        }
        uVar16 = iVar3 + (int)puVar6;
        uVar23 = CONCAT44(iVar4 + (int)puVar6,iVar7);
        uVar20 = iVar4 + (int)puVar6;
        uVar1 = *(uint *)(uVar16 + 0x34);
        if (*(uint *)(uVar16 + 0x34) == 0) {
          uVar13 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar11 = uVar1;
          uVar16 = *(uint *)(uVar11 + 4);
          if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar13 <= uVar16)) {
            *(int *)(uVar20 + 8) = iVar7;
            *(uint *)(iVar7 + 8) = uVar11;
            *(uint *)(iVar7 + 0xc) = uVar20;
            *(int *)(uVar11 + 0xc) = iVar7;
            goto LAB_0ca56be2;
          }
          uVar16 = *(uint *)(uVar11 + 8);
          uVar20 = uVar11;
          uVar1 = uVar16;
        } while (uVar16 != 0);
      }
      *(int *)(uVar11 + 8) = iVar7;
      *(uint *)(iVar7 + 8) = uVar16;
      *(uint *)(iVar7 + 0xc) = uVar11;
LAB_0ca56be2:
      while (puVar8 = (uint *)FUN_0ca42720(puVar6), (int)puVar8 < 0) {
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
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar7 = (int)uVar23;
        *(int *)(uVar16 + 0x34) = iVar7;
        *(uint *)(iVar7 + 8) = uVar13;
        *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
      }
    }
    return puVar8;
  }
  piVar2 = (int *)FUN_0c373410();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc07948,0x2cda2520,0x154);
    goto LAB_0c373e78;
  }
  FUN_0ca57f88(in_stack_00000000);
  func_0x0c596e18(auStack_68,0,0x40);
  func_0x0c595e30(auStack_68,(undefined4 *)*piVar2 + 1,*(undefined4 *)*piVar2);
  iVar7 = iRam20103264;
  if ((iRam20103264 == 0) && (iVar7 = FUN_0c373c40(), iVar7 == 0)) goto LAB_0c373e56;
  FUN_0c2799f4(iVar7 + 0x1008);
  iVar4 = iRam20103264;
  if ((iRam20103264 != 0) || (iVar4 = FUN_0c373c40(), iVar4 != 0)) {
    iVar3 = FUN_0c370e70(auStack_68);
    for (piVar17 = *(int **)(iVar4 + ((uint)(iVar3 * 0x61c88647) >> 0x18) * 8);
        piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
      iVar4 = func_0x0c597140(piVar17[2],auStack_68);
      if (iVar4 == 0) {
        piVar17 = (int *)piVar17[3];
        iVar4 = *(int *)*piVar2;
        if ((int *)piVar2[1] != (int *)0x0) {
          iVar4 = iVar4 + *(int *)piVar2[1];
        }
        iVar3 = *(int *)piVar2[2];
        if (piVar17 != (int *)0x0) {
          goto LAB_0c373e40;
        }
        break;
      }
    }
  }
  goto LAB_0c373e50;
  while( true ) {
    *(uint *)(iVar5 + 0xc) = (uint)*(byte *)(piVar2 + 3);
    uVar14 = *(undefined4 *)((int)piVar2 + 0x15);
    uVar12 = *(undefined4 *)((int)piVar2 + 0x11);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)((int)piVar2 + 0xd);
    *(undefined4 *)(iVar5 + 0x14) = uVar12;
    *(undefined4 *)(iVar5 + 0x18) = uVar14;
    *(char *)(iVar5 + 0x1c) = (char)*(undefined4 *)*piVar2;
    puVar15 = (ushort *)piVar2[1];
    if (puVar15 != (ushort *)0x0) {
      puVar15 = (ushort *)(uint)*puVar15;
    }
    *(short *)(iVar5 + 0x1e) = (short)puVar15;
    iVar18 = iVar5 + 0x24;
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)piVar2[2];
    func_0x0c595e30(iVar18,(undefined4 *)*piVar2 + 1,*(undefined4 *)*piVar2);
    puVar10 = (undefined4 *)piVar2[1];
    if (puVar10 != (undefined4 *)0x0) {
      func_0x0c595e30(*(int *)*piVar2 + iVar18,puVar10 + 1,*puVar10);
    }
    if (*(int *)piVar2[2] != 0) {
      func_0x0c595e30((uint)*(ushort *)(iVar5 + 0x1e) + *(int *)*piVar2 + iVar18,
                      (int *)piVar2[2] + 1);
    }
    uVar12 = FUN_0c372660();
    FUN_0c36ee34(uVar12,iVar5,piVar17[1]);
    FUN_0c36f0a4(iVar5);
    piVar17 = (int *)*piVar17;
    if (piVar17 == (int *)0x0) break;
LAB_0c373e40:
    iVar5 = FUN_0c36f068(5,0,iVar3 + 0x18 + iVar4);
    if (iVar5 == 0) break;
  }
LAB_0c373e50:
  FUN_0c279a10(iVar7 + 0x1008);
LAB_0c373e56:
  puVar6 = (uint *)FUN_0c373608(piVar2);
  return puVar6;
}


