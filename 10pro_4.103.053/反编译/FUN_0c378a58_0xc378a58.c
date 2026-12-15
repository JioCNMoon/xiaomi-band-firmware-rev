// FUN_0c378a58 @ 0xc378a58  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c378a58(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  int *piVar12;
  uint *unaff_r6;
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
  int iStack_24;
  uint *puStack_20;
  
  iVar3 = iRam201032b4;
  iVar10 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c);
    if (iRam201032b4 == 0) {
      return (uint *)0x0;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar10 = FUN_0c3787fc();
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    iVar3 = iRam201032b4;
    if (iRam201032b4 == 0) {
      iRam201032b4 = ps_record_2(1,0x185c);
      if (iRam201032b4 == 0) {
        return (uint *)0x0;
      }
      FUN_0c279a2c(iRam201032b4 + 0x1810);
      iVar3 = FUN_0c3787fc();
      if (iVar3 == 0) {
        return (uint *)0x0;
      }
    }
  }
  puVar2 = (uint *)FUN_0c370e70(param_1);
  piVar12 = *(int **)(iVar3 + ((uint)((int)puVar2 * 0x61c88647) >> 0x18) * 8);
  while( true ) {
    if (piVar12 == (int *)0x0) {
      return puVar2;
    }
    puVar2 = (uint *)func_0x0c597140(piVar12[2],param_1);
    if (puVar2 == (uint *)0x0) break;
    piVar12 = (int *)*piVar12;
  }
  uStack_28 = 0xc1;
  iStack_24 = param_1;
  FUN_0ca4ef40(6,0,0x2cc08798,0x2cda2f04);
  iVar3 = FUN_0c370e70(param_1);
  iVar9 = *piVar12;
  piVar7 = (int *)piVar12[1];
  if (piVar7 == (int *)0x0) {
    *(int *)(iVar10 + ((uint)(iVar3 * 0x61c88647) >> 0x18) * 8) = iVar9;
  }
  else {
    *piVar7 = iVar9;
  }
  if (iVar9 == 0) {
    *(int **)(iVar10 + (((uint)(iVar3 * 0x61c88647) >> 0x18) * 2 + 1) * 4) = piVar7;
  }
  else {
    *(int **)(iVar9 + 4) = piVar7;
  }
  if (piVar12[2] != 0) {
    FUN_0ca57f88();
  }
  if (piVar12[3] != 0) {
    FUN_0ca57f88();
  }
  puVar2 = puRam20133f48;
  cVar18 = SCARRY4((int)&puStack_20,4);
  cVar17 = (int)&stack0xffffffe4 < 0;
  uVar11 = 0x20133f48;
  if (piVar12 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar2;
    puVar13 = &uStack_28;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar11;
    iStack_24 = (int)piVar12;
    if ((puVar5[1] & 1) != 0) {
      if (uVar6 < 8) goto LAB_0ca56e24;
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar6;
      return puVar2;
    }
    if (uVar6 < 0x10) {
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      goto LAB_0ca56e24;
    }
    piVar12 = (int *)puVar5[3];
    puVar2 = *(uint **)((int)piVar12 + 8);
    if (puVar2 != puVar5) goto LAB_0ca56e2e;
    piVar12 = *(int **)((int)piVar12 + 4);
    if (uVar6 < ((uint)piVar12 & 0xfffffffc)) goto LAB_0ca56e36;
    piVar12 = (int *)puVar2[2];
    if (piVar12 != (int *)0x0) {
      do {
        unaff_r6 = *(uint **)((int)piVar12 + 0xc);
        cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
        if (unaff_r6 == puVar2) {
          if (*(uint *)((int)piVar12 + 4) < 4) break;
          piVar12 = (int *)(*(uint *)((int)piVar12 + 4) & 0xfffffffc);
          cVar17 = SBORROW4((int)piVar12,uVar6);
          if (uVar6 <= piVar12) break;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar18 = '\0';
        uVar15 = 0xca56e63;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar4 = puVar13;
        if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        puVar5 = (uint *)uVar19;
        *(undefined4 *)((int)puVar4 + -4) = uVar15;
        *(uint **)((int)puVar4 + -8) = puVar4;
        *(uint **)((int)puVar4 + -0xc) = unaff_r6;
        *(uint **)((int)puVar4 + -0x10) = puVar2;
        *(int **)((int)puVar4 + -0x14) = piVar12;
        puVar13 = (uint *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x4c) = 0;
        *(undefined4 *)((int)puVar4 + -0x48) = 0;
        *(undefined4 *)((int)puVar4 + -0x44) = 0;
        *(undefined4 *)((int)puVar4 + -0x40) = 0;
        *(undefined4 *)((int)puVar4 + -0x3c) = 0;
        *(undefined4 *)((int)puVar4 + -0x38) = 0;
        *(undefined4 *)((int)puVar4 + -0x50) = 0;
        FUN_0ca56f38(iVar3);
        FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
        iVar10 = *(int *)(iVar3 + 0x14);
        *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
        iVar9 = *(int *)(iVar3 + 0x18);
        uVar15 = *(undefined4 *)(iVar3 + 0x164);
        *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
        *(int *)((int)puVar4 + -0x38) = iVar9 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar15);
        uVar6 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
        cVar17 = SBORROW4(uVar6,*(uint *)((int)puVar4 + -0x50));
        *(int *)((int)puVar4 + -0x40) =
             *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
        *(int *)((int)puVar4 + -0x3c) =
             *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
        if (uVar6 == *(uint *)((int)puVar4 + -0x50)) {
          uVar11 = *(uint *)((int)puVar4 + -0x4c);
          uVar6 = *(uint *)((int)puVar4 + -0x48);
          uVar8 = *(uint *)((int)puVar4 + -0x44);
          *puVar5 = *(uint *)((int)puVar4 + -0x50);
          puVar5[1] = uVar11;
          puVar5[2] = uVar6;
          puVar5[3] = uVar8;
          uVar11 = *(uint *)((int)puVar4 + -0x3c);
          uVar6 = *(uint *)((int)puVar4 + -0x38);
          puVar5[4] = *(uint *)((int)puVar4 + -0x40);
          puVar5[5] = uVar11;
          puVar5[6] = uVar6;
          return puVar5;
        }
        uVar16 = 0xca56ef3;
        uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar2 = (uint *)0x0;
        piVar12 = (int *)0;
        if (cVar17 == '\0') {
          *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
          *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x5c) = 0;
          FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar4 + -0x7c));
          *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
          *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
          *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
          *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
          *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
          puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar2;
        }
