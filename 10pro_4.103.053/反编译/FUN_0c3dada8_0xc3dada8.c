// FUN_0c3dada8 @ 0xc3dada8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3dada8(int *param_1)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 unaff_r4;
  undefined1 *puVar15;
  int unaff_r5;
  int *piVar16;
  uint *unaff_r6;
  int unaff_r8;
  undefined4 uVar17;
  int unaff_r9;
  undefined4 uVar18;
  undefined4 uVar19;
  int **ppiVar20;
  int **ppiVar21;
  uint uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  char *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  iVar4 = FUN_0c3a09a0();
  if ((iVar4 == 0) || (piVar5 = (int *)FUN_0ca57fd4(0x1c), piVar5 == (int *)0x0)) {
    FUN_0c3da664(3,0x2cc1a144,0x2cc1a11c,0x1c2);
    uVar19 = *(undefined4 *)(in_stack_00000000 + 4);
    uVar18 = *(undefined4 *)(in_stack_00000000 + 8);
    uVar17 = *(undefined4 *)(in_stack_00000000 + 0xc);
    FUN_0c3a0bd0(param_1,uVar18,0x2cc19ff0,0xffffffff);
    FUN_0c3a0bd0(param_1,uVar17);
    FUN_0c3a0c34(param_1,uVar19);
    FUN_0c3a0c34(param_1,uVar18);
    if (param_1 == (int *)0x0) {
      FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
    }
    else {
      if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (uint *)(**(code **)(*param_1 + 8))(param_1,uVar17);
        return puVar3;
      }
      FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
    }
    return (uint *)0x0;
  }
  iVar11 = *(int *)(iVar4 + 4);
  *piVar5 = iVar4;
  piVar5[1] = iVar11;
  **(undefined4 **)(iVar4 + 4) = piVar5;
  *(int **)(iVar4 + 4) = piVar5;
  piVar5[6] = *(int *)(iVar4 + 0x18);
  *(undefined1 *)(piVar5 + 5) = *(undefined1 *)(iVar4 + 0x14);
  piVar5[2] = *(int *)(iVar4 + 8);
  piVar5[4] = 4;
  iVar4 = FUN_0c3a0640(in_stack_00000000);
  cVar23 = *in_stack_00000000;
  piVar5[3] = iVar4;
  if (cVar23 == '\0') {
LAB_0c3dae04:
    piStack_28 = (int *)FUN_0c281334(piVar5[6],cVar23,0xc3da6ad,piVar5);
    if (piStack_28 == (int *)0x0) {
      return (uint *)0x0;
    }
    FUN_0c3da664(3,0x2cc1a1c4,0x2cc1a11c,0x1d5);
    uVar18 = *(undefined4 *)(in_stack_00000000 + 4);
    uVar19 = *(undefined4 *)(in_stack_00000000 + 8);
    uVar17 = *(undefined4 *)(in_stack_00000000 + 0xc);
    piStack_24 = piStack_28;
    FUN_0c3a0bd0(param_1,uVar18,&piStack_28);
    FUN_0c3a0bd0(param_1,uVar17);
    FUN_0c3a0c34(param_1,uVar18);
    FUN_0c3a0c34(param_1,uVar19);
    FUN_0c3a0c34(param_1,uVar17);
  }
  else {
    iVar4 = FUN_0c28137c(piVar5[6],0);
    if (iVar4 == 0) {
      cVar23 = *in_stack_00000000;
      goto LAB_0c3dae04;
    }
    FUN_0c3da664(3,0x2cc1a188,0x2cc1a11c,0x1cd);
  }
  piVar5 = (int *)piVar5[3];
  if (piVar5 == (int *)0x0) {
    return (uint *)0x0;
  }
  piVar13 = piVar5 + -1;
  do {
    puVar7 = (uint *)*piVar13;
    ExclusiveAccess(piVar13);
    puVar3 = (uint *)*piVar13;
    if (puVar3 == puVar7) {
      bVar1 = (bool)hasExclusiveAccess(piVar13);
      unaff_r5 = 1;
      if (bVar1) {
        unaff_r5 = 0;
        *piVar13 = (int)puVar7 + -1;
      }
    }
  } while (puVar3 != puVar7 || unaff_r5 != 0);
  if ((int)puVar7 + -1 != 0) {
    return puVar3;
  }
  cVar23 = (char)piVar5[-2];
  piVar13 = piVar5 + -2;
  if (cVar23 != '\x01') {
    if (cVar23 != '\0') {
      if (cVar23 != '\x02') {
        puVar3 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar3;
      }
      FUN_0c3a8cac(piVar5);
    }
    goto FUN_0ca56d98;
  }
  puVar15 = (undefined1 *)piVar5[-3];
  piVar13 = piVar5 + -3;
  if (((uint)puVar15 & 3) != 0) {
    if (puVar15 == (undefined1 *)0x42) {
      (**(code **)(*piVar5 + 0xc))(piVar5);
      FUN_0c3a067c(piVar5);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar15) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar15 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar4 = *(int *)(puVar15 + 8) + unaff_r8 * 0x10;
        pbVar8 = *(byte **)(iVar4 + 4);
        uVar9 = (uint)pbVar8 & 3;
        if (uVar9 == 0) {
          uVar9 = (uint)*pbVar8;
          if (uVar9 == 9) {
            pbVar8 = *(byte **)(pbVar8 + 8);
            uVar9 = (uint)pbVar8 & 3;
            if (uVar9 != 0) goto code_r0x0c3a07f4;
            uVar9 = (uint)*pbVar8;
            if (uVar9 == 9) {
              uVar9 = (uint)*(byte **)(pbVar8 + 8) & 3;
              if (uVar9 != 0) goto code_r0x0c3a07f4;
              uVar9 = (uint)**(byte **)(pbVar8 + 8);
            }
          }
          uVar9 = uVar9 & 3;
        }
code_r0x0c3a07f4:
        if (uVar9 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)((int)piVar5 + *(int *)(iVar4 + 8)));
        }
        unaff_r8 = unaff_r8 + 1;
      } while (unaff_r9 != unaff_r8);
      goto FUN_0ca56d98;
    }
    break;
  default:
    FUN_0c3a0318(3,0x2cc0ae4c,0x2cc0ad18,0x207);
    goto FUN_0ca56d98;
  case 9:
    FUN_0c3a0318(3,0x2cc0ad2c,0x2cc0ad18,0x1e4);
    piStack_28 = (int *)0x2cd054b0;
    piStack_24 = (int *)0x2cc0ad78;
    uStack_30 = 0x2cc0adac;
    uStack_2c = 0x2cc0ad8c;
    FUN_0c3a0318(3,0x2cc0a8e4,0x2cc0ad18,0x1e5);
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar8 = *(byte **)(puVar15 + 8);
    uVar9 = (uint)pbVar8 & 3;
    if (uVar9 == 0) {
      uVar9 = (uint)*pbVar8;
      if (uVar9 == 9) {
        uVar9 = (uint)*(byte **)(pbVar8 + 8) & 3;
        if (uVar9 != 0) goto code_r0x0c3a0762;
        uVar9 = (uint)**(byte **)(pbVar8 + 8);
      }
      uVar9 = uVar9 & 3;
    }
