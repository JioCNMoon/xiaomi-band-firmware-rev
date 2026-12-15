// FUN_0c3c66f4 @ 0xc3c66f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c66f4(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 *unaff_r4;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *unaff_r6;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puVar11 = (uint *)*param_1;
  if (puVar11 == (uint *)0x0) {
    return param_1;
  }
  iVar4 = FUN_0c3a11b8(puVar11[0x1b]);
  if (iVar4 == 0) {
    puStack_1c = (undefined1 *)puVar11[0x10];
    if (param_2 == 0) {
      if ((int)puStack_1c < 0) {
        puStack_20 = (uint *)puVar11[0x13];
        FUN_0c3c5000(3,0x2cc127cc,0x2cc1276c,0x456);
        if (puVar11[0x10] == 0xffffffea) {
          iVar4 = 0xca;
        }
        else {
          iVar4 = 0x12d;
          if (puVar11[0x10] != 0xfffffffe) {
            iVar4 = 300;
          }
        }
        iVar8 = FUN_0c27b2fc();
        puVar13 = (uint *)0x0;
      }
      else {
        iVar4 = 0;
        iVar8 = iVar4;
        if (puVar11[0x1a] == 4) {
          puVar13 = (uint *)FUN_0c3c6508(puVar11,puVar11[0x15]);
        }
        else if (puVar11[0x1a] == 5) {
          puVar13 = (uint *)FUN_0c3c4f60();
          if (puVar11[0x15] != 0) {
            uVar12 = FUN_0c3c65e4(puVar11,puVar11[0x15] + 0x28);
            *puVar13 = uVar12;
          }
          iVar4 = 0;
          iVar8 = iVar4;
        }
        else {
          puVar13 = (uint *)0x0;
        }
      }
    }
    else {
      puStack_20 = (uint *)puVar11[0x13];
      FUN_0c3c5000(3,0x2cc127cc,0x2cc1276c,0x453);
      if (param_2 == -0x16) {
        iVar4 = 0xca;
      }
      else {
        iVar4 = 0x12d;
        if (param_2 != -2) {
          iVar4 = 300;
        }
      }
      iVar8 = FUN_0c27b2fc(param_2);
      puVar13 = (uint *)0x0;
    }
  }
  else {
    FUN_0c3c4fd4(1,0x2cc12788,0x2cc1276c,0x44c);
    puVar13 = (uint *)0x0;
    iVar4 = 200;
    iVar8 = 0x2cc12434;
  }
  cVar21 = SCARRY4((int)&puStack_18,4);
  cVar20 = (int)&stack0xffffffec < 0;
  uVar12 = puVar11[0x1b];
  puStack_20 = puVar13;
  puStack_1c = unaff_r4;
  iVar3 = FUN_0c3a11b8(uVar12);
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      cVar20 = (int)puVar13 < 0;
      cVar21 = '\0';
      if (puVar13 == (uint *)0x0) {
        iVar4 = FUN_0c3a0bd0(uVar12,puVar11[0x17]);
        cVar20 = iVar4 < 0;
        cVar19 = '\0';
        cVar21 = '\0';
        if (iVar4 == 0) {
          cVar20 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          cVar21 = cVar19;
        }
      }
      else {
        iVar4 = FUN_0c3a0bd0(uVar12,puVar11[0x17],puVar13);
        if (iVar4 == 0) {
          cVar20 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar4 = FUN_0c3a0bd0(uVar12,puVar11[0x18],iVar8,iVar4);
      cVar20 = iVar4 < 0;
      cVar21 = '\0';
      if (iVar4 == 0) {
        cVar20 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar4 = FUN_0c3a0bd0(uVar12,puVar11[0x19]);
    if (iVar4 == 0) {
      cVar20 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar12,puVar11[0x17]);
    FUN_0c3a0c34(uVar12,puVar11[0x18]);
    FUN_0c3a0c34(uVar12,puVar11[0x19]);
  }
  if (puVar13 != (uint *)0x0) {
    FUN_0c3a067c(puVar13);
  }
  FUN_0c3a1188(uVar12);
  if (puVar11 == (uint *)0x0) {
    return puVar11;
  }
  puStack_18 = puStack_1c;
  if (puVar11[0x13] != 0) {
    FUN_0ca57f88();
  }
  if (puVar11[0x14] != 0) {
    FUN_0c3a067c();
  }
  uVar12 = puVar11[0x15];
  if (uVar12 != 0) {
    iVar8 = *(int *)(uVar12 + 0x2c);
    iVar14 = uVar12 + 0x28;
    cVar21 = SBORROW4(iVar14,iVar8);
    iVar4 = iVar14 - iVar8;
    iVar3 = *(int *)(iVar8 + 4);
    while (iVar1 = iVar3, iVar14 != iVar8) {
      FUN_0c3c5e74(iVar8 + -0x20);
      cVar21 = SBORROW4(iVar1,iVar14);
      iVar4 = iVar1 - iVar14;
      iVar3 = *(int *)(iVar1 + 4);
      iVar8 = iVar1;
    }
    cVar20 = iVar4 < 0;
    FUN_0ca57f88(*(undefined4 *)(uVar12 + 4));
    FUN_0ca57f88(uVar12);
  }
  if (puVar11[0x1c] != 0) {
    FUN_0ca57f88();
  }
  puVar13 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (puVar11 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar17 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
    puVar15 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar13;
    puVar16 = &uStack_28;
    puVar10 = (uint *)(puVar15[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = puVar11;
    puStack_18 = (undefined1 *)puVar5;
    if ((puVar15[1] & 1) == 0) {
      if ((uint *)0xf < puVar10) {
        puVar11 = (uint *)puVar15[3];
        puVar13 = (uint *)puVar11[2];
        if (puVar13 != puVar15) goto LAB_0ca56e2e;
        puVar11 = (uint *)puVar11[1];
        if (puVar10 < (uint *)((uint)puVar11 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar11 = (uint *)puVar13[2];
        if (puVar11 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar10;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar11 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar11) {
          *(uint **)(iVar4 + 0xc) = puVar10;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar10) {
      puVar11 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar11;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar10;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar11[3];
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar13);
      if (unaff_r6 == puVar13) {
        if (puVar11[1] < 4) goto LAB_0ca56e04;
        puVar11 = (uint *)(puVar11[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)puVar11,(int)puVar10);
        if (puVar10 <= puVar11) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar16;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar22 >> 0x20);
      puVar15 = (uint *)uVar22;
      *(undefined4 *)((int)puVar5 + -4) = uVar17;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar13;
      *(uint **)((int)puVar5 + -0x14) = puVar11;
      puVar16 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar8 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar3 = *(int *)(iVar4 + 0x18);
      uVar17 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar3 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar17);
      puVar10 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar21 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar10 == *(uint **)((int)puVar5 + -0x50)) {
        uVar12 = *(uint *)((int)puVar5 + -0x4c);
        uVar6 = *(uint *)((int)puVar5 + -0x48);
        uVar7 = *(uint *)((int)puVar5 + -0x44);
        *puVar15 = *(uint *)((int)puVar5 + -0x50);
        puVar15[1] = uVar12;
        puVar15[2] = uVar6;
        puVar15[3] = uVar7;
        uVar12 = *(uint *)((int)puVar5 + -0x3c);
        uVar6 = *(uint *)((int)puVar5 + -0x38);
        puVar15[4] = *(uint *)((int)puVar5 + -0x40);
        puVar15[5] = uVar12;
        puVar15[6] = uVar6;
        return puVar15;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar13 = (uint *)0x0;
      puVar11 = (uint *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  if ((puVar13[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar4 = FUN_0ca42594(puVar13);
    if (iVar4 < 0) {
      uVar6 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar13,puVar11);
      uVar6 = puVar11[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar11,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar4 = FUN_0ca42720(puVar13);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      puVar11[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar5 = puVar11 + -2;
      puVar13[7] = puVar13[7] - uVar6;
      puVar15 = (uint *)((int)puVar5 + uVar6);
      uVar12 = puVar15[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar6;
        puVar15[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar7 = puVar15[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar9 = puVar15[2];
        *(uint *)(uVar7 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar15[3];
        }
        uVar6 = uVar6 + uVar12;
        puVar11[-1] = puVar11[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar15 = unaff_r6;
      }
      if ((int)(puVar11[-1] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - puVar11[-2]);
        uVar12 = puVar5[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar11[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar5[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar5[2];
        *(uint *)(uVar7 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar5[3];
        }
        uVar6 = uVar6 + (uVar12 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar6;
        *puVar15 = uVar6;
      }
      uVar6 = puVar5[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar12 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar6 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar4 = iVar8 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar8 = 0x120;
      }
      uVar12 = iVar8 + (int)puVar13;
      uVar22 = CONCAT44(iVar4 + (int)puVar13,puVar5);
      uVar9 = iVar4 + (int)puVar13;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar2;
        uVar12 = *(uint *)(uVar6 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
          *(uint **)(uVar9 + 8) = puVar5;
          puVar5[2] = uVar6;
          puVar5[3] = uVar9;
          *(uint **)(uVar6 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar6 + 8);
        uVar9 = uVar6;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(uint **)(uVar6 + 8) = puVar5;
    puVar5[2] = uVar12;
    puVar5[3] = uVar6;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar13), (int)puVar5 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar22;
      *(int *)(uVar12 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar7;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar5;
}