LAB_0ca56e24:
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
      } while( true );
    }
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar6;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    puVar2 = *(uint **)((int)uVar19 + 4);
    if (*(uint **)(iVar3 + 0xc) < puVar2) {
      *(uint *)(iVar3 + 0xc) = uVar6;
    }
    return puVar2;
  }
  if ((puVar2[0x59] != 0) && (puVar4 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar4)) {
    return puVar4;
  }
  iVar3 = FUN_0ca42594(puVar2);
  if (iVar3 < 0) {
    uVar6 = 0;
    iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar2,piVar12);
    uVar6 = piVar12[-1];
    unaff_r6 = (uint *)(uVar6 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(&uStack_38,0,0x20);
      FUN_0c9e8620(0,&uStack_38,8,0);
      uVar11 = 0x2ce28000;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar12,uStack_38,uStack_34,uStack_30,uStack_2c,
                   uStack_28,iStack_24,puStack_20,unaff_r4);
      iVar3 = FUN_0ca42720(puVar2);
      if (iVar3 < 0) goto LAB_0ca56cc4;
      puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar2;
    }
    piVar12[-1] = uVar6 & 0xfffffffe;
    uVar6 = uVar6 & 0xfffffffc;
    iVar3 = (int)(piVar12 + -2);
    puVar2[7] = puVar2[7] - uVar6;
    puVar4 = (uint *)(iVar3 + uVar6);
    uVar11 = puVar4[1];
    if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar11 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar4 = uVar6;
      puVar4[1] = uVar11 | 2;
    }
    else {
      uVar11 = uVar11 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar4 + uVar11);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar4 + uVar11) != uVar11) goto LAB_0ca56cd8;
      uVar8 = puVar4[3];
      if (uVar8 == 0) goto LAB_0ca56d04;
      uVar14 = puVar4[2];
      *(uint *)(uVar8 + 8) = uVar14;
      if (uVar14 != 0) {
        *(uint *)(uVar14 + 0xc) = puVar4[3];
      }
      uVar6 = uVar6 + uVar11;
      piVar12[-1] = piVar12[-1] & 3U | uVar6;
      *unaff_r6 = uVar6;
      puVar4 = unaff_r6;
    }
    if (piVar12[-1] << 0x1e < 0) {
      iVar3 = iVar3 - piVar12[-2];
      uVar11 = *(uint *)(iVar3 + 4);
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (piVar12[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
      uVar8 = *(uint *)(iVar3 + 0xc);
      if (uVar8 == 0) goto LAB_0ca56d0c;
      iVar10 = *(int *)(iVar3 + 8);
      *(int *)(uVar8 + 8) = iVar10;
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
      }
      uVar6 = uVar6 + (uVar11 & 0xfffffffc);
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar6;
      *puVar4 = uVar6;
    }
    uVar6 = *(uint *)(iVar3 + 4);
    uVar8 = uVar6 & 0xfffffffc;
    uVar11 = uVar6;
    if (uVar8 < 0x10) goto LAB_0ca56cec;
    uVar11 = uVar6 << 0x1f;
    if ((int)uVar11 < 0) goto LAB_0ca56cf8;
    if (uVar8 < 0x400000) {
      iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
      iVar10 = iVar9 + 0x2c;
    }
    else {
      iVar10 = 0x14c;
      iVar9 = 0x120;
    }
    uVar11 = iVar9 + (int)puVar2;
    uVar19 = CONCAT44(iVar10 + (int)puVar2,iVar3);
    uVar14 = iVar10 + (int)puVar2;
    uVar1 = *(uint *)(uVar11 + 0x34);
    if (*(uint *)(uVar11 + 0x34) == 0) {
      uVar8 = 0;
      goto LAB_0ca56d14;
    }
    do {
      uVar6 = uVar1;
      uVar11 = *(uint *)(uVar6 + 4);
      if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
        *(int *)(uVar14 + 8) = iVar3;
        *(uint *)(iVar3 + 8) = uVar6;
        *(uint *)(iVar3 + 0xc) = uVar14;
        *(int *)(uVar6 + 0xc) = iVar3;
        goto LAB_0ca56be2;
      }
      uVar11 = *(uint *)(uVar6 + 8);
      uVar14 = uVar6;
      uVar1 = uVar11;
    } while (uVar11 != 0);
  }
  *(int *)(uVar6 + 8) = iVar3;
  *(uint *)(iVar3 + 8) = uVar11;
  *(uint *)(iVar3 + 0xc) = uVar6;
LAB_0ca56be2:
  while (puVar4 = (uint *)FUN_0ca42720(puVar2), (int)puVar4 < 0) {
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
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar3 = (int)uVar19;
    *(int *)(uVar11 + 0x34) = iVar3;
    *(uint *)(iVar3 + 8) = uVar8;
    *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
  }
  return puVar4;
}


