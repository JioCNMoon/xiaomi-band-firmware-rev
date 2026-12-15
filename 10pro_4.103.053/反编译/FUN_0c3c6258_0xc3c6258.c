// FUN_0c3c6258 @ 0xc3c6258  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c6258(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 unaff_r4;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *unaff_r6;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  puVar13 = (uint *)*param_1;
  if (puVar13 == (uint *)0x0) {
    return param_1;
  }
  iVar4 = FUN_0c3a11b8(puVar13[0x1b]);
  if (iVar4 == 0) {
    if (param_2 == 0) {
      puVar14 = (uint *)puVar13[0x10];
      if ((int)puVar14 < 0) {
        if (puVar14 == (uint *)0xffffffe4) {
          FUN_0c3b7260(puVar13[0x1b],puVar13[0x13]);
          puVar14 = (uint *)puVar13[0x10];
        }
        if (puVar14 == (uint *)0xffffffea) {
          iVar4 = 0xca;
        }
        else {
          iVar4 = 0x12d;
          if (puVar14 != (uint *)0xfffffffe) {
            iVar4 = 300;
          }
        }
        iVar5 = FUN_0c27b2fc();
      }
      else {
        uVar12 = puVar13[0x1a];
        iVar4 = 0;
        iVar5 = iVar4;
        if (uVar12 == 3) {
          piVar6 = (int *)FUN_0c3c4fa8();
          iVar3 = FUN_0c3a05f8(puVar13[0x11] + 1,0x36);
          func_0x0c595e30(iVar3,puVar13[0x14],puVar13[0x11]);
          *(undefined1 *)(iVar3 + puVar13[0x11]) = 0;
          *piVar6 = iVar3;
          goto code_r0x0c3c6184;
        }
        if (uVar12 == 2) {
          iVar4 = FUN_0c3a09f4(puVar13[0x1b]);
          uStack_30 = 1;
          FUN_0c3a0170(&uStack_28,iVar4,puVar13[0x14],puVar13[0x11]);
          piVar6 = (int *)FUN_0c3c4f90();
          puVar14 = (uint *)FUN_0c3a05f8(8,0x3a);
          *piVar6 = (int)puVar14;
          *puVar14 = uStack_28;
          puVar14[1] = (uint)puStack_24;
          FUN_0c3c6184(puVar13,0,0,piVar6);
                    /* WARNING: Could not recover jumptable at 0x0c3a025e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar13 = (uint *)(**(code **)(iVar4 + 0x84))
                                      (iVar4,*(code **)(iVar4 + 0x84),uStack_28,puStack_24);
          return puVar13;
        }
        if (1 < uVar12) {
          return puVar14;
        }
      }
    }
    else {
      if (param_2 == -0x16) {
        iVar4 = 0xca;
      }
      else {
        iVar4 = 0x12d;
        if (param_2 != -2) {
          iVar4 = 300;
        }
      }
      iVar5 = FUN_0c27b2fc(param_2);
    }
  }
  else {
    FUN_0c3c4fd4(1,0x2cc12664,0x2cc1264c,0x294);
    iVar4 = 200;
    iVar5 = 0x2cc12434;
  }
  piVar6 = (int *)0x0;
code_r0x0c3c6184:
  cVar22 = SCARRY4((int)&uStack_28,8);
  cVar21 = (int)&stack0xffffffe0 < 0;
  uVar12 = puVar13[0x1b];
  iVar3 = FUN_0c3a11b8(uVar12);
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      cVar21 = (int)piVar6 < 0;
      cVar22 = '\0';
      if (piVar6 == (int *)0x0) {
        iVar4 = FUN_0c3a0bd0(uVar12,puVar13[0x17]);
        cVar21 = iVar4 < 0;
        cVar20 = '\0';
        cVar22 = '\0';
        if (iVar4 == 0) {
          cVar21 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          cVar22 = cVar20;
        }
      }
      else {
        iVar4 = FUN_0c3a0bd0(uVar12,puVar13[0x17],piVar6);
        if (iVar4 == 0) {
          cVar21 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar4 = FUN_0c3a0bd0(uVar12,puVar13[0x18],iVar5,iVar4);
      cVar21 = iVar4 < 0;
      cVar22 = '\0';
      if (iVar4 == 0) {
        cVar21 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar4 = FUN_0c3a0bd0(uVar12,puVar13[0x19]);
    if (iVar4 == 0) {
      cVar21 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar12,puVar13[0x17]);
    FUN_0c3a0c34(uVar12,puVar13[0x18]);
    FUN_0c3a0c34(uVar12,puVar13[0x19]);
  }
  if (piVar6 != (int *)0x0) {
    FUN_0c3a067c(piVar6);
  }
  FUN_0c3a1188(uVar12);
  if (puVar13 == (uint *)0x0) {
    return puVar13;
  }
  if (puVar13[0x13] != 0) {
    FUN_0ca57f88();
  }
  if (puVar13[0x14] != 0) {
    FUN_0c3a067c();
  }
  uVar12 = puVar13[0x15];
  if (uVar12 != 0) {
    iVar5 = *(int *)(uVar12 + 0x2c);
    iVar15 = uVar12 + 0x28;
    cVar22 = SBORROW4(iVar15,iVar5);
    iVar4 = iVar15 - iVar5;
    iVar3 = *(int *)(iVar5 + 4);
    while (iVar1 = iVar3, iVar15 != iVar5) {
      FUN_0c3c5e74(iVar5 + -0x20);
      cVar22 = SBORROW4(iVar1,iVar15);
      iVar4 = iVar1 - iVar15;
      iVar3 = *(int *)(iVar1 + 4);
      iVar5 = iVar1;
    }
    cVar21 = iVar4 < 0;
    FUN_0ca57f88(*(undefined4 *)(uVar12 + 4));
    FUN_0ca57f88(uVar12);
  }
  if (puVar13[0x1c] != 0) {
    FUN_0ca57f88();
  }
  puVar14 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (puVar13 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar18 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar23 >> 0x20);
    puVar16 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    puVar11 = (uint *)(puVar16[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = puVar13;
    if ((puVar16[1] & 1) == 0) {
      if ((uint *)0xf < puVar11) {
        puVar13 = (uint *)puVar16[3];
        puVar14 = (uint *)puVar13[2];
        if (puVar14 != puVar16) goto LAB_0ca56e2e;
        puVar13 = (uint *)puVar13[1];
        if (puVar11 < (uint *)((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar13 = (uint *)puVar14[2];
        if (puVar13 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar11;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar13 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar13) {
          *(uint **)(iVar4 + 0xc) = puVar11;
        }
        return puVar13;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar11) {
      puVar13 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar13;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar11;
      return puVar13;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar13[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar14);
      if (unaff_r6 == puVar14) {
        if (puVar13[1] < 4) goto LAB_0ca56e04;
        puVar13 = (uint *)(puVar13[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)puVar13,(int)puVar11);
        if (puVar11 <= puVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar17;
      if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar23 >> 0x20);
      puVar16 = (uint *)uVar23;
      *(undefined4 *)((int)puVar7 + -4) = uVar18;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar14;
      *(uint **)((int)puVar7 + -0x14) = puVar13;
      puVar17 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar5 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar3 = *(int *)(iVar4 + 0x18);
      uVar18 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar5 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar3 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar18);
      puVar11 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
      cVar22 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (puVar11 == *(uint **)((int)puVar7 + -0x50)) {
        uVar12 = *(uint *)((int)puVar7 + -0x4c);
        uVar8 = *(uint *)((int)puVar7 + -0x48);
        uVar9 = *(uint *)((int)puVar7 + -0x44);
        *puVar16 = *(uint *)((int)puVar7 + -0x50);
        puVar16[1] = uVar12;
        puVar16[2] = uVar8;
        puVar16[3] = uVar9;
        uVar12 = *(uint *)((int)puVar7 + -0x3c);
        uVar8 = *(uint *)((int)puVar7 + -0x38);
        puVar16[4] = *(uint *)((int)puVar7 + -0x40);
        puVar16[5] = uVar12;
        puVar16[6] = uVar8;
        return puVar16;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar14 = (uint *)0x0;
      puVar13 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar13 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar13;
      }
    } while( true );
  }
  if ((puVar14[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar4 = FUN_0ca42594(puVar14);
    if (iVar4 < 0) {
      uVar8 = 0;
      puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar14,puVar13);
      uVar8 = puVar13[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar13,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,piVar6,unaff_r4);
        iVar4 = FUN_0ca42720(puVar14);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar13;
      }
      puVar13[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar7 = puVar13 + -2;
      puVar14[7] = puVar14[7] - uVar8;
      puVar16 = (uint *)((int)puVar7 + uVar8);
      uVar12 = puVar16[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar16 = uVar8;
        puVar16[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar16 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar9 = puVar16[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar10 = puVar16[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar16[3];
        }
        uVar8 = uVar8 + uVar12;
        puVar13[-1] = puVar13[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar16 = unaff_r6;
      }
      if ((int)(puVar13[-1] << 0x1e) < 0) {
        puVar7 = (uint *)((int)puVar7 - puVar13[-2]);
        uVar12 = puVar7[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar13[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar7[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar7[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar7[3];
        }
        uVar8 = uVar8 + (uVar12 & 0xfffffffc);
        puVar7[1] = puVar7[1] & 3 | uVar8;
        *puVar16 = uVar8;
      }
      uVar8 = puVar7[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar12 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar8 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar5 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar4 = iVar5 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar5 = 0x120;
      }
      uVar12 = iVar5 + (int)puVar14;
      uVar23 = CONCAT44(iVar4 + (int)puVar14,puVar7);
      uVar10 = iVar4 + (int)puVar14;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar12 = *(uint *)(uVar8 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(uint **)(uVar10 + 8) = puVar7;
          puVar7[2] = uVar8;
          puVar7[3] = uVar10;
          *(uint **)(uVar8 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar8 + 8);
        uVar10 = uVar8;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar7;
    puVar7[2] = uVar12;
    puVar7[3] = uVar8;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar14), (int)puVar7 < 0) {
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
      *(int *)(uVar12 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar9;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar7;
}