code_r0x0c3a0762:
    iVar4 = piVar5[2];
    if ((uVar9 == 2) && (iVar11 = *piVar5, 0 < iVar11)) {
      iVar14 = 0;
      do {
        while (iVar4 + iVar14 * 4 != 0) {
          FUN_0c3a067c(*(undefined4 *)(iVar4 + iVar14 * 4));
          iVar11 = *piVar5;
          iVar14 = iVar14 + 1;
          iVar4 = piVar5[2];
          if (iVar11 <= iVar14) goto code_r0x0c3a0768;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar11);
    }
code_r0x0c3a0768:
    if (iVar4 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar4 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  cVar24 = SCARRY4((int)&stack0xffffffe0,4);
  cVar23 = (int)&stack0xffffffe4 < 0;
  piVar5 = (int *)0x20133f48;
  if (piVar13 == (int *)0x0) {
    return puRam20133f48;
  }
  ppiVar21 = (int **)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar17 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar25 >> 0x20);
    puVar7 = (uint *)uVar25;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    ppiVar20 = &piStack_28;
    piVar6 = (int *)(puVar7[1] & 0xfffffffc);
    piStack_28 = piVar5;
    piStack_24 = piVar13;
    if ((puVar7[1] & 1) == 0) {
      if ((int *)0xf < piVar6) {
        piVar13 = (int *)puVar7[3];
        puVar3 = (uint *)piVar13[2];
        if (puVar3 != puVar7) goto LAB_0ca56e2e;
        piVar13 = (int *)piVar13[1];
        if (piVar6 < (int *)((uint)piVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar13 = (int *)puVar3[2];
        if (piVar13 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar25 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)piVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar25 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(int **)(iVar4 + 0xc) = piVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar6) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)piVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar13[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)piVar13[1] < 4) goto LAB_0ca56e04;
        piVar13 = (int *)(piVar13[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)piVar13,(int)piVar6);
        if (piVar6 <= piVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar17 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      ppiVar21 = ppiVar20;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar25 >> 0x20);
      puVar7 = (uint *)uVar25;
      *(undefined4 *)((int)ppiVar21 + -4) = uVar17;
      *(int ***)((int)ppiVar21 + -8) = ppiVar21;
      *(uint **)((int)ppiVar21 + -0xc) = unaff_r6;
      *(uint **)((int)ppiVar21 + -0x10) = puVar3;
      *(int **)((int)ppiVar21 + -0x14) = piVar13;
      ppiVar20 = (int **)((int)ppiVar21 + -0x50);
      *(undefined4 *)((int)ppiVar21 + -0x4c) = 0;
      *(undefined4 *)((int)ppiVar21 + -0x48) = 0;
      *(undefined4 *)((int)ppiVar21 + -0x44) = 0;
      *(undefined4 *)((int)ppiVar21 + -0x40) = 0;
      *(undefined4 *)((int)ppiVar21 + -0x3c) = 0;
      *(undefined4 *)((int)ppiVar21 + -0x38) = 0;
      *(undefined4 *)((int)ppiVar21 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)ppiVar21 + -0x50));
      iVar11 = *(int *)(iVar4 + 0x14);
      *(int *)((int)ppiVar21 + -0x40) = *(int *)((int)ppiVar21 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar4 + 0x18);
      uVar17 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)ppiVar21 + -0x50) = iVar11 + 0x170;
      *(int *)((int)ppiVar21 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppiVar21 + -0x34),uVar17);
      piVar6 = (int *)(*(int *)((int)ppiVar21 + -0x40) + *(int *)((int)ppiVar21 + -0x3c));
      cVar23 = SBORROW4((int)piVar6,(int)*(int **)((int)ppiVar21 + -0x50));
      *(int *)((int)ppiVar21 + -0x40) =
           *(int *)((int)ppiVar21 + -0x40) - *(int *)((int)ppiVar21 + -0x20);
      *(int *)((int)ppiVar21 + -0x3c) =
           *(int *)((int)ppiVar21 + -0x20) + *(int *)((int)ppiVar21 + -0x3c);
      if (piVar6 == *(int **)((int)ppiVar21 + -0x50)) {
        uVar9 = *(uint *)((int)ppiVar21 + -0x4c);
        uVar12 = *(uint *)((int)ppiVar21 + -0x48);
        uVar22 = *(uint *)((int)ppiVar21 + -0x44);
        *puVar7 = *(uint *)((int)ppiVar21 + -0x50);
        puVar7[1] = uVar9;
        puVar7[2] = uVar12;
        puVar7[3] = uVar22;
        uVar9 = *(uint *)((int)ppiVar21 + -0x3c);
        uVar12 = *(uint *)((int)ppiVar21 + -0x38);
        puVar7[4] = *(uint *)((int)ppiVar21 + -0x40);
        puVar7[5] = uVar9;
        puVar7[6] = uVar12;
        return puVar7;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      piVar13 = (int *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)ppiVar21 + -0x54) = uVar18;
        *(undefined1 **)((int)ppiVar21 + -0x58) = (undefined1 *)((int)ppiVar21 + -0x50);
        *(undefined4 *)((int)ppiVar21 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)ppiVar21 + -0x7c));
        *(undefined4 *)((int)ppiVar21 + -0x88) = *(undefined4 *)((int)ppiVar21 + -0x6c);
        *(undefined4 *)((int)ppiVar21 + -0x8c) = *(undefined4 *)((int)ppiVar21 + -0x78);
        *(undefined4 *)((int)ppiVar21 + -0x90) = *(undefined4 *)((int)ppiVar21 + -0x74);
        *(undefined4 *)((int)ppiVar21 + -0x94) = *(undefined4 *)((int)ppiVar21 + -0x7c);
        *(undefined4 *)((int)ppiVar21 + -0x98) = *(undefined4 *)((int)ppiVar21 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      piVar13 = (int *)0x0;
      piVar6 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,piVar13);
      uVar9 = piVar13[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        piVar5 = (int *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar13,uStack_38,uStack_34,uStack_30,uStack_2c,
                     piStack_28,piStack_24,unaff_r4,unaff_r4);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      piVar13[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar6 = piVar13 + -2;
      puVar3[7] = puVar3[7] - uVar9;
      puVar7 = (uint *)((int)piVar6 + uVar9);
      piVar5 = (int *)puVar7[1];
      if ((int)piVar5 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)piVar5 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar9;
        puVar7[1] = (uint)piVar5 | 2;
      }
      else {
        piVar5 = (int *)((uint)piVar5 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar7 + (int)piVar5);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(int **)((int)puVar7 + (int)piVar5) != piVar5) goto LAB_0ca56cd8;
        uVar12 = puVar7[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar22 = puVar7[2];
        *(uint *)(uVar12 + 8) = uVar22;
        if (uVar22 != 0) {
          *(uint *)(uVar22 + 0xc) = puVar7[3];
        }
        uVar9 = uVar9 + (int)piVar5;
        piVar13[-1] = piVar13[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar7 = unaff_r6;
      }
      if (piVar13[-1] << 0x1e < 0) {
        piVar6 = (int *)((int)piVar6 - piVar13[-2]);
        piVar5 = (int *)piVar6[1];
        unaff_r6 = (uint *)((int)piVar5 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar13[-2] != ((uint)piVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = piVar6[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        iVar4 = piVar6[2];
        *(int *)(uVar12 + 8) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0xc) = piVar6[3];
        }
        uVar9 = uVar9 + ((uint)piVar5 & 0xfffffffc);
        piVar6[1] = piVar6[1] & 3U | uVar9;
        *puVar7 = uVar9;
      }
      piVar13 = (int *)piVar6[1];
      piVar16 = (int *)((uint)piVar13 & 0xfffffffc);
      piVar5 = piVar13;
      if (piVar16 < (int *)0x10) goto LAB_0ca56cec;
      piVar5 = (int *)((int)piVar13 << 0x1f);
      if ((int)piVar5 < 0) goto LAB_0ca56cf8;
      if (piVar16 < (int *)0x400000) {
        iVar11 = (0x1f - LZCOUNT((uint)piVar13 >> 4)) * 0x10;
        iVar4 = iVar11 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar11 = 0x120;
      }
      piVar5 = (int *)(iVar11 + (int)puVar3);
      uVar25 = CONCAT44((int *)(iVar4 + (int)puVar3),piVar6);
      piVar10 = (int *)(iVar4 + (int)puVar3);
      piVar2 = (int *)piVar5[0xd];
      if ((int *)piVar5[0xd] == (int *)0x0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        piVar13 = piVar2;
        piVar5 = (int *)piVar13[1];
        if ((piVar5 == (int *)0x0) ||
           (piVar5 = (int *)((uint)piVar5 & 0xfffffffc), piVar16 <= piVar5)) {
          piVar10[2] = (int)piVar6;
          piVar6[2] = (int)piVar13;
          piVar6[3] = (int)piVar10;
          piVar13[3] = (int)piVar6;
          goto LAB_0ca56be2;
        }
        piVar5 = (int *)piVar13[2];
        piVar10 = piVar13;
        piVar2 = piVar5;
      } while (piVar5 != (int *)0x0);
    }
    piVar13[2] = (int)piVar6;
    piVar6[2] = (int)piVar5;
    piVar6[3] = (int)piVar13;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar3), (int)puVar7 < 0) {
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
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar25;
      piVar5[0xd] = iVar4;
      *(uint *)(iVar4 + 8) = uVar12;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar7;
}


